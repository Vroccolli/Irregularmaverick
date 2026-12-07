#include "call_context.h"

uint32_t mhx_08922bdc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a1 == 0u;
    uint32_t value_4 = in->base.registers.a1 - 32u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, value_4 + (0u), 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + (4u), 4u);
    uint32_t value_7 = memory->read(memory->context, value_4 + (16u), 4u);
    uint32_t value_8 = memory->read(memory->context, in->base.registers.a0 + (456u), 4u);
    uint32_t value_9 = value_7 << 4u;
    uint32_t value_10 = value_8 - value_9;
    int take_branch_10 = value_5 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x1c8u, 4u, value_10);
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_13 = memory->read(memory->context, value_4 + (16u), 4u);
    uint32_t value_14 = memory->read(memory->context, value_4 + (20u), 4u);
    uint32_t value_15 = memory->read(memory->context, value_5 + (20u), 4u);
    uint32_t value_16 = value_13 + value_14;
    uint32_t value_17 = value_16 + value_15;
    memory->write(memory->context, value_5 + 0x14u, 4u, value_17);
    uint32_t value_19 = memory->read(memory->context, value_4 + (4u), 4u);
    int take_branch_19 = value_19 != 0u;
    memory->write(memory->context, value_4 + 0x0u, 4u, 0u);
    if (take_branch_19) {
        memory->write(memory->context, value_5 + 0x4u, 4u, value_19);
        memory->write(memory->context, value_6 + 0x0u, 4u, value_5);
        uint32_t value_28 = memory->read(memory->context, value_4 + (8u), 4u);
        uint32_t value_29 = memory->read(memory->context, value_4 + (12u), 4u);
        int take_branch_29 = value_28 == 0u;
        if (take_branch_29) {
            uint32_t value_31 = memory->read(memory->context, value_5 + (8u), 4u);
            int take_branch_34 = value_31 == 0u;
            if (take_branch_34) {
                const uint32_t arguments_40[4] = { in->base.registers.a0, value_5, value_31, value_28 };
                mhx_call_registers returned_40;
                environment->call(memory->context, 0x08922e2cu, 0x08922c84u, sp, arguments_40, &returned_40);
                (void)memory->read(memory->context, sp + 16u, 4u);
                return returned_40.v0;
            }
            uint32_t value_37 = memory->read(memory->context, value_5 + (12u), 4u);
            memory->write(memory->context, value_31 + 0xcu, 4u, value_37);
            uint32_t value_39 = memory->read(memory->context, value_5 + (8u), 4u);
            memory->write(memory->context, value_37 + 0x8u, 4u, value_39);
            const uint32_t arguments_40[4] = { in->base.registers.a0, value_5, value_39, value_37 };
            mhx_call_registers returned_40;
            environment->call(memory->context, 0x08922e2cu, 0x08922c84u, sp, arguments_40, &returned_40);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_40.v0;
        }
        memory->write(memory->context, value_28 + 0xcu, 4u, value_29);
        memory->write(memory->context, value_29 + 0x8u, 4u, value_28);
        uint32_t value_34 = memory->read(memory->context, value_5 + (8u), 4u);
        int take_branch_34 = value_34 == 0u;
        if (take_branch_34) {
            const uint32_t arguments_40[4] = { in->base.registers.a0, value_5, value_34, value_28 };
            mhx_call_registers returned_40;
            environment->call(memory->context, 0x08922e2cu, 0x08922c84u, sp, arguments_40, &returned_40);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_40.v0;
        }
        uint32_t value_37 = memory->read(memory->context, value_5 + (12u), 4u);
        memory->write(memory->context, value_34 + 0xcu, 4u, value_37);
        uint32_t value_39 = memory->read(memory->context, value_5 + (8u), 4u);
        memory->write(memory->context, value_37 + 0x8u, 4u, value_39);
        const uint32_t arguments_40[4] = { in->base.registers.a0, value_5, value_39, value_37 };
        mhx_call_registers returned_40;
        environment->call(memory->context, 0x08922e2cu, 0x08922c84u, sp, arguments_40, &returned_40);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_40.v0;
    }
    memory->write(memory->context, value_5 + 0x4u, 4u, 0u);
    uint32_t value_23 = memory->read(memory->context, value_4 + (8u), 4u);
    uint32_t value_25 = memory->read(memory->context, value_4 + (12u), 4u);
    int take_branch_29 = value_23 == 0u;
    if (take_branch_29) {
        uint32_t value_31 = memory->read(memory->context, value_5 + (8u), 4u);
        int take_branch_34 = value_31 == 0u;
        if (take_branch_34) {
            const uint32_t arguments_40[4] = { in->base.registers.a0, value_5, value_31, value_23 };
            mhx_call_registers returned_40;
            environment->call(memory->context, 0x08922e2cu, 0x08922c84u, sp, arguments_40, &returned_40);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_40.v0;
        }
        uint32_t value_37 = memory->read(memory->context, value_5 + (12u), 4u);
        memory->write(memory->context, value_31 + 0xcu, 4u, value_37);
        uint32_t value_39 = memory->read(memory->context, value_5 + (8u), 4u);
        memory->write(memory->context, value_37 + 0x8u, 4u, value_39);
        const uint32_t arguments_40[4] = { in->base.registers.a0, value_5, value_39, value_37 };
        mhx_call_registers returned_40;
        environment->call(memory->context, 0x08922e2cu, 0x08922c84u, sp, arguments_40, &returned_40);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_40.v0;
    }
    memory->write(memory->context, value_23 + 0xcu, 4u, value_25);
    memory->write(memory->context, value_25 + 0x8u, 4u, value_23);
    uint32_t value_34 = memory->read(memory->context, value_5 + (8u), 4u);
    int take_branch_34 = value_34 == 0u;
    if (take_branch_34) {
        const uint32_t arguments_40[4] = { in->base.registers.a0, value_5, value_34, value_23 };
        mhx_call_registers returned_40;
        environment->call(memory->context, 0x08922e2cu, 0x08922c84u, sp, arguments_40, &returned_40);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_40.v0;
    }
    uint32_t value_37 = memory->read(memory->context, value_5 + (12u), 4u);
    memory->write(memory->context, value_34 + 0xcu, 4u, value_37);
    uint32_t value_39 = memory->read(memory->context, value_5 + (8u), 4u);
    memory->write(memory->context, value_37 + 0x8u, 4u, value_39);
    const uint32_t arguments_40[4] = { in->base.registers.a0, value_5, value_39, value_37 };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x08922e2cu, 0x08922c84u, sp, arguments_40, &returned_40);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_40.v0;
}

uint32_t mhx_088f6130(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (124u), 1u) & 0xffu);
    uint32_t value_3 = value_2 << 5u;
    uint32_t value_4 = (memory->read(memory->context, in->base.registers.a0 + (107u), 1u) & 0xffu);
    uint32_t value_5 = value_3 - value_2;
    uint32_t value_6 = value_5 << 16u;
    uint32_t value_7 = ((value_6 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_8 = value_4 & 0x2u;
    memory->write(memory->context, sp + 32u, 4u, in->base.ra);
    int take_branch_9 = value_8 != 0u;
    uint32_t value_11 = 0u | 0x0u;
    if (take_branch_9) {
        uint32_t value_18 = memory->read(memory->context, in->base.registers.a0 + (112u), 4u);
        int take_branch_18 = value_18 == 0u;
        if (take_branch_18) {
            uint32_t value_20 = value_11 | 0u;
            uint32_t value_31 = memory->read(memory->context, in->base.registers.a0 + (196u), 4u);
            uint32_t value_32 = 0u | 0x3u;
            uint32_t value_34 = 0u | 0u;
            (void)value_34;
            const uint32_t arguments_32[4] = { value_31, value_32, value_7, value_20 };
            mhx_call_registers returned_32;
            environment->call(memory->context, 0x08960554u, 0x088f61b8u, sp, arguments_32, &returned_32);
            (void)memory->read(memory->context, sp + 32u, 4u);
            return returned_32.v0;
        }
        uint32_t value_21 = memory->read(memory->context, in->base.registers.a0 + (116u), 4u);
        uint32_t value_22 = memory->read(memory->context, value_18 + (8u), 4u);
        int take_branch_22 = value_21 != value_22;
        if (take_branch_22) {
            uint32_t value_24 = value_11 | 0u;
            uint32_t value_31 = memory->read(memory->context, in->base.registers.a0 + (196u), 4u);
            uint32_t value_32 = 0u | 0x3u;
            uint32_t value_34 = 0u | 0u;
            (void)value_34;
            const uint32_t arguments_32[4] = { value_31, value_32, value_7, value_24 };
            mhx_call_registers returned_32;
            environment->call(memory->context, 0x08960554u, 0x088f61b8u, sp, arguments_32, &returned_32);
            (void)memory->read(memory->context, sp + 32u, 4u);
            return returned_32.v0;
        }
        uint32_t value_25 = (memory->read(memory->context, value_18 + (788u), 2u) & 0xffffu);
        uint32_t value_26 = (value_25 ^ 0x80000000u) < 0x80000003u;
        int take_branch_26 = value_26 == 0u;
        uint32_t value_28 = value_11 | 0u;
        if (take_branch_26) {
            uint32_t value_31 = memory->read(memory->context, in->base.registers.a0 + (196u), 4u);
            uint32_t value_32 = 0u | 0x3u;
            uint32_t value_34 = 0u | 0u;
            (void)value_34;
            const uint32_t arguments_32[4] = { value_31, value_32, value_7, value_28 };
            mhx_call_registers returned_32;
            environment->call(memory->context, 0x08960554u, 0x088f61b8u, sp, arguments_32, &returned_32);
            (void)memory->read(memory->context, sp + 32u, 4u);
            return returned_32.v0;
        }
        uint32_t value_29 = 0u - 31u;
        uint32_t value_30 = value_29 | 0u;
        uint32_t value_31 = memory->read(memory->context, in->base.registers.a0 + (196u), 4u);
        uint32_t value_32 = 0u | 0x3u;
        uint32_t value_34 = 0u | 0u;
        (void)value_34;
        const uint32_t arguments_32[4] = { value_31, value_32, value_7, value_30 };
        mhx_call_registers returned_32;
        environment->call(memory->context, 0x08960554u, 0x088f61b8u, sp, arguments_32, &returned_32);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return returned_32.v0;
    }
    uint32_t value_12 = (memory->read(memory->context, in->base.registers.a0 + (788u), 2u) & 0xffffu);
    uint32_t value_13 = (value_12 ^ 0x80000000u) < 0x80000003u;
    int take_branch_13 = value_13 == 0u;
    uint32_t value_15 = value_11 | 0u;
    if (take_branch_13) {
        uint32_t value_31 = memory->read(memory->context, in->base.registers.a0 + (196u), 4u);
        uint32_t value_32 = 0u | 0x3u;
        uint32_t value_34 = 0u | 0u;
        (void)value_34;
        const uint32_t arguments_32[4] = { value_31, value_32, value_7, value_15 };
        mhx_call_registers returned_32;
        environment->call(memory->context, 0x08960554u, 0x088f61b8u, sp, arguments_32, &returned_32);
        (void)memory->read(memory->context, sp + 32u, 4u);
        return returned_32.v0;
    }
    uint32_t value_17 = 0u - 31u;
    uint32_t value_30 = value_17 | 0u;
    uint32_t value_31 = memory->read(memory->context, in->base.registers.a0 + (196u), 4u);
    uint32_t value_32 = 0u | 0x3u;
    uint32_t value_34 = 0u | 0u;
    (void)value_34;
    const uint32_t arguments_32[4] = { value_31, value_32, value_7, value_30 };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x08960554u, 0x088f61b8u, sp, arguments_32, &returned_32);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return returned_32.v0;
}

uint32_t mhx_088f4bc0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (39u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_24 = value_7 == 0u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_27 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_27 = value_27 == 0u;
        if (take_branch_27) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_30 = memory->read(memory->context, value_3 + (112u), 4u);
        uint32_t value_31 = memory->read(memory->context, value_3 + (116u), 4u);
        uint32_t value_32 = value_30 & 0xffffu;
        uint32_t value_33 = value_31 & 0xffu;
        uint32_t value_34 = value_3 | 0u;
        uint32_t value_36 = 0u | 0x10u;
        const uint32_t arguments_34[4] = { value_34, value_32, value_33, value_36 };
        mhx_call_registers returned_34;
        environment->call(memory->context, 0x0880701cu, 0x088f4c50u, sp, arguments_34, &returned_34);
        uint32_t value_37 = memory->read(memory->context, value_3 + (120u), 4u);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_37 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_34.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = (memory->read(memory->context, value_3 + (220u), 2u) & 0xffffu);
    uint32_t value_11 = (memory->read(memory->context, value_3 + (218u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x70u, 4u, value_10);
    uint32_t value_13 = 0u | 0x5u;
    memory->write(memory->context, value_3 + 0x74u, 4u, value_11);
    memory->write(memory->context, value_3 + 0xe4u, 1u, value_13 & 0xffu);
    uint32_t value_16 = value_3 | 0u;
    uint32_t value_17 = 0u | 0x19u;
    uint32_t value_18 = 0u | 0x1u;
    uint32_t value_20 = 0u | 0x10u;
    const uint32_t arguments_18[4] = { value_16, value_17, value_18, value_20 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0880701cu, 0x088f4c10u, sp, arguments_18, &returned_18);
    uint32_t value_21 = (memory->read(memory->context, value_3 + (39u), 1u) & 0xffu);
    uint32_t value_22 = value_21 + (1u);
    memory->write(memory->context, value_3 + 0x27u, 1u, value_22 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_18.v0;
}

uint32_t mhx_0886358c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_18 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
        int take_branch_18 = value_18 == 0u;
        if (take_branch_18) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_21 = memory->read(memory->context, value_6 + (132u), 4u);
        uint32_t value_22 = 0u | 0x1u;
        uint32_t value_23 = value_21 + (1u);
        int take_branch_23 = value_23 != value_22;
        memory->write(memory->context, value_6 + 0x84u, 4u, value_23);
        if (take_branch_23) {
            uint32_t value_30 = memory->read(memory->context, value_6 + (132u), 4u);
            uint32_t value_31 = value_30 < 0x00000003u;
            int take_branch_31 = value_31 != 0u;
            if (take_branch_31) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_26 = 0x00010000u;
        uint32_t value_27 = value_6 | 0u;
        uint32_t value_29 = value_26 + (53u);
        const uint32_t arguments_27[4] = { value_27, value_29, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x08804544u, 0x08863600u, sp, arguments_27, &returned_27);
        uint32_t value_30 = memory->read(memory->context, value_6 + (132u), 4u);
        uint32_t value_31 = value_30 < 0x00000003u;
        int take_branch_31 = value_31 != 0u;
        if (take_branch_31) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_27.v0;
        }
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
    }
    uint32_t value_7 = 0u | 0x5u;
    memory->write(memory->context, value_6 + 0xe4u, 1u, value_7 & 0xffu);
    uint32_t value_9 = value_6 | 0u;
    uint32_t value_10 = 0u | 0xcu;
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = 0u | 0x10u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880701cu, 0x088635c0u, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_6 + (38u), 1u) & 0xffu);
    memory->write(memory->context, value_6 + 0x84u, 4u, 0u);
    uint32_t value_16 = value_14 + (1u);
    memory->write(memory->context, value_6 + 0x26u, 1u, value_16 & 0xffu);
    uint32_t value_18 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
    int take_branch_18 = value_18 == 0u;
    if (take_branch_18) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_11.v0;
    }
    uint32_t value_21 = memory->read(memory->context, value_6 + (132u), 4u);
    uint32_t value_22 = 0u | 0x1u;
    uint32_t value_23 = value_21 + (1u);
    int take_branch_23 = value_23 != value_22;
    memory->write(memory->context, value_6 + 0x84u, 4u, value_23);
    if (take_branch_23) {
        uint32_t value_30 = memory->read(memory->context, value_6 + (132u), 4u);
        uint32_t value_31 = value_30 < 0x00000003u;
        int take_branch_31 = value_31 != 0u;
        if (take_branch_31) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_11.v0;
        }
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_11.v0;
    }
    uint32_t value_26 = 0x00010000u;
    uint32_t value_27 = value_6 | 0u;
    uint32_t value_29 = value_26 + (53u);
    const uint32_t arguments_27[4] = { value_27, value_29, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08804544u, 0x08863600u, sp, arguments_27, &returned_27);
    uint32_t value_30 = memory->read(memory->context, value_6 + (132u), 4u);
    uint32_t value_31 = value_30 < 0x00000003u;
    int take_branch_31 = value_31 != 0u;
    if (take_branch_31) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
    }
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_27.v0;
}

uint32_t mhx_088b24ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_17 = value_7 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_20 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_20 = value_20 == 0u;
        uint32_t value_22 = value_3 | 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = 0u | 0x1u;
        uint32_t value_24 = 0u | 0u;
        uint32_t value_26 = 0u | 0u;
        const uint32_t arguments_24[4] = { value_22, value_23, value_24, value_26 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0880701cu, 0x088b2554u, sp, arguments_24, &returned_24);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = value_3 | 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = 0u | 0x7u;
    uint32_t value_11 = 0u | 0x1u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880701cu, 0x088b2520u, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_15 = value_14 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_15 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_088b256c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_17 = value_7 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_20 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_20 = value_20 == 0u;
        uint32_t value_22 = value_3 | 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = 0u | 0u;
        uint32_t value_24 = 0u | 0u;
        uint32_t value_26 = 0u | 0u;
        const uint32_t arguments_24[4] = { value_22, value_23, value_24, value_26 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0880701cu, 0x088b25d4u, sp, arguments_24, &returned_24);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = value_3 | 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = 0u | 0x8u;
    uint32_t value_11 = 0u | 0x1u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880701cu, 0x088b25a0u, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_15 = value_14 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_15 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_088b2720(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_17 = value_7 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_20 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_20 = value_20 == 0u;
        uint32_t value_22 = value_3 | 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = 0u | 0x1u;
        uint32_t value_24 = 0u | 0u;
        uint32_t value_26 = 0u | 0u;
        const uint32_t arguments_24[4] = { value_22, value_23, value_24, value_26 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0880701cu, 0x088b2788u, sp, arguments_24, &returned_24);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = value_3 | 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = 0u | 0x7u;
    uint32_t value_11 = 0u | 0x1u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880701cu, 0x088b2754u, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_15 = value_14 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_15 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_088b27a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_17 = value_7 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_20 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_20 = value_20 == 0u;
        uint32_t value_22 = value_3 | 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = 0u | 0u;
        uint32_t value_24 = 0u | 0u;
        uint32_t value_26 = 0u | 0u;
        const uint32_t arguments_24[4] = { value_22, value_23, value_24, value_26 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0880701cu, 0x088b2808u, sp, arguments_24, &returned_24);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = value_3 | 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = 0u | 0x8u;
    uint32_t value_11 = 0u | 0x1u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880701cu, 0x088b27d4u, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_15 = value_14 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_15 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_088d04bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_21 = value_7 == 0u;
        if (take_branch_21) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_24 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_24 = value_24 == 0u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_28 = value_3 | 0u;
        const uint32_t arguments_26[4] = { value_28, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x088d05e8u, 0x088d052cu, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = 0u | 0x1u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_10 & 0xffffu);
    uint32_t value_13 = value_3 | 0u;
    uint32_t value_14 = 0u | 0x39u;
    uint32_t value_15 = 0u | 0x1u;
    uint32_t value_17 = 0u | 0x10u;
    const uint32_t arguments_15[4] = { value_13, value_14, value_15, value_17 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0880701cu, 0x088d0500u, sp, arguments_15, &returned_15);
    uint32_t value_18 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_19 = value_18 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_19 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_15.v0;
}

uint32_t mhx_088ea804(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_21 = value_7 == 0u;
        if (take_branch_21) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_24 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_24 = value_24 == 0u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_28 = value_3 | 0u;
        const uint32_t arguments_26[4] = { value_28, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x088ea978u, 0x088ea874u, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = 0u | 0x1u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_10 & 0xffffu);
    uint32_t value_13 = value_3 | 0u;
    uint32_t value_14 = 0u | 0x45u;
    uint32_t value_15 = 0u | 0x1u;
    uint32_t value_17 = 0u | 0x10u;
    const uint32_t arguments_15[4] = { value_13, value_14, value_15, value_17 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0880701cu, 0x088ea848u, sp, arguments_15, &returned_15);
    uint32_t value_18 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_19 = value_18 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_19 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_15.v0;
}

uint32_t mhx_08805838(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = in->base.registers.a1 & 0xffu;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = (memory->read(memory->context, value_3 + (798u), 1u) & 0xffu);
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_10 = memory->read(memory->context, value_3 + (816u), 4u);
        int take_branch_19 = value_10 == 0u;
        uint32_t value_21 = value_10 - 1u;
        if (take_branch_19) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        int take_branch_21 = value_21 != 0u;
        memory->write(memory->context, value_3 + 0x330u, 4u, value_21);
        if (take_branch_21) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_25 = 0u | 0u;
        const uint32_t arguments_23[4] = { value_4, value_25, value_8, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08960420u, 0x0880589cu, sp, arguments_23, &returned_23);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_23.v0;
    }
    uint32_t value_11 = (memory->read(memory->context, value_3 + (852u), 2u) & 0xffffu);
    uint32_t value_12 = value_11 & 0x8000u;
    int take_branch_12 = value_12 != 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_14[4] = { value_4, value_7, value_12, in->base.registers.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08960420u, 0x08805878u, sp, arguments_14, &returned_14);
    uint32_t value_17 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x330u, 4u, value_17);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}

uint32_t mhx_0880ab4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (196u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = in->base.registers.a1 & 0xffu;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = (memory->read(memory->context, value_3 + (798u), 1u) & 0xffu);
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_10 = memory->read(memory->context, value_3 + (800u), 4u);
        int take_branch_19 = value_10 == 0u;
        uint32_t value_21 = value_10 - 1u;
        if (take_branch_19) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        int take_branch_21 = value_21 != 0u;
        memory->write(memory->context, value_3 + 0x320u, 4u, value_21);
        if (take_branch_21) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_25 = 0u | 0u;
        const uint32_t arguments_23[4] = { value_4, value_25, value_8, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08960420u, 0x0880abb0u, sp, arguments_23, &returned_23);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_23.v0;
    }
    uint32_t value_11 = (memory->read(memory->context, value_3 + (884u), 2u) & 0xffffu);
    uint32_t value_12 = value_11 & 0x8000u;
    int take_branch_12 = value_12 != 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_14[4] = { value_4, value_7, value_12, in->base.registers.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08960420u, 0x0880ab8cu, sp, arguments_14, &returned_14);
    uint32_t value_17 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x320u, 4u, value_17);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}

uint32_t mhx_0883b954(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = 0u | 0x5u;
    uint32_t value_8 = (memory->read(memory->context, value_6 + (39u), 1u) & 0xffu);
    int take_branch_8 = value_8 == 0u;
    memory->write(memory->context, value_6 + 0x26u, 1u, value_7 & 0xffu);
    if (take_branch_8) {
        uint32_t value_19 = value_6 | 0u;
        uint32_t value_21 = 0u | 0x4fu;
        const uint32_t arguments_19[4] = { value_19, value_21, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x0883fa20u, 0x0883b9a8u, sp, arguments_19, &returned_19);
        uint32_t value_22 = ((memory->read(memory->context, value_6 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_23 = value_22 | 0x4u;
        memory->write(memory->context, value_6 + 0x14cu, 2u, value_23 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_19.v0;
    }
    uint32_t value_11 = value_6 | 0u;
    uint32_t value_13 = 0u | 0x4cu;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0883fa20u, 0x0883b988u, sp, arguments_11, &returned_11);
    uint32_t value_14 = ((memory->read(memory->context, value_6 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_15 = 0u - 5u;
    uint32_t value_16 = value_14 & value_15;
    memory->write(memory->context, value_6 + 0x14cu, 2u, value_16 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_0888dea4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_6 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        uint32_t value_8 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_25 = value_8 == 0u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_28 = (memory->read(memory->context, value_3 + (116u), 2u) & 0xffffu);
        uint32_t value_29 = value_28 - 1u;
        memory->write(memory->context, value_3 + 0x74u, 2u, value_29 & 0xffffu);
        uint32_t value_31 = value_29 & 0xffffu;
        int take_branch_31 = value_31 != 0u;
        uint32_t value_33 = 0x00030000u;
        if (take_branch_31) {
            uint32_t value_37 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
            int take_branch_37 = value_37 == 0u;
            uint32_t value_39 = 0u | 0x1u;
            if (take_branch_37) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                return in->base.registers.v0;
            }
            memory->write(memory->context, value_3 + 0x25u, 1u, value_39 & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_34 = value_3 | 0u;
        uint32_t value_36 = value_33 + (132u);
        const uint32_t arguments_34[4] = { value_34, value_36, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_34;
        environment->call(memory->context, 0x08804544u, 0x0888df34u, sp, arguments_34, &returned_34);
        uint32_t value_37 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_37 = value_37 == 0u;
        uint32_t value_39 = 0u | 0x1u;
        if (take_branch_37) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_34.v0;
        }
        memory->write(memory->context, value_3 + 0x25u, 1u, value_39 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_34.v0;
    }
    int take_branch_8 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_10 = 0u | 0x100u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, value_3 + 0xdeu, 2u, value_10 & 0xffffu);
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_13 = value_3 | 0u;
    uint32_t value_14 = 0u | 0x14u;
    uint32_t value_15 = 0u | 0x1u;
    uint32_t value_17 = 0u | 0x10u;
    const uint32_t arguments_15[4] = { value_13, value_14, value_15, value_17 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0880701cu, 0x0888dee8u, sp, arguments_15, &returned_15);
    uint32_t value_18 = 0x00030000u;
    uint32_t value_19 = value_3 | 0u;
    uint32_t value_21 = value_18 + (122u);
    const uint32_t arguments_19[4] = { value_19, value_21, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08804544u, 0x0888def8u, sp, arguments_19, &returned_19);
    uint32_t value_22 = 0u | 0xfu;
    memory->write(memory->context, value_3 + 0x74u, 2u, value_22 & 0xffffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_12 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_19.v0;
}

uint32_t mhx_088aeb50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_6 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        uint32_t value_8 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_22 = value_8 == 0u;
        if (take_branch_22) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_25 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_25 = value_25 == 0u;
        uint32_t value_27 = 0u | 0x1u;
        if (take_branch_25) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.registers.v0;
        }
        memory->write(memory->context, value_3 + 0x31du, 1u, value_27 & 0xffu);
        uint32_t value_29 = value_3 | 0u;
        uint32_t value_30 = 0u | 0x2u;
        uint32_t value_31 = 0u | 0u;
        uint32_t value_33 = 0u | 0u;
        const uint32_t arguments_31[4] = { value_29, value_30, value_31, value_33 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0880701cu, 0x088aebd4u, sp, arguments_31, &returned_31);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_27 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_31.v0;
    }
    int take_branch_8 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_10 = value_3 | 0u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_11 = 0u | 0x1u;
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_14 = 0u | 0u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0880701cu, 0x088aeb88u, sp, arguments_12, &returned_12);
    uint32_t value_15 = 0x00030000u;
    uint32_t value_16 = value_3 | 0u;
    uint32_t value_18 = value_15 + (193u);
    const uint32_t arguments_16[4] = { value_16, value_18, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804544u, 0x088aeb98u, sp, arguments_16, &returned_16);
    uint32_t value_19 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_20 = value_19 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_088ae41c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088078bcu, 0x088ae430u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
    int take_branch_6 = (value_6 ^ 0x80000000u) > 0x80000000u;
    uint32_t value_8 = returned_3.v0 | 0u;
    if (take_branch_6) {
        uint32_t value_19 = (value_6 ^ 0x80000000u) < 0x80000002u;
        int take_branch_19 = value_19 == 0u;
        uint32_t value_21 = value_8 & 0x100u;
        if (take_branch_19) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_3.v0;
        }
        int take_branch_21 = value_21 == 0u;
        if (take_branch_21) {
            uint32_t value_23 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
            int take_branch_27 = value_23 == 0u;
            uint32_t value_29 = value_5 | 0u;
            if (take_branch_27) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return returned_3.v0;
            }
            uint32_t value_30 = 0u | 0x31u;
            uint32_t value_31 = 0u | 0u;
            uint32_t value_33 = 0u | 0u;
            const uint32_t arguments_31[4] = { value_29, value_30, value_31, value_33 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x0880701cu, 0x088ae4a0u, sp, arguments_31, &returned_31);
            uint32_t value_34 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
            uint32_t value_35 = value_34 + (1u);
            memory->write(memory->context, value_5 + 0x26u, 1u, value_35 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_31.v0;
        }
        uint32_t value_24 = memory->read(memory->context, value_5 + (128u), 4u);
        uint32_t value_25 = 0u | 0x2u;
        memory->write(memory->context, value_24 + 0x25u, 1u, value_25 & 0xffu);
        uint32_t value_27 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
        int take_branch_27 = value_27 == 0u;
        uint32_t value_29 = value_5 | 0u;
        if (take_branch_27) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_3.v0;
        }
        uint32_t value_30 = 0u | 0x31u;
        uint32_t value_31 = 0u | 0u;
        uint32_t value_33 = 0u | 0u;
        const uint32_t arguments_31[4] = { value_29, value_30, value_31, value_33 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0880701cu, 0x088ae4a0u, sp, arguments_31, &returned_31);
        uint32_t value_34 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
        uint32_t value_35 = value_34 + (1u);
        memory->write(memory->context, value_5 + 0x26u, 1u, value_35 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    int take_branch_8 = (value_6 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_10 = value_5 | 0u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    uint32_t value_11 = 0u | 0x30u;
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_14 = 0u | 0u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0880701cu, 0x088ae454u, sp, arguments_12, &returned_12);
    uint32_t value_15 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
    uint32_t value_16 = value_15 + (1u);
    memory->write(memory->context, value_5 + 0x26u, 1u, value_16 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08900f94(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088078bcu, 0x08900fa8u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
    int take_branch_6 = (value_6 ^ 0x80000000u) > 0x80000000u;
    uint32_t value_8 = returned_3.v0 | 0u;
    if (take_branch_6) {
        uint32_t value_19 = (value_6 ^ 0x80000000u) < 0x80000002u;
        int take_branch_19 = value_19 == 0u;
        uint32_t value_21 = value_8 & 0x1u;
        if (take_branch_19) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_3.v0;
        }
        int take_branch_21 = value_21 == 0u;
        uint32_t value_23 = 0x00030000u;
        if (take_branch_21) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_3.v0;
        }
        uint32_t value_24 = value_5 | 0u;
        uint32_t value_26 = value_23 + (180u);
        const uint32_t arguments_24[4] = { value_24, value_26, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x08804544u, 0x08900ffcu, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    int take_branch_8 = (value_6 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_10 = value_5 | 0u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    uint32_t value_11 = 0u | 0x36u;
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_14 = 0u | 0u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0880701cu, 0x08900fccu, sp, arguments_12, &returned_12);
    uint32_t value_15 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
    uint32_t value_16 = value_15 + (1u);
    memory->write(memory->context, value_5 + 0x26u, 1u, value_16 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08912910(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (0u), 4u);
    uint32_t value_3 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_2 != value_3;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        const uint32_t arguments_18[4] = { in->base.registers.a0, value_2, value_3, in->base.registers.a3 };
        mhx_call_registers returned_18;
        environment->call(memory->context, 0x089a52e8u, 0x08912960u, sp, arguments_18, &returned_18);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_18.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_7 + (36u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_8 + (4u), 4u);
    int take_branch_9 = value_9 == 0u;
    uint32_t value_11 = value_9 | 0u;
    if (take_branch_9) {
        uint32_t value_14 = memory->read(memory->context, value_7 + (4u), 4u);
        int take_branch_14 = (value_14 ^ 0x80000000u) <= 0x80000000u;
        uint32_t value_16 = value_14 | 0u;
        if (take_branch_14) {
            const uint32_t arguments_18[4] = { value_16, value_11, value_3, in->base.registers.a3 };
            mhx_call_registers returned_18;
            environment->call(memory->context, 0x089a52e8u, 0x08912960u, sp, arguments_18, &returned_18);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_18.v0;
        }
        uint32_t value_18 = 0u | 0u;
        const uint32_t arguments_16[4] = { value_16, value_18, value_3, in->base.registers.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x089a51c8u, 0x08912958u, sp, arguments_16, &returned_16);
        const uint32_t arguments_18[4] = { returned_16.a0, returned_16.a1, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_18;
        environment->call(memory->context, 0x089a52e8u, 0x08912960u, sp, arguments_18, &returned_18);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_18.v0;
    }
    uint32_t value_13 = value_7 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_11, value_3, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0891285cu, 0x08912944u, sp, arguments_11, &returned_11);
    uint32_t value_14 = memory->read(memory->context, value_7 + (4u), 4u);
    int take_branch_14 = (value_14 ^ 0x80000000u) <= 0x80000000u;
    uint32_t value_16 = value_14 | 0u;
    if (take_branch_14) {
        const uint32_t arguments_18[4] = { value_16, returned_11.a1, returned_11.a2, returned_11.a3 };
        mhx_call_registers returned_18;
        environment->call(memory->context, 0x089a52e8u, 0x08912960u, sp, arguments_18, &returned_18);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_18.v0;
    }
    uint32_t value_18 = 0u | 0u;
    const uint32_t arguments_16[4] = { value_16, value_18, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x089a51c8u, 0x08912958u, sp, arguments_16, &returned_16);
    const uint32_t arguments_18[4] = { returned_16.a0, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x089a52e8u, 0x08912960u, sp, arguments_18, &returned_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_18.v0;
}

uint32_t mhx_088d053c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_23 = value_7 == 0u;
        if (take_branch_23) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_27 = value_3 | 0u;
        const uint32_t arguments_25[4] = { value_27, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x088078bcu, 0x088d05a8u, sp, arguments_25, &returned_25);
        uint32_t value_28 = returned_25.v0 & 0x1u;
        int take_branch_28 = value_28 == 0u;
        uint32_t value_30 = 0x00010000u;
        if (take_branch_28) {
            uint32_t value_34 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
            int take_branch_34 = value_34 == 0u;
            if (take_branch_34) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return returned_25.v0;
            }
            uint32_t value_37 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
            uint32_t value_38 = value_37 + (1u);
            memory->write(memory->context, value_3 + 0x26u, 1u, value_38 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_25.v0;
        }
        uint32_t value_31 = value_3 | 0u;
        uint32_t value_33 = value_30 + (134u);
        const uint32_t arguments_31[4] = { value_31, value_33, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x08804544u, 0x088d05c0u, sp, arguments_31, &returned_31);
        uint32_t value_34 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_34 = value_34 == 0u;
        if (take_branch_34) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_31.v0;
        }
        uint32_t value_37 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
        uint32_t value_38 = value_37 + (1u);
        memory->write(memory->context, value_3 + 0x26u, 1u, value_38 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_31.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = 0u | 0xfu;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, value_3 + 0xe4u, 1u, value_9 & 0xffu);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_12 = 0u | 0x3eu;
    uint32_t value_13 = 0u | 0x1u;
    uint32_t value_15 = 0u | 0x10u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0880701cu, 0x088d0578u, sp, arguments_13, &returned_13);
    uint32_t value_16 = 0x00030000u;
    uint32_t value_17 = value_3 | 0u;
    uint32_t value_19 = value_16 + (239u);
    const uint32_t arguments_17[4] = { value_17, value_19, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08804544u, 0x088d0588u, sp, arguments_17, &returned_17);
    uint32_t value_20 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_21 = value_20 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_21 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_17.v0;
}

uint32_t mhx_0888bd04(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (112u), 1u) & 0xffu);
    uint32_t value_3 = value_2 + (1u);
    memory->write(memory->context, in->base.registers.a0 + 0x70u, 1u, value_3 & 0xffu);
    uint32_t value_5 = (memory->read(memory->context, in->base.registers.a0 + (112u), 1u) & 0xffu);
    uint32_t value_6 = (memory->read(memory->context, in->base.registers.a0 + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_8 = in->base.registers.a0 | 0u;
    uint32_t value_9 = value_5 & 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_10 = value_6 != 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, value_9 & 0xffu);
    if (take_branch_10) {
        uint32_t value_33 = (memory->read(memory->context, value_8 + (219u), 1u) & 0xffu);
        int take_branch_33 = value_33 == 0u;
        uint32_t value_35 = 0u | 0x3u;
        if (take_branch_33) {
            uint32_t value_38 = value_8 | 0u;
            const uint32_t arguments_36[4] = { value_38, value_9, value_6, in->base.registers.a3 };
            mhx_call_registers returned_36;
            environment->call(memory->context, 0x08807100u, 0x0888bd9cu, sp, arguments_36, &returned_36);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_36.v0;
        }
        memory->write(memory->context, value_8 + 0x24u, 1u, value_35 & 0xffu);
        uint32_t value_38 = value_8 | 0u;
        const uint32_t arguments_36[4] = { value_38, value_9, value_6, in->base.registers.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, 0x08807100u, 0x0888bd9cu, sp, arguments_36, &returned_36);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_36.v0;
    }
    uint32_t value_14 = value_8 | 0u;
    const uint32_t arguments_12[4] = { value_14, value_9, value_6, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088041b4u, 0x0888bd3cu, sp, arguments_12, &returned_12);
    uint32_t value_16 = value_8 | 0u;
    const uint32_t arguments_14[4] = { value_16, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0880e1d0u, 0x0888bd44u, sp, arguments_14, &returned_14);
    uint32_t value_17 = ((memory->read(memory->context, value_8 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = value_17 & 0x2u;
    int take_branch_18 = value_18 == 0u;
    if (take_branch_18) {
        uint32_t value_38 = value_8 | 0u;
        const uint32_t arguments_36[4] = { value_38, returned_14.a1, returned_14.a2, returned_14.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, 0x08807100u, 0x0888bd9cu, sp, arguments_36, &returned_36);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_36.v0;
    }
    uint32_t value_21 = (memory->read(memory->context, value_8 + (107u), 1u) & 0xffu);
    uint32_t value_22 = 0u | 0x1u;
    uint32_t value_23 = value_21 + value_21;
    memory->write(memory->context, value_8 + 0x25u, 1u, value_22 & 0xffu);
    uint32_t value_25 = value_23 + (1u);
    uint32_t value_26 = value_25 & 0xffffu;
    uint32_t value_27 = value_8 | 0u;
    uint32_t value_28 = 0u | 0x1u;
    uint32_t value_30 = 0u | 0x10u;
    const uint32_t arguments_28[4] = { value_27, value_26, value_28, value_30 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x0880701cu, 0x0888bd7cu, sp, arguments_28, &returned_28);
    uint32_t value_38 = value_8 | 0u;
    const uint32_t arguments_36[4] = { value_38, returned_28.a1, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_36;
    environment->call(memory->context, 0x08807100u, 0x0888bd9cu, sp, arguments_36, &returned_36);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_36.v0;
}

uint32_t mhx_08886540(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_17 = value_7 == 0u;
        if (take_branch_17) {
            uint32_t value_34 = value_3 | 0u;
            const uint32_t arguments_32[4] = { value_34, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_32;
            environment->call(memory->context, 0x08807100u, 0x088865c8u, sp, arguments_32, &returned_32);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_32.v0;
        }
        uint32_t value_20 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_20 = value_20 == 0u;
        uint32_t value_22 = 0u | 0x2u;
        if (take_branch_20) {
            uint32_t value_34 = value_3 | 0u;
            const uint32_t arguments_32[4] = { value_34, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_32;
            environment->call(memory->context, 0x08807100u, 0x088865c8u, sp, arguments_32, &returned_32);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_32.v0;
        }
        memory->write(memory->context, value_3 + 0x26u, 1u, value_22 & 0xffu);
        uint32_t value_24 = value_3 | 0u;
        uint32_t value_25 = 0u | 0x37u;
        uint32_t value_26 = 0u | 0u;
        uint32_t value_28 = 0u | 0u;
        const uint32_t arguments_26[4] = { value_24, value_25, value_26, value_28 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x0880701cu, 0x088865b0u, sp, arguments_26, &returned_26);
        uint32_t value_29 = 0x00030000u;
        uint32_t value_30 = value_3 | 0u;
        uint32_t value_32 = value_29 + (23u);
        const uint32_t arguments_30[4] = { value_30, value_32, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x08804544u, 0x088865c0u, sp, arguments_30, &returned_30);
        uint32_t value_34 = value_3 | 0u;
        const uint32_t arguments_32[4] = { value_34, returned_30.a1, returned_30.a2, returned_30.a3 };
        mhx_call_registers returned_32;
        environment->call(memory->context, 0x08807100u, 0x088865c8u, sp, arguments_32, &returned_32);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_32.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = 0u | 0x1u;
    if (take_branch_7) {
        uint32_t value_34 = value_3 | 0u;
        const uint32_t arguments_32[4] = { value_34, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_32;
        environment->call(memory->context, 0x08807100u, 0x088865c8u, sp, arguments_32, &returned_32);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_32.v0;
    }
    memory->write(memory->context, value_3 + 0x26u, 1u, value_9 & 0xffu);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_12 = 0u | 0x32u;
    uint32_t value_13 = 0u | 0x1u;
    uint32_t value_15 = 0u | 0u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0880701cu, 0x0888657cu, sp, arguments_13, &returned_13);
    uint32_t value_34 = value_3 | 0u;
    const uint32_t arguments_32[4] = { value_34, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x08807100u, 0x088865c8u, sp, arguments_32, &returned_32);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_32.v0;
}

uint32_t mhx_0886f7c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    int take_branch_6 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        uint32_t value_8 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_32 = value_8 == 0u;
        if (take_branch_32) {
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_35 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
        int take_branch_35 = value_35 == 0u;
        uint32_t value_37 = 0u | 0x3u;
        if (take_branch_35) {
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            return in->base.registers.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_37 & 0xffu);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_8 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_10 = sp + (16u);
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_11 = value_10 | 0u;
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08805928u, 0x0886f7f4u, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_15 = 0u | 0x1u;
    uint32_t value_17 = value_10 | 0u;
    const uint32_t arguments_15[4] = { value_15, value_17, value_14, returned_11.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08952de8u, 0x0886f804u, sp, arguments_15, &returned_15);
    uint32_t value_18 = 0x00010000u;
    uint32_t value_19 = value_3 | 0u;
    uint32_t value_21 = value_18 + (92u);
    const uint32_t arguments_19[4] = { value_19, value_21, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08804544u, 0x0886f814u, sp, arguments_19, &returned_19);
    uint32_t value_22 = sp + (28u);
    uint32_t value_23 = value_22 | 0u;
    uint32_t value_25 = value_3 | 0u;
    const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08805928u, 0x0886f824u, sp, arguments_23, &returned_23);
    uint32_t value_26 = value_22 | 0u;
    uint32_t value_28 = 0u | 0x3u;
    const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08946f10u, 0x0886f830u, sp, arguments_26, &returned_26);
    uint32_t value_29 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_30 = value_29 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_30 & 0xffu);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_26.v0;
}

uint32_t mhx_0883447c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08834cccu, 0x08834490u, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08834a2cu, 0x08834498u, sp, arguments_5, &returned_5);
    uint32_t value_8 = (memory->read(memory->context, value_5 + (8u), 1u) & 0xffu);
    int take_branch_8 = value_8 != 0u;
    if (take_branch_8) {
        uint32_t value_16 = value_5 | 0u;
        const uint32_t arguments_14[4] = { value_16, returned_5.a1, returned_5.a2, returned_5.a3 };
        mhx_call_registers returned_14;
        environment->call(memory->context, 0x08836758u, 0x088344bcu, sp, arguments_14, &returned_14);
        uint32_t value_17 = (memory->read(memory->context, value_5 + (9u), 1u) & 0xffu);
        int take_branch_17 = value_17 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_14.v0;
        }
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_14.a1, returned_14.a2, returned_14.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x0883726cu, 0x088344d0u, sp, arguments_19, &returned_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_19.v0;
    }
    uint32_t value_12 = value_5 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08835fc4u, 0x088344acu, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0886b374(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x088078bcu, 0x0886b38cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = returned_4.v0 | 0u;
    uint32_t value_8 = value_7 & 0x10u;
    int take_branch_8 = value_8 == 0u;
    uint32_t value_10 = value_7 & 0x20u;
    if (take_branch_8) {
        int take_branch_15 = value_10 == 0u;
        if (take_branch_15) {
            uint32_t value_17 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
            int take_branch_36 = value_17 == 0u;
            uint32_t value_38 = value_6 | 0u;
            if (take_branch_36) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                return returned_4.v0;
            }
            uint32_t value_39 = 0u | 0u;
            uint32_t value_40 = 0u | 0u;
            uint32_t value_42 = 0u | 0x10u;
            const uint32_t arguments_40[4] = { value_38, value_39, value_40, value_42 };
            mhx_call_registers returned_40;
            environment->call(memory->context, 0x0880701cu, 0x0886b41cu, sp, arguments_40, &returned_40);
            memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_40.v0;
        }
        uint32_t value_18 = memory->read(memory->context, value_6 + (196u), 4u);
        uint32_t value_19 = 0u | 0x6u;
        uint32_t value_21 = 0x08000000u;
        const uint32_t arguments_19[4] = { value_18, value_19, value_21, returned_4.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08963e5cu, 0x0886b3c8u, sp, arguments_19, &returned_19);
        uint32_t value_22 = 0x00010000u;
        uint32_t value_23 = value_6 | 0u;
        uint32_t value_25 = value_22 + (28u);
        const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08804544u, 0x0886b3d8u, sp, arguments_23, &returned_23);
        uint32_t value_26 = 0x00010000u;
        uint32_t value_27 = value_6 | 0u;
        uint32_t value_29 = value_26 + (27u);
        const uint32_t arguments_27[4] = { value_27, value_29, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x08804544u, 0x0886b3e8u, sp, arguments_27, &returned_27);
        uint32_t value_30 = memory->read(memory->context, value_6 + (120u), 4u);
        int take_branch_30 = value_30 == 0u;
        if (take_branch_30) {
            uint32_t value_32 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
            int take_branch_36 = value_32 == 0u;
            uint32_t value_38 = value_6 | 0u;
            if (take_branch_36) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                return returned_27.v0;
            }
            uint32_t value_39 = 0u | 0u;
            uint32_t value_40 = 0u | 0u;
            uint32_t value_42 = 0u | 0x10u;
            const uint32_t arguments_40[4] = { value_38, value_39, value_40, value_42 };
            mhx_call_registers returned_40;
            environment->call(memory->context, 0x0880701cu, 0x0886b41cu, sp, arguments_40, &returned_40);
            memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_40.v0;
        }
        uint32_t value_33 = (memory->read(memory->context, value_30 + (38u), 1u) & 0xffu);
        uint32_t value_34 = value_33 + (1u);
        memory->write(memory->context, value_30 + 0x26u, 1u, value_34 & 0xffu);
        uint32_t value_36 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
        int take_branch_36 = value_36 == 0u;
        uint32_t value_38 = value_6 | 0u;
        if (take_branch_36) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_27.v0;
        }
        uint32_t value_39 = 0u | 0u;
        uint32_t value_40 = 0u | 0u;
        uint32_t value_42 = 0u | 0x10u;
        const uint32_t arguments_40[4] = { value_38, value_39, value_40, value_42 };
        mhx_call_registers returned_40;
        environment->call(memory->context, 0x0880701cu, 0x0886b41cu, sp, arguments_40, &returned_40);
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_40.v0;
    }
    uint32_t value_11 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_12 = 0u | 0x6u;
    uint32_t value_14 = 0x08000000u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_4.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963ea4u, 0x0886b3acu, sp, arguments_12, &returned_12);
    uint32_t value_15 = value_7 & 0x20u;
    int take_branch_15 = value_15 == 0u;
    if (take_branch_15) {
        uint32_t value_17 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
        int take_branch_36 = value_17 == 0u;
        uint32_t value_38 = value_6 | 0u;
        if (take_branch_36) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_12.v0;
        }
        uint32_t value_39 = 0u | 0u;
        uint32_t value_40 = 0u | 0u;
        uint32_t value_42 = 0u | 0x10u;
        const uint32_t arguments_40[4] = { value_38, value_39, value_40, value_42 };
        mhx_call_registers returned_40;
        environment->call(memory->context, 0x0880701cu, 0x0886b41cu, sp, arguments_40, &returned_40);
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_40.v0;
    }
    uint32_t value_18 = memory->read(memory->context, value_6 + (196u), 4u);
    uint32_t value_19 = 0u | 0x6u;
    uint32_t value_21 = 0x08000000u;
    const uint32_t arguments_19[4] = { value_18, value_19, value_21, returned_12.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08963e5cu, 0x0886b3c8u, sp, arguments_19, &returned_19);
    uint32_t value_22 = 0x00010000u;
    uint32_t value_23 = value_6 | 0u;
    uint32_t value_25 = value_22 + (28u);
    const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08804544u, 0x0886b3d8u, sp, arguments_23, &returned_23);
    uint32_t value_26 = 0x00010000u;
    uint32_t value_27 = value_6 | 0u;
    uint32_t value_29 = value_26 + (27u);
    const uint32_t arguments_27[4] = { value_27, value_29, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08804544u, 0x0886b3e8u, sp, arguments_27, &returned_27);
    uint32_t value_30 = memory->read(memory->context, value_6 + (120u), 4u);
    int take_branch_30 = value_30 == 0u;
    if (take_branch_30) {
        uint32_t value_32 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
        int take_branch_36 = value_32 == 0u;
        uint32_t value_38 = value_6 | 0u;
        if (take_branch_36) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_27.v0;
        }
        uint32_t value_39 = 0u | 0u;
        uint32_t value_40 = 0u | 0u;
        uint32_t value_42 = 0u | 0x10u;
        const uint32_t arguments_40[4] = { value_38, value_39, value_40, value_42 };
        mhx_call_registers returned_40;
        environment->call(memory->context, 0x0880701cu, 0x0886b41cu, sp, arguments_40, &returned_40);
        memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_40.v0;
    }
    uint32_t value_33 = (memory->read(memory->context, value_30 + (38u), 1u) & 0xffu);
    uint32_t value_34 = value_33 + (1u);
    memory->write(memory->context, value_30 + 0x26u, 1u, value_34 & 0xffu);
    uint32_t value_36 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
    int take_branch_36 = value_36 == 0u;
    uint32_t value_38 = value_6 | 0u;
    if (take_branch_36) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_27.v0;
    }
    uint32_t value_39 = 0u | 0u;
    uint32_t value_40 = 0u | 0u;
    uint32_t value_42 = 0u | 0x10u;
    const uint32_t arguments_40[4] = { value_38, value_39, value_40, value_42 };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x0880701cu, 0x0886b41cu, sp, arguments_40, &returned_40);
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_40.v0;
}

uint32_t mhx_088086c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08808c00u, 0x088086d4u, sp, arguments_3, &returned_3);
    int take_branch_5 = returned_3.v0 == 0u;
    uint32_t value_7 = 0u | 0x2u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x9u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_5 + 0xau, 1u, 0u & 0xffu);
    uint32_t value_10 = 0x089b0000u;
    uint32_t value_11 = memory->read(memory->context, value_10 - 23544u, 4u);
    uint32_t value_12 = value_10 - 23544u;
    uint32_t value_13 = memory->read(memory->context, value_12 + (4u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_11);
    uint32_t value_15 = ((memory->read(memory->context, sp + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    int take_branch_15 = value_15 != 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_13);
    if (take_branch_15) {
        uint32_t value_23 = memory->read(memory->context, sp + (16u), 4u);
        uint32_t value_24 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_5 + 0x0u, 4u, value_23);
        memory->write(memory->context, value_5 + 0x4u, 4u, value_24);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_3.v0;
    }
    uint32_t value_18 = ((memory->read(memory->context, sp + (16u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = memory->read(memory->context, sp + (20u), 4u);
    uint32_t value_20 = value_18 | value_19;
    int take_branch_20 = value_20 == 0u;
    if (take_branch_20) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_3.v0;
    }
    uint32_t value_23 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_24 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_5 + 0x0u, 4u, value_23);
    memory->write(memory->context, value_5 + 0x4u, 4u, value_24);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_3.v0;
}

uint32_t mhx_0888af24(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (115u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 != 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_6 = (memory->read(memory->context, in->base.registers.a0 + (219u), 1u) & 0xffu);
    int take_branch_6 = value_6 == 0u;
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = (memory->read(memory->context, in->base.registers.a0 + (114u), 1u) & 0xffu);
    uint32_t value_10 = 0u | 0x1u;
    memory->write(memory->context, in->base.registers.a0 + 0x73u, 1u, value_10 & 0xffu);
    uint32_t value_12 = value_9 + value_9;
    uint32_t value_13 = 0x089b0000u;
    uint32_t value_14 = value_9 + value_12;
    uint32_t value_15 = value_13 + (8512u);
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = (memory->read(memory->context, value_16 + (1u), 1u) & 0xffu);
    uint32_t value_18 = 0u | 0u;
    uint32_t value_20 = 0u | 0x10u;
    const uint32_t arguments_18[4] = { in->base.registers.a0, value_17, value_18, value_20 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0880701cu, 0x0888af74u, sp, arguments_18, &returned_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_18.v0;
}

uint32_t mhx_0881da7c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x089f0000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_7 = value_4 + (8928u);
    uint32_t value_8 = value_3 + (16u);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_11, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891693cu, 0x0881daa8u, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_8 + 0x0u, 2u, returned_9.v0 & 0xffffu);
    uint32_t value_14 = value_7 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x089168fcu, 0x0881dab4u, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_8 + 0x2u, 2u, returned_12.v0 & 0xffffu);
    uint32_t value_16 = memory->read(memory->context, value_3 + (8u), 4u);
    memory->write(memory->context, value_8 + 0x4u, 4u, value_16);
    uint32_t value_18 = (memory->read(memory->context, value_3 + (4u), 1u) & 0xffu);
    memory->write(memory->context, value_8 + 0x28u, 1u, value_18 & 0xffu);
    uint32_t value_20 = (memory->read(memory->context, value_3 + (0u), 1u) & 0xffu);
    int take_branch_20 = value_20 == 0u;
    uint32_t value_22 = 0x08a20000u;
    if (take_branch_20) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_12.v0;
    }
    uint32_t value_23 = value_22 + (30784u);
    uint32_t value_24 = 0x08a30000u;
    uint32_t value_25 = (memory->read(memory->context, value_23 + (17u), 1u) & 0xffu);
    uint32_t value_26 = value_24 + (10048u);
    int take_branch_26 = value_25 != 0u;
    uint32_t value_28 = (memory->read(memory->context, value_26 + (16u), 2u) & 0xffffu);
    if (take_branch_26) {
        memory->write(memory->context, value_8 + 0x14u, 2u, value_28 & 0xffffu);
        uint32_t value_50 = (memory->read(memory->context, value_26 + (18u), 2u) & 0xffffu);
        memory->write(memory->context, value_8 + 0x16u, 2u, value_50 & 0xffffu);
        uint32_t value_52 = (memory->read(memory->context, value_26 + (24u), 2u) & 0xffffu);
        memory->write(memory->context, value_8 + 0x18u, 2u, value_52 & 0xffffu);
        uint32_t value_54 = (memory->read(memory->context, value_26 + (26u), 2u) & 0xffffu);
        memory->write(memory->context, value_8 + 0x1au, 2u, value_54 & 0xffffu);
        uint32_t value_56 = (memory->read(memory->context, value_26 + (28u), 2u) & 0xffffu);
        memory->write(memory->context, value_8 + 0x1cu, 2u, value_56 & 0xffffu);
        uint32_t value_58 = (memory->read(memory->context, value_26 + (30u), 2u) & 0xffffu);
        memory->write(memory->context, value_8 + 0x1eu, 2u, value_58 & 0xffffu);
        uint32_t value_60 = (memory->read(memory->context, value_26 + (36u), 2u) & 0xffffu);
        memory->write(memory->context, value_8 + 0x2cu, 2u, value_60 & 0xffffu);
        uint32_t value_62 = (memory->read(memory->context, value_26 + (38u), 2u) & 0xffffu);
        memory->write(memory->context, value_8 + 0x2eu, 2u, value_62 & 0xffffu);
        uint32_t value_64 = (memory->read(memory->context, value_26 + (40u), 2u) & 0xffffu);
        memory->write(memory->context, value_8 + 0x30u, 2u, value_64 & 0xffffu);
        uint32_t value_66 = (memory->read(memory->context, value_26 + (42u), 2u) & 0xffffu);
        memory->write(memory->context, value_8 + 0x32u, 2u, value_66 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_12.v0;
    }
    memory->write(memory->context, value_8 + 0x8u, 2u, value_28 & 0xffffu);
    uint32_t value_30 = (memory->read(memory->context, value_26 + (18u), 2u) & 0xffffu);
    memory->write(memory->context, value_8 + 0xau, 2u, value_30 & 0xffffu);
    uint32_t value_32 = (memory->read(memory->context, value_26 + (24u), 2u) & 0xffffu);
    memory->write(memory->context, value_8 + 0xcu, 2u, value_32 & 0xffffu);
    uint32_t value_34 = (memory->read(memory->context, value_26 + (26u), 2u) & 0xffffu);
    memory->write(memory->context, value_8 + 0xeu, 2u, value_34 & 0xffffu);
    uint32_t value_36 = (memory->read(memory->context, value_26 + (28u), 2u) & 0xffffu);
    memory->write(memory->context, value_8 + 0x10u, 2u, value_36 & 0xffffu);
    uint32_t value_38 = (memory->read(memory->context, value_26 + (30u), 2u) & 0xffffu);
    memory->write(memory->context, value_8 + 0x12u, 2u, value_38 & 0xffffu);
    uint32_t value_40 = (memory->read(memory->context, value_26 + (36u), 2u) & 0xffffu);
    memory->write(memory->context, value_8 + 0x20u, 2u, value_40 & 0xffffu);
    uint32_t value_42 = (memory->read(memory->context, value_26 + (38u), 2u) & 0xffffu);
    memory->write(memory->context, value_8 + 0x22u, 2u, value_42 & 0xffffu);
    uint32_t value_44 = (memory->read(memory->context, value_26 + (40u), 2u) & 0xffffu);
    memory->write(memory->context, value_8 + 0x24u, 2u, value_44 & 0xffffu);
    uint32_t value_46 = (memory->read(memory->context, value_26 + (42u), 2u) & 0xffffu);
    memory->write(memory->context, value_8 + 0x26u, 2u, value_46 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088c0090(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (122u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    int take_branch_7 = value_2 == value_3;
    uint32_t value_9 = in->base.registers.a0 | 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0xffffu;
    int take_branch_11 = value_10 == value_11;
    uint32_t value_13 = (value_10 ^ 0x80000000u) < 0x8000003cu;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_13 = value_13 != 0u;
    uint32_t value_15 = value_10 + (1u);
    if (take_branch_13) {
        memory->write(memory->context, value_9 + 0x72u, 2u, value_15 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_16 = (memory->read(memory->context, value_9 + (127u), 1u) & 0xffu);
    int take_branch_16 = value_16 != 0u;
    uint32_t value_18 = 0u | 0x0u;
    if (take_branch_16) {
        uint32_t value_36 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
        uint32_t value_37 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
        uint32_t value_38 = value_36 + (1u);
        memory->write(memory->context, value_9 + 0x7au, 1u, value_38 & 0xffu);
        uint32_t value_40 = value_37 + (1u);
        memory->write(memory->context, value_9 + 0x72u, 2u, value_40 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_20 = 0u | 0x140u;
    const uint32_t arguments_18[4] = { value_20, value_13, value_3, in->base.registers.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x088052c8u, 0x088c00e0u, sp, arguments_18, &returned_18);
    uint32_t value_21 = returned_18.v0 | 0u;
    int take_branch_21 = value_21 == 0u;
    if (take_branch_21) {
        int take_branch_29 = value_18 == 0u;
        uint32_t value_31 = 0u | 0x1u;
        if (take_branch_29) {
            uint32_t value_36 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
            uint32_t value_37 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
            uint32_t value_38 = value_36 + (1u);
            memory->write(memory->context, value_9 + 0x7au, 1u, value_38 & 0xffu);
            uint32_t value_40 = value_37 + (1u);
            memory->write(memory->context, value_9 + 0x72u, 2u, value_40 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_18.v0;
        }
        memory->write(memory->context, value_18 + 0x6bu, 1u, value_31 & 0xffu);
        memory->write(memory->context, value_18 + 0x70u, 4u, value_9);
        uint32_t value_34 = memory->read(memory->context, value_9 + (8u), 4u);
        memory->write(memory->context, value_18 + 0x74u, 4u, value_34);
        uint32_t value_36 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
        uint32_t value_37 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
        uint32_t value_38 = value_36 + (1u);
        memory->write(memory->context, value_9 + 0x7au, 1u, value_38 & 0xffu);
        uint32_t value_40 = value_37 + (1u);
        memory->write(memory->context, value_9 + 0x72u, 2u, value_40 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_18.v0;
    }
    uint32_t value_25 = value_21 | 0u;
    const uint32_t arguments_23[4] = { value_25, returned_18.a1, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x088074acu, 0x088c00f4u, sp, arguments_23, &returned_23);
    uint32_t value_26 = 0x089d0000u;
    uint32_t value_27 = value_26 - 10520u;
    memory->write(memory->context, value_21 + 0xb0u, 4u, value_27);
    uint32_t value_29 = value_21 | 0u;
    int take_branch_29 = value_29 == 0u;
    uint32_t value_31 = 0u | 0x1u;
    if (take_branch_29) {
        uint32_t value_36 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
        uint32_t value_37 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
        uint32_t value_38 = value_36 + (1u);
        memory->write(memory->context, value_9 + 0x7au, 1u, value_38 & 0xffu);
        uint32_t value_40 = value_37 + (1u);
        memory->write(memory->context, value_9 + 0x72u, 2u, value_40 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_23.v0;
    }
    memory->write(memory->context, value_29 + 0x6bu, 1u, value_31 & 0xffu);
    memory->write(memory->context, value_29 + 0x70u, 4u, value_9);
    uint32_t value_34 = memory->read(memory->context, value_9 + (8u), 4u);
    memory->write(memory->context, value_29 + 0x74u, 4u, value_34);
    uint32_t value_36 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
    uint32_t value_37 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
    uint32_t value_38 = value_36 + (1u);
    memory->write(memory->context, value_9 + 0x7au, 1u, value_38 & 0xffu);
    uint32_t value_40 = value_37 + (1u);
    memory->write(memory->context, value_9 + 0x72u, 2u, value_40 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_23.v0;
}

uint32_t mhx_0883b288(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    uint32_t value_8 = (memory->read(memory->context, value_6 + (39u), 1u) & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, value_7 & 0xffu);
    int take_branch_9 = value_8 == 0u;
    uint32_t value_11 = (memory->read(memory->context, value_6 + (982u), 1u) & 0xffu);
    if (take_branch_9) {
        uint32_t value_25 = 0x089b0000u;
        uint32_t value_26 = value_25 - 2150u;
        uint32_t value_27 = value_11 + value_26;
        uint32_t value_28 = (memory->read(memory->context, value_27 + (0u), 1u) & 0xffu);
        uint32_t value_29 = value_6 | 0u;
        uint32_t value_30 = value_28 + (2u);
        uint32_t value_32 = value_30 & 0xffu;
        const uint32_t arguments_30[4] = { value_29, value_32, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0883fa20u, 0x0883b308u, sp, arguments_30, &returned_30);
        uint32_t value_33 = ((memory->read(memory->context, value_6 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_34 = value_33 | 0x4u;
        memory->write(memory->context, value_6 + 0x14cu, 2u, value_34 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    uint32_t value_12 = 0x089b0000u;
    uint32_t value_13 = value_12 - 2153u;
    uint32_t value_14 = value_11 + value_13;
    uint32_t value_15 = (memory->read(memory->context, value_14 + (0u), 1u) & 0xffu);
    uint32_t value_16 = value_6 | 0u;
    uint32_t value_17 = value_15 + (2u);
    uint32_t value_19 = value_17 & 0xffu;
    const uint32_t arguments_17[4] = { value_16, value_19, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0883fa20u, 0x0883b2d4u, sp, arguments_17, &returned_17);
    uint32_t value_20 = ((memory->read(memory->context, value_6 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = 0u - 5u;
    uint32_t value_22 = value_20 & value_21;
    memory->write(memory->context, value_6 + 0x14cu, 2u, value_22 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_17.v0;
}

uint32_t mhx_088085c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08808c00u, 0x088085d8u, sp, arguments_3, &returned_3);
    int take_branch_5 = returned_3.v0 == 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_3.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_5 + (48u), 4u);
    uint32_t value_9 = (memory->read(memory->context, value_5 + (15u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0x28u, 4u, value_8);
    memory->write(memory->context, value_5 + 0x2cu, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0xeu, 1u, value_9 & 0xffu);
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_14, value_9, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0880a350u, 0x088085fcu, sp, arguments_12, &returned_12);
    uint32_t value_15 = 0x089b0000u;
    uint32_t value_16 = memory->read(memory->context, value_15 - 23528u, 4u);
    uint32_t value_17 = value_15 - 23528u;
    uint32_t value_18 = memory->read(memory->context, value_17 + (4u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_16);
    uint32_t value_20 = ((memory->read(memory->context, sp + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    int take_branch_20 = value_20 != 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_18);
    if (take_branch_20) {
        uint32_t value_28 = memory->read(memory->context, sp + (16u), 4u);
        uint32_t value_29 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_5 + 0x0u, 4u, value_28);
        memory->write(memory->context, value_5 + 0x4u, 4u, value_29);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_12.v0;
    }
    uint32_t value_23 = ((memory->read(memory->context, sp + (16u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_24 = memory->read(memory->context, sp + (20u), 4u);
    uint32_t value_25 = value_23 | value_24;
    int take_branch_25 = value_25 == 0u;
    if (take_branch_25) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_12.v0;
    }
    uint32_t value_28 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_29 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_5 + 0x0u, 4u, value_28);
    memory->write(memory->context, value_5 + 0x4u, 4u, value_29);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08917fa8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    uint32_t value_2 = 0x08a30000u;
    uint32_t value_3 = value_2 + (11992u);
    memory->write(memory->context, value_3 + 0x8u, 4u, in->base.registers.a1);
    uint32_t value_5 = in->base.registers.a1 & 0x20u;
    memory->write(memory->context, sp + 0u, 4u, in->base.ra);
    int take_branch_6 = value_5 != 0u;
    uint32_t value_8 = in->base.registers.a1 & 0x10u;
    if (take_branch_6) {
        uint32_t value_19 = 0u | 0u;
        (void)memory->read(memory->context, sp + 0u, 4u);
        return value_19;
    }
    int take_branch_8 = value_8 != 0u;
    uint32_t value_10 = in->base.registers.a1 & 0x8u;
    if (take_branch_8) {
        uint32_t value_19 = 0u | 0u;
        (void)memory->read(memory->context, sp + 0u, 4u);
        return value_19;
    }
    int take_branch_10 = value_10 == 0u;
    if (take_branch_10) {
        uint32_t value_19 = 0u | 0u;
        (void)memory->read(memory->context, sp + 0u, 4u);
        return value_19;
    }
    const uint32_t arguments_12[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x089a5600u, 0x08917fe0u, sp, arguments_12, &returned_12);
    int take_branch_14 = returned_12.v0 == 0u;
    if (take_branch_14) {
        uint32_t value_19 = 0u | 0u;
        (void)memory->read(memory->context, sp + 0u, 4u);
        return value_19;
    }
    const uint32_t arguments_16[4] = { returned_12.a0, returned_12.a1, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x089a5628u, 0x08917ff0u, sp, arguments_16, &returned_16);
    uint32_t value_19 = 0u | 0u;
    (void)memory->read(memory->context, sp + 0u, 4u);
    return value_19;
}

uint32_t mhx_0883b3a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = (memory->read(memory->context, value_6 + (982u), 1u) & 0xffu);
    uint32_t value_8 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
    uint32_t value_9 = value_7 + value_7;
    uint32_t value_10 = value_7 + value_9;
    uint32_t value_11 = (value_8 ^ 0x80000000u) < 0x80000002u;
    uint32_t value_12 = value_10 + value_8;
    uint32_t value_13 = 0x089b0000u;
    uint32_t value_14 = value_13 - 1288u;
    int take_branch_14 = value_11 == 0u;
    uint32_t value_16 = value_12 + value_14;
    if (take_branch_14) {
        uint32_t value_25 = 0u | 0x1u;
        memory->write(memory->context, value_6 + 0x26u, 1u, value_25 & 0xffu);
        uint32_t value_27 = (memory->read(memory->context, value_6 + (39u), 1u) & 0xffu);
        int take_branch_27 = value_27 == 0u;
        uint32_t value_29 = (memory->read(memory->context, value_16 + (0u), 1u) & 0xffu);
        if (take_branch_27) {
            uint32_t value_43 = 0x089b0000u;
            uint32_t value_44 = value_43 - 2150u;
            uint32_t value_45 = value_29 + value_44;
            uint32_t value_46 = (memory->read(memory->context, value_45 + (0u), 1u) & 0xffu);
            uint32_t value_47 = value_6 | 0u;
            uint32_t value_48 = value_46 + (2u);
            uint32_t value_50 = value_48 & 0xffu;
            const uint32_t arguments_48[4] = { value_47, value_50, value_9, value_11 };
            mhx_call_registers returned_48;
            environment->call(memory->context, 0x0883fa20u, 0x0883b46cu, sp, arguments_48, &returned_48);
            uint32_t value_51 = ((memory->read(memory->context, value_6 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_52 = value_51 | 0x4u;
            memory->write(memory->context, value_6 + 0x14cu, 2u, value_52 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_48.v0;
        }
        uint32_t value_30 = 0x089b0000u;
        uint32_t value_31 = value_30 - 2153u;
        uint32_t value_32 = value_29 + value_31;
        uint32_t value_33 = (memory->read(memory->context, value_32 + (0u), 1u) & 0xffu);
        uint32_t value_34 = value_6 | 0u;
        uint32_t value_35 = value_33 + (2u);
        uint32_t value_37 = value_35 & 0xffu;
        const uint32_t arguments_35[4] = { value_34, value_37, value_9, value_11 };
        mhx_call_registers returned_35;
        environment->call(memory->context, 0x0883fa20u, 0x0883b438u, sp, arguments_35, &returned_35);
        uint32_t value_38 = ((memory->read(memory->context, value_6 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_39 = 0u - 5u;
        uint32_t value_40 = value_38 & value_39;
        memory->write(memory->context, value_6 + 0x14cu, 2u, value_40 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_35.v0;
    }
    uint32_t value_17 = (memory->read(memory->context, value_16 + (0u), 1u) & 0xffu);
    uint32_t value_18 = value_6 | 0u;
    uint32_t value_20 = 0u | 0x200u;
    const uint32_t arguments_18[4] = { value_18, value_17, value_20, value_11 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0883adacu, 0x0883b3f4u, sp, arguments_18, &returned_18);
    uint32_t value_21 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
    uint32_t value_22 = value_21 + (1u);
    memory->write(memory->context, value_6 + 0x70u, 1u, value_22 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_18.v0;
}

uint32_t mhx_0883b508(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
    uint32_t value_8 = (value_7 ^ 0x80000000u) < 0x80000004u;
    int take_branch_8 = value_8 == 0u;
    uint32_t value_10 = (memory->read(memory->context, value_6 + (982u), 1u) & 0xffu);
    if (take_branch_8) {
        uint32_t value_19 = 0u | 0x1u;
        uint32_t value_20 = (memory->read(memory->context, value_6 + (39u), 1u) & 0xffu);
        int take_branch_20 = value_20 == 0u;
        memory->write(memory->context, value_6 + 0x26u, 1u, value_19 & 0xffu);
        if (take_branch_20) {
            uint32_t value_36 = 0x089b0000u;
            uint32_t value_37 = value_36 - 2150u;
            uint32_t value_38 = value_10 + value_37;
            uint32_t value_39 = (memory->read(memory->context, value_38 + (0u), 1u) & 0xffu);
            uint32_t value_40 = value_6 | 0u;
            uint32_t value_41 = value_39 + (2u);
            uint32_t value_43 = value_41 & 0xffu;
            const uint32_t arguments_41[4] = { value_40, value_43, value_20, in->base.registers.a3 };
            mhx_call_registers returned_41;
            environment->call(memory->context, 0x0883fa20u, 0x0883b5b4u, sp, arguments_41, &returned_41);
            uint32_t value_44 = ((memory->read(memory->context, value_6 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_45 = value_44 | 0x4u;
            memory->write(memory->context, value_6 + 0x14cu, 2u, value_45 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_41.v0;
        }
        uint32_t value_23 = 0x089b0000u;
        uint32_t value_24 = value_23 - 2153u;
        uint32_t value_25 = value_10 + value_24;
        uint32_t value_26 = (memory->read(memory->context, value_25 + (0u), 1u) & 0xffu);
        uint32_t value_27 = value_6 | 0u;
        uint32_t value_28 = value_26 + (2u);
        uint32_t value_30 = value_28 & 0xffu;
        const uint32_t arguments_28[4] = { value_27, value_30, value_20, in->base.registers.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x0883fa20u, 0x0883b580u, sp, arguments_28, &returned_28);
        uint32_t value_31 = ((memory->read(memory->context, value_6 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_32 = 0u - 5u;
        uint32_t value_33 = value_31 & value_32;
        memory->write(memory->context, value_6 + 0x14cu, 2u, value_33 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_28.v0;
    }
    uint32_t value_11 = value_10 | 0u;
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = 0u | 0x400u;
    const uint32_t arguments_12[4] = { value_12, value_11, value_14, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0883adacu, 0x0883b540u, sp, arguments_12, &returned_12);
    uint32_t value_15 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
    uint32_t value_16 = value_15 + (1u);
    memory->write(memory->context, value_6 + 0x70u, 1u, value_16 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08986580(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08986550u, 0x08986594u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x089d0000u;
    uint32_t value_7 = memory->read(memory->context, value_6 - 25028u, 4u);
    uint32_t value_8 = memory->read(memory->context, value_7 + (12u), 4u);
    int take_branch_8 = value_8 != 0u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    uint32_t value_11 = memory->read(memory->context, value_7 + (0u), 4u);
    int take_branch_11 = value_11 == 0u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    uint32_t value_14 = memory->read(memory->context, value_7 + (0u), 4u);
    uint32_t value_15 = (memory->read(memory->context, value_7 + (16u), 1u) & 0xffu);
    int take_branch_15 = value_15 == 0u;
    memory->write(memory->context, value_6 + 0xffff9e3cu, 4u, value_14);
    if (take_branch_15) {
        uint32_t value_21 = value_7 | 0u;
        const uint32_t arguments_19[4] = { value_21, value_14, value_15, returned_3.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08986550u, 0x089865d4u, sp, arguments_19, &returned_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_19.v0;
    }
    uint32_t value_19 = memory->read(memory->context, value_7 + (4u), 4u);
    const uint32_t arguments_17[4] = { value_19, value_14, value_15, returned_3.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08986344u, 0x089865ccu, sp, arguments_17, &returned_17);
    uint32_t value_21 = value_7 | 0u;
    const uint32_t arguments_19[4] = { value_21, returned_17.a1, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08986550u, 0x089865d4u, sp, arguments_19, &returned_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_19.v0;
}

uint32_t mhx_0881e6e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (0u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = value_2 == 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x08a30000u;
    uint32_t value_9 = 0u | 0x30u;
    uint32_t value_11 = value_8 - 19504u;
    const uint32_t arguments_9[4] = { value_11, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08925928u, 0x0881e710u, sp, arguments_9, &returned_9);
    uint32_t value_12 = returned_9.v0 | 0u;
    int take_branch_12 = value_12 == 0u;
    uint32_t value_14 = 0u | 0x1u;
    if (take_branch_12) {
        uint32_t value_57 = (memory->read(memory->context, value_7 + (1u), 1u) & 0xffu);
        int take_branch_57 = value_57 != value_14;
        if (take_branch_57) {
            uint32_t value_59 = (memory->read(memory->context, value_7 + (2u), 1u) & 0xffu);
            int take_branch_62 = value_59 != value_14;
            if (take_branch_62) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                return returned_9.v0;
            }
            uint32_t value_65 = memory->read(memory->context, value_7 + (12u), 4u);
            int take_branch_65 = value_65 == 0u;
            if (take_branch_65) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                return returned_9.v0;
            }
            uint32_t value_69 = value_7 | 0u;
            const uint32_t arguments_67[4] = { value_69, returned_9.a1, returned_9.a2, returned_9.a3 };
            mhx_call_registers returned_67;
            environment->call(memory->context, 0x0881ea0cu, 0x0881e7f8u, sp, arguments_67, &returned_67);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_67.v0;
        }
        uint32_t value_61 = value_7 | 0u;
        const uint32_t arguments_59[4] = { value_61, returned_9.a1, returned_9.a2, returned_9.a3 };
        mhx_call_registers returned_59;
        environment->call(memory->context, 0x0881e9a8u, 0x0881e7d8u, sp, arguments_59, &returned_59);
        uint32_t value_62 = (memory->read(memory->context, value_7 + (2u), 1u) & 0xffu);
        int take_branch_62 = value_62 != value_14;
        if (take_branch_62) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_59.v0;
        }
        uint32_t value_65 = memory->read(memory->context, value_7 + (12u), 4u);
        int take_branch_65 = value_65 == 0u;
        if (take_branch_65) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_59.v0;
        }
        uint32_t value_69 = value_7 | 0u;
        const uint32_t arguments_67[4] = { value_69, returned_59.a1, returned_59.a2, returned_59.a3 };
        mhx_call_registers returned_67;
        environment->call(memory->context, 0x0881ea0cu, 0x0881e7f8u, sp, arguments_67, &returned_67);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_67.v0;
    }
    uint32_t value_15 = 0xc6000000u;
    memory->write(memory->context, value_12 + 0x0u, 4u, value_15);
    uint32_t value_17 = 0xc9000000u;
    uint32_t value_18 = value_12 + (4u);
    uint32_t value_19 = value_17 + (256u);
    memory->write(memory->context, value_18 + 0x0u, 4u, value_19);
    uint32_t value_21 = 0x22000000u;
    uint32_t value_22 = value_18 + (4u);
    uint32_t value_23 = value_21 + (1u);
    memory->write(memory->context, value_22 + 0x0u, 4u, value_23);
    uint32_t value_25 = 0xdbff0000u;
    uint32_t value_26 = value_22 + (4u);
    uint32_t value_27 = value_25 + (3u);
    memory->write(memory->context, value_26 + 0x0u, 4u, value_27);
    uint32_t value_29 = 0x21000000u;
    uint32_t value_30 = value_26 + (4u);
    uint32_t value_31 = value_29 + (1u);
    memory->write(memory->context, value_30 + 0x0u, 4u, value_31);
    uint32_t value_33 = 0xdf000000u;
    uint32_t value_34 = value_30 + (4u);
    uint32_t value_35 = value_33 + (50u);
    memory->write(memory->context, value_34 + 0x0u, 4u, value_35);
    uint32_t value_37 = value_34 + (4u);
    uint32_t value_38 = 0x27000000u;
    memory->write(memory->context, value_37 + 0x0u, 4u, value_38);
    uint32_t value_40 = 0x23000000u;
    uint32_t value_41 = value_37 + (4u);
    uint32_t value_42 = value_40 + (1u);
    memory->write(memory->context, value_41 + 0x0u, 4u, value_42);
    uint32_t value_44 = 0xde000000u;
    uint32_t value_45 = value_41 + (4u);
    uint32_t value_46 = value_44 + (7u);
    memory->write(memory->context, value_45 + 0x0u, 4u, value_46);
    uint32_t value_48 = value_45 + (4u);
    uint32_t value_49 = 0xe7000000u;
    memory->write(memory->context, value_48 + 0x0u, 4u, value_49);
    uint32_t value_51 = value_12 | 0u;
    uint32_t value_52 = 0x08a30000u;
    uint32_t value_53 = value_48 + (4u);
    uint32_t value_54 = 0u | 0x14u;
    uint32_t value_56 = value_52 + (8728u);
    const uint32_t arguments_54[4] = { value_56, value_51, value_53, value_54 };
    mhx_call_registers returned_54;
    environment->call(memory->context, 0x0895cf00u, 0x0881e7c4u, sp, arguments_54, &returned_54);
    uint32_t value_57 = (memory->read(memory->context, value_7 + (1u), 1u) & 0xffu);
    int take_branch_57 = value_57 != value_14;
    if (take_branch_57) {
        uint32_t value_59 = (memory->read(memory->context, value_7 + (2u), 1u) & 0xffu);
        int take_branch_62 = value_59 != value_14;
        if (take_branch_62) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_54.v0;
        }
        uint32_t value_65 = memory->read(memory->context, value_7 + (12u), 4u);
        int take_branch_65 = value_65 == 0u;
        if (take_branch_65) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_54.v0;
        }
        uint32_t value_69 = value_7 | 0u;
        const uint32_t arguments_67[4] = { value_69, returned_54.a1, returned_54.a2, returned_54.a3 };
        mhx_call_registers returned_67;
        environment->call(memory->context, 0x0881ea0cu, 0x0881e7f8u, sp, arguments_67, &returned_67);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_67.v0;
    }
    uint32_t value_61 = value_7 | 0u;
    const uint32_t arguments_59[4] = { value_61, returned_54.a1, returned_54.a2, returned_54.a3 };
    mhx_call_registers returned_59;
    environment->call(memory->context, 0x0881e9a8u, 0x0881e7d8u, sp, arguments_59, &returned_59);
    uint32_t value_62 = (memory->read(memory->context, value_7 + (2u), 1u) & 0xffu);
    int take_branch_62 = value_62 != value_14;
    if (take_branch_62) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_59.v0;
    }
    uint32_t value_65 = memory->read(memory->context, value_7 + (12u), 4u);
    int take_branch_65 = value_65 == 0u;
    if (take_branch_65) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_59.v0;
    }
    uint32_t value_69 = value_7 | 0u;
    const uint32_t arguments_67[4] = { value_69, returned_59.a1, returned_59.a2, returned_59.a3 };
    mhx_call_registers returned_67;
    environment->call(memory->context, 0x0881ea0cu, 0x0881e7f8u, sp, arguments_67, &returned_67);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_67.v0;
}

uint32_t mhx_08820c4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0x08a30000u;
    uint32_t value_4 = value_3 + (10656u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    int take_branch_7 = in->base.registers.a1 != 0u;
    uint32_t value_9 = 0x08a20000u;
    if (take_branch_7) {
        uint32_t value_30 = 0u | 0x0u;
        uint32_t value_31 = 0u | 0x410u;
        uint32_t value_33 = value_4 | 0u;
        const uint32_t arguments_31[4] = { value_31, value_33, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x08922e9cu, 0x08820cd0u, sp, arguments_31, &returned_31);
        uint32_t value_34 = returned_31.v0 | 0u;
        int take_branch_34 = value_34 == 0u;
        if (take_branch_34) {
            memory->write(memory->context, value_9 + 0x7a00u, 4u, value_30);
            uint32_t value_44 = 0u | 0x1u;
            memory->write(memory->context, value_30 + 0x69u, 1u, value_44 & 0xffu);
            uint32_t value_46 = memory->read(memory->context, value_9 + (31232u), 4u);
            memory->write(memory->context, value_46 + 0x6au, 1u, 0u & 0xffu);
            uint32_t value_48 = memory->read(memory->context, value_9 + (31232u), 4u);
            memory->write(memory->context, value_48 + 0x6bu, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_31.v0;
        }
        uint32_t value_38 = value_34 | 0u;
        const uint32_t arguments_36[4] = { value_38, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, 0x0880cd58u, 0x08820ce4u, sp, arguments_36, &returned_36);
        uint32_t value_39 = 0x089d0000u;
        uint32_t value_40 = value_39 - 19392u;
        memory->write(memory->context, value_34 + 0xb0u, 4u, value_40);
        uint32_t value_42 = value_34 | 0u;
        memory->write(memory->context, value_9 + 0x7a00u, 4u, value_42);
        uint32_t value_44 = 0u | 0x1u;
        memory->write(memory->context, value_42 + 0x69u, 1u, value_44 & 0xffu);
        uint32_t value_46 = memory->read(memory->context, value_9 + (31232u), 4u);
        memory->write(memory->context, value_46 + 0x6au, 1u, 0u & 0xffu);
        uint32_t value_48 = memory->read(memory->context, value_9 + (31232u), 4u);
        memory->write(memory->context, value_48 + 0x6bu, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_36.v0;
    }
    uint32_t value_10 = 0u | 0x0u;
    uint32_t value_11 = 0u | 0x410u;
    uint32_t value_13 = value_4 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08922e9cu, 0x08820c80u, sp, arguments_11, &returned_11);
    uint32_t value_14 = returned_11.v0 | 0u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        memory->write(memory->context, value_9 + 0x7a00u, 4u, value_10);
        memory->write(memory->context, value_10 + 0x69u, 1u, 0u & 0xffu);
        uint32_t value_25 = memory->read(memory->context, value_9 + (31232u), 4u);
        memory->write(memory->context, value_25 + 0x6au, 1u, 0u & 0xffu);
        uint32_t value_27 = memory->read(memory->context, value_9 + (31232u), 4u);
        memory->write(memory->context, value_27 + 0x6bu, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_11.v0;
    }
    uint32_t value_18 = value_14 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0880cd58u, 0x08820c94u, sp, arguments_16, &returned_16);
    uint32_t value_19 = 0x089d0000u;
    uint32_t value_20 = value_19 - 19552u;
    memory->write(memory->context, value_14 + 0xb0u, 4u, value_20);
    uint32_t value_22 = value_14 | 0u;
    memory->write(memory->context, value_9 + 0x7a00u, 4u, value_22);
    memory->write(memory->context, value_22 + 0x69u, 1u, 0u & 0xffu);
    uint32_t value_25 = memory->read(memory->context, value_9 + (31232u), 4u);
    memory->write(memory->context, value_25 + 0x6au, 1u, 0u & 0xffu);
    uint32_t value_27 = memory->read(memory->context, value_9 + (31232u), 4u);
    memory->write(memory->context, value_27 + 0x6bu, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08820064(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x089f0000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = value_2 + (8928u);
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x089173b8u, 0x08820080u, sp, arguments_5, &returned_5);
    uint32_t value_8 = 0x08a30000u;
    uint32_t value_9 = 0u | 0x1u;
    uint32_t value_10 = 0u | 0x1u;
    uint32_t value_12 = value_8 + (9384u);
    const uint32_t arguments_10[4] = { value_12, value_10, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x089226a4u, 0x08820094u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0x08a30000u;
    uint32_t value_14 = 0u | 0x1u;
    uint32_t value_15 = 0u | 0u;
    uint32_t value_17 = value_13 + (10104u);
    const uint32_t arguments_15[4] = { value_17, value_14, value_15, returned_10.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08913e9cu, 0x088200a8u, sp, arguments_15, &returned_15);
    uint32_t value_18 = 0x08a20000u;
    uint32_t value_19 = value_18 + (29456u);
    uint32_t value_20 = 0x089a0000u;
    uint32_t value_21 = value_19 | 0u;
    uint32_t value_22 = 0u | 0xbu;
    uint32_t value_23 = 0u | 0u;
    uint32_t value_25 = value_20 + (25400u);
    const uint32_t arguments_23[4] = { value_21, value_22, value_23, value_25 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08923024u, 0x088200c8u, sp, arguments_23, &returned_23);
    uint32_t value_27 = value_19 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_23.a1, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x089233acu, 0x088200d0u, sp, arguments_25, &returned_25);
    uint32_t value_28 = 0x08a30000u;
    uint32_t value_29 = value_28 - 19504u;
    memory->write(memory->context, value_29 + 0x2cu, 4u, value_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0891b678(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 + (8716u), 4u);
    uint32_t value_7 = 0u | 0x1u;
    uint32_t value_9 = 0u | 0u;
    const uint32_t arguments_7[4] = { value_6, value_7, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x089a51f8u, 0x0891b69cu, sp, arguments_7, &returned_7);
    const uint32_t arguments_9[4] = { returned_7.a0, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x089a52f8u, 0x0891b6a4u, sp, arguments_9, &returned_9);
    uint32_t value_12 = returned_9.v0 | 0u;
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 + (4096u);
    uint32_t value_15 = 0u | 0u;
    uint32_t value_17 = 0u | 0x1200u;
    const uint32_t arguments_15[4] = { value_14, value_15, value_17, returned_9.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0898c634u, 0x0891b6bcu, sp, arguments_15, &returned_15);
    uint32_t value_18 = 0x089d0000u;
    memory->write(memory->context, value_18 + 0x2200u, 4u, 0u);
    uint32_t value_20 = 0x089d0000u;
    memory->write(memory->context, value_20 + 0x2204u, 4u, 0u);
    uint32_t value_22 = 0x089d0000u;
    memory->write(memory->context, value_22 + 0x2208u, 4u, 0u);
    uint32_t value_24 = 0x089b0000u;
    memory->write(memory->context, value_24 + 0x58b8u, 4u, 0u);
    uint32_t value_27 = value_12 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x089a5300u, 0x0891b6e4u, sp, arguments_25, &returned_25);
    uint32_t value_28 = memory->read(memory->context, value_5 + (8716u), 4u);
    uint32_t value_30 = 0u | 0x1u;
    const uint32_t arguments_28[4] = { value_28, value_30, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x089a51f0u, 0x0891b6f0u, sp, arguments_28, &returned_28);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_28.v0;
}

uint32_t mhx_08917ed8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x089b0000u;
    uint32_t value_5 = 0x08910000u;
    uint32_t value_6 = 0u | 0u;
    uint32_t value_7 = value_4 - 30436u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_5 + (32680u);
    const uint32_t arguments_8[4] = { value_7, value_10, value_6, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089a5238u, 0x08917f00u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_3 + 0x0u, 4u, returned_8.v0);
    uint32_t value_13 = returned_8.v0 | 0u;
    const uint32_t arguments_11[4] = { value_13, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089a5630u, 0x08917f0cu, sp, arguments_11, &returned_11);
    const uint32_t arguments_13[4] = { returned_11.a0, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x089a5620u, 0x08917f14u, sp, arguments_13, &returned_13);
    uint32_t value_16 = 0x089b0000u;
    memory->write(memory->context, value_3 + 0x8u, 4u, returned_13.v0);
    uint32_t value_18 = value_3 + (16u);
    uint32_t value_19 = 0u - 1u;
    uint32_t value_21 = value_16 + (22600u);
    const uint32_t arguments_19[4] = { value_19, value_18, value_21, returned_13.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x089177f8u, 0x08917f2cu, sp, arguments_19, &returned_19);
    uint32_t value_22 = 0x089b0000u;
    uint32_t value_23 = value_3 + (104u);
    uint32_t value_24 = 0u - 1u;
    uint32_t value_25 = 0u - 1u;
    uint32_t value_27 = value_22 + (22615u);
    const uint32_t arguments_25[4] = { value_24, value_23, value_27, value_25 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08917898u, 0x08917f44u, sp, arguments_25, &returned_25);
    uint32_t value_28 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0xcu, 4u, value_28);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_25.v0;
}

uint32_t mhx_0891a2f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a3 | 0u;
    uint32_t value_6 = in->base.registers.a2 | 0u;
    uint32_t value_7 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    memory->write(memory->context, sp + 32u, 4u, in->base.ra);
    uint32_t value_11 = in->base.registers.a0 | 0u;
    const uint32_t arguments_9[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891d2a8u, 0x0891a31cu, sp, arguments_9, &returned_9);
    const uint32_t arguments_11[4] = { returned_9.a0, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0891d370u, 0x0891a324u, sp, arguments_11, &returned_11);
    uint32_t value_15 = value_7 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0892180cu, 0x0891a32cu, sp, arguments_13, &returned_13);
    uint32_t value_16 = 0x08920000u;
    uint32_t value_18 = value_16 - 9060u;
    const uint32_t arguments_16[4] = { value_18, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x089218e4u, 0x0891a338u, sp, arguments_16, &returned_16);
    uint32_t value_19 = value_6 | 0u;
    uint32_t value_21 = value_5 | 0u;
    const uint32_t arguments_19[4] = { value_19, value_21, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0892141cu, 0x0891a344u, sp, arguments_19, &returned_19);
    uint32_t value_22 = 0x089b0000u;
    memory->write(memory->context, value_22 + 0x58a8u, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return returned_19.v0;
}

uint32_t mhx_0891ebb0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 40u, 4u, in->base.ra);
    const uint32_t arguments_2[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x0891da6cu, 0x0891ebc0u, sp, arguments_2, &returned_2);
    const uint32_t arguments_4[4] = { returned_2.a0, returned_2.a1, returned_2.a2, returned_2.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0891d6c0u, 0x0891ebc8u, sp, arguments_4, &returned_4);
    const uint32_t arguments_6[4] = { returned_4.a0, returned_4.a1, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0891d4f4u, 0x0891ebd0u, sp, arguments_6, &returned_6);
    const uint32_t arguments_8[4] = { returned_6.a0, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0891e4f0u, 0x0891ebd8u, sp, arguments_8, &returned_8);
    uint32_t value_11 = 0x089d0000u;
    uint32_t value_12 = 0u - 1u;
    memory->write(memory->context, value_11 + 0x443cu, 4u, 0u);
    memory->write(memory->context, sp + 0x10u, 4u, value_12);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    uint32_t value_17 = 0u | 0x1u;
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, value_17);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_22 = sp + (16u);
    const uint32_t arguments_20[4] = { value_22, value_12, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x0891eee0u, 0x0891ec08u, sp, arguments_20, &returned_20);
    uint32_t value_23 = 0u | 0u;
    (void)memory->read(memory->context, sp + 40u, 4u);
    return value_23;
}

uint32_t mhx_0891fa84(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0891f984u, 0x0891fa98u, sp, arguments_3, &returned_3);
    const uint32_t arguments_5[4] = { returned_3.a0, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891fad0u, 0x0891faa0u, sp, arguments_5, &returned_5);
    uint32_t value_9 = 0u | 0x7fu;
    const uint32_t arguments_7[4] = { value_9, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0891fbb8u, 0x0891faa8u, sp, arguments_7, &returned_7);
    const uint32_t arguments_9[4] = { returned_7.a0, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891cbf8u, 0x0891fab0u, sp, arguments_9, &returned_9);
    const uint32_t arguments_11[4] = { returned_9.a0, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0891f9acu, 0x0891fab8u, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0x089d0000u;
    memory->write(memory->context, value_14 + 0x498cu, 4u, value_5);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_088342b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (11u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_5 = value_2 != 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_15 = 0u | 0x1u;
        memory->write(memory->context, value_7 + 0x8u, 1u, value_15 & 0xffu);
        memory->write(memory->context, value_7 + 0x9u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x9u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0xau, 1u, 0u & 0xffu);
        uint32_t value_20 = 0u | 0x5u;
        memory->write(memory->context, value_7 + 0xcu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0xdu, 1u, value_20 & 0xffu);
        memory->write(memory->context, value_7 + 0xeu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0xfu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x10u, 1u, 0u & 0xffu);
        uint32_t value_26 = 0x08a20000u;
        memory->write(memory->context, value_7 + 0x11u, 1u, 0u & 0xffu);
        uint32_t value_28 = value_26 + (31256u);
        uint32_t value_29 = 0x00040000u;
        memory->write(memory->context, value_7 + 0x12u, 1u, 0u & 0xffu);
        uint32_t value_31 = value_28 | 0u;
        uint32_t value_33 = value_29 + (64u);
        const uint32_t arguments_31[4] = { value_31, value_33, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x08980a1cu, 0x0883433cu, sp, arguments_31, &returned_31);
        uint32_t value_34 = 0x00050000u;
        memory->write(memory->context, value_7 + 0x5cu, 4u, returned_31.v0);
        uint32_t value_36 = value_28 | 0u;
        uint32_t value_38 = value_34 + (64u);
        const uint32_t arguments_36[4] = { value_36, value_38, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, 0x08980a1cu, 0x08834350u, sp, arguments_36, &returned_36);
        memory->write(memory->context, value_7 + 0x60u, 4u, returned_36.v0);
        uint32_t value_40 = value_28 | 0u;
        uint32_t value_42 = 0u | 0x40u;
        const uint32_t arguments_40[4] = { value_40, value_42, returned_36.a2, returned_36.a3 };
        mhx_call_registers returned_40;
        environment->call(memory->context, 0x08980a1cu, 0x08834360u, sp, arguments_40, &returned_40);
        uint32_t value_43 = 0x00060000u;
        memory->write(memory->context, value_7 + 0x64u, 4u, returned_40.v0);
        uint32_t value_45 = value_28 | 0u;
        uint32_t value_47 = value_43 + (64u);
        const uint32_t arguments_45[4] = { value_45, value_47, returned_40.a2, returned_40.a3 };
        mhx_call_registers returned_45;
        environment->call(memory->context, 0x08980a1cu, 0x08834374u, sp, arguments_45, &returned_45);
        memory->write(memory->context, value_7 + 0x68u, 4u, returned_45.v0);
        uint32_t value_49 = value_28 | 0u;
        uint32_t value_51 = 0u | 0x30u;
        const uint32_t arguments_49[4] = { value_49, value_51, returned_45.a2, returned_45.a3 };
        mhx_call_registers returned_49;
        environment->call(memory->context, 0x08980a1cu, 0x08834384u, sp, arguments_49, &returned_49);
        memory->write(memory->context, value_7 + 0x15u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x6cu, 4u, returned_49.v0);
        uint32_t value_54 = (memory->read(memory->context, value_7 + (21u), 1u) & 0xffu);
        uint32_t value_55 = 0x089b0000u;
        uint32_t value_56 = value_55 - 8011u;
        memory->write(memory->context, value_7 + 0x13u, 1u, 0u & 0xffu);
        uint32_t value_58 = value_54 + value_56;
        uint32_t value_59 = (memory->read(memory->context, value_58 + (1u), 1u) & 0xffu);
        memory->write(memory->context, value_7 + 0x5bu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x14u, 1u, value_59 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_49.v0;
    }
    uint32_t value_9 = value_7 | 0u;
    const uint32_t arguments_7[4] = { value_9, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x088344e0u, 0x088342dcu, sp, arguments_7, &returned_7);
    int take_branch_9 = returned_7.v0 == 0u;
    uint32_t value_11 = 0u | 0x1u;
    if (take_branch_9) {
        memory->write(memory->context, value_7 + 0x8u, 1u, value_11 & 0xffu);
        memory->write(memory->context, value_7 + 0x9u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x9u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0xau, 1u, 0u & 0xffu);
        uint32_t value_20 = 0u | 0x5u;
        memory->write(memory->context, value_7 + 0xcu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0xdu, 1u, value_20 & 0xffu);
        memory->write(memory->context, value_7 + 0xeu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0xfu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x10u, 1u, 0u & 0xffu);
        uint32_t value_26 = 0x08a20000u;
        memory->write(memory->context, value_7 + 0x11u, 1u, 0u & 0xffu);
        uint32_t value_28 = value_26 + (31256u);
        uint32_t value_29 = 0x00040000u;
        memory->write(memory->context, value_7 + 0x12u, 1u, 0u & 0xffu);
        uint32_t value_31 = value_28 | 0u;
        uint32_t value_33 = value_29 + (64u);
        const uint32_t arguments_31[4] = { value_31, value_33, returned_7.a2, returned_7.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x08980a1cu, 0x0883433cu, sp, arguments_31, &returned_31);
        uint32_t value_34 = 0x00050000u;
        memory->write(memory->context, value_7 + 0x5cu, 4u, returned_31.v0);
        uint32_t value_36 = value_28 | 0u;
        uint32_t value_38 = value_34 + (64u);
        const uint32_t arguments_36[4] = { value_36, value_38, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_36;
        environment->call(memory->context, 0x08980a1cu, 0x08834350u, sp, arguments_36, &returned_36);
        memory->write(memory->context, value_7 + 0x60u, 4u, returned_36.v0);
        uint32_t value_40 = value_28 | 0u;
        uint32_t value_42 = 0u | 0x40u;
        const uint32_t arguments_40[4] = { value_40, value_42, returned_36.a2, returned_36.a3 };
        mhx_call_registers returned_40;
        environment->call(memory->context, 0x08980a1cu, 0x08834360u, sp, arguments_40, &returned_40);
        uint32_t value_43 = 0x00060000u;
        memory->write(memory->context, value_7 + 0x64u, 4u, returned_40.v0);
        uint32_t value_45 = value_28 | 0u;
        uint32_t value_47 = value_43 + (64u);
        const uint32_t arguments_45[4] = { value_45, value_47, returned_40.a2, returned_40.a3 };
        mhx_call_registers returned_45;
        environment->call(memory->context, 0x08980a1cu, 0x08834374u, sp, arguments_45, &returned_45);
        memory->write(memory->context, value_7 + 0x68u, 4u, returned_45.v0);
        uint32_t value_49 = value_28 | 0u;
        uint32_t value_51 = 0u | 0x30u;
        const uint32_t arguments_49[4] = { value_49, value_51, returned_45.a2, returned_45.a3 };
        mhx_call_registers returned_49;
        environment->call(memory->context, 0x08980a1cu, 0x08834384u, sp, arguments_49, &returned_49);
        memory->write(memory->context, value_7 + 0x15u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x6cu, 4u, returned_49.v0);
        uint32_t value_54 = (memory->read(memory->context, value_7 + (21u), 1u) & 0xffu);
        uint32_t value_55 = 0x089b0000u;
        uint32_t value_56 = value_55 - 8011u;
        memory->write(memory->context, value_7 + 0x13u, 1u, 0u & 0xffu);
        uint32_t value_58 = value_54 + value_56;
        uint32_t value_59 = (memory->read(memory->context, value_58 + (1u), 1u) & 0xffu);
        memory->write(memory->context, value_7 + 0x5bu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x14u, 1u, value_59 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_49.v0;
    }
    memory->write(memory->context, value_7 + 0x8u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x9u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x9u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0xau, 1u, 0u & 0xffu);
    uint32_t value_20 = 0u | 0x5u;
    memory->write(memory->context, value_7 + 0xcu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0xdu, 1u, value_20 & 0xffu);
    memory->write(memory->context, value_7 + 0xeu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0xfu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x10u, 1u, 0u & 0xffu);
    uint32_t value_26 = 0x08a20000u;
    memory->write(memory->context, value_7 + 0x11u, 1u, 0u & 0xffu);
    uint32_t value_28 = value_26 + (31256u);
    uint32_t value_29 = 0x00040000u;
    memory->write(memory->context, value_7 + 0x12u, 1u, 0u & 0xffu);
    uint32_t value_31 = value_28 | 0u;
    uint32_t value_33 = value_29 + (64u);
    const uint32_t arguments_31[4] = { value_31, value_33, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x08980a1cu, 0x0883433cu, sp, arguments_31, &returned_31);
    uint32_t value_34 = 0x00050000u;
    memory->write(memory->context, value_7 + 0x5cu, 4u, returned_31.v0);
    uint32_t value_36 = value_28 | 0u;
    uint32_t value_38 = value_34 + (64u);
    const uint32_t arguments_36[4] = { value_36, value_38, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_36;
    environment->call(memory->context, 0x08980a1cu, 0x08834350u, sp, arguments_36, &returned_36);
    memory->write(memory->context, value_7 + 0x60u, 4u, returned_36.v0);
    uint32_t value_40 = value_28 | 0u;
    uint32_t value_42 = 0u | 0x40u;
    const uint32_t arguments_40[4] = { value_40, value_42, returned_36.a2, returned_36.a3 };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x08980a1cu, 0x08834360u, sp, arguments_40, &returned_40);
    uint32_t value_43 = 0x00060000u;
    memory->write(memory->context, value_7 + 0x64u, 4u, returned_40.v0);
    uint32_t value_45 = value_28 | 0u;
    uint32_t value_47 = value_43 + (64u);
    const uint32_t arguments_45[4] = { value_45, value_47, returned_40.a2, returned_40.a3 };
    mhx_call_registers returned_45;
    environment->call(memory->context, 0x08980a1cu, 0x08834374u, sp, arguments_45, &returned_45);
    memory->write(memory->context, value_7 + 0x68u, 4u, returned_45.v0);
    uint32_t value_49 = value_28 | 0u;
    uint32_t value_51 = 0u | 0x30u;
    const uint32_t arguments_49[4] = { value_49, value_51, returned_45.a2, returned_45.a3 };
    mhx_call_registers returned_49;
    environment->call(memory->context, 0x08980a1cu, 0x08834384u, sp, arguments_49, &returned_49);
    memory->write(memory->context, value_7 + 0x15u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x6cu, 4u, returned_49.v0);
    uint32_t value_54 = (memory->read(memory->context, value_7 + (21u), 1u) & 0xffu);
    uint32_t value_55 = 0x089b0000u;
    uint32_t value_56 = value_55 - 8011u;
    memory->write(memory->context, value_7 + 0x13u, 1u, 0u & 0xffu);
    uint32_t value_58 = value_54 + value_56;
    uint32_t value_59 = (memory->read(memory->context, value_58 + (1u), 1u) & 0xffu);
    memory->write(memory->context, value_7 + 0x5bu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x14u, 1u, value_59 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_49.v0;
}

uint32_t mhx_08804cfc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0x089f0000u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = value_3 + (10752u);
    uint32_t value_7 = memory->read(memory->context, value_6 + (556u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[4]);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    int take_branch_11 = value_5 != value_7;
    uint32_t value_13 = 0x08a20000u;
    if (take_branch_11) {
        uint32_t value_18 = value_5 | 0u;
        const uint32_t arguments_16[4] = { value_18, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x0880434cu, 0x08804d44u, sp, arguments_16, &returned_16);
        uint32_t value_19 = returned_16.v0 | 0u;
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_16.a1, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08804354u, 0x08804d50u, sp, arguments_19, &returned_19);
        uint32_t value_22 = returned_19.v0 | 0u;
        uint32_t value_23 = value_19 | 0u;
        uint32_t value_25 = value_22 | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08804364u, 0x08804d60u, sp, arguments_23, &returned_23);
        uint32_t value_26 = value_22 | 0u;
        uint32_t value_28 = value_19 | 0u;
        const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x0880435cu, 0x08804d6cu, sp, arguments_26, &returned_26);
        uint32_t value_29 = memory->read(memory->context, value_6 + (516u), 4u);
        int take_branch_29 = value_29 != 0u;
        if (take_branch_29) {
            uint32_t value_31 = memory->read(memory->context, value_6 + (536u), 4u);
            uint32_t value_37 = value_5 | 0u;
            const uint32_t arguments_35[4] = { value_31, value_37, returned_26.a2, returned_26.a3 };
            mhx_call_registers returned_35;
            environment->call(memory->context, 0x08804364u, 0x08804d90u, sp, arguments_35, &returned_35);
            uint32_t value_38 = memory->read(memory->context, value_13 + (29120u), 4u);
            uint32_t value_39 = value_38 - 1u;
            memory->write(memory->context, value_6 + 0x218u, 4u, value_5);
            memory->write(memory->context, value_13 + 0x71c0u, 4u, value_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            return returned_35.v0;
        }
        uint32_t value_32 = memory->read(memory->context, value_13 + (29120u), 4u);
        memory->write(memory->context, value_6 + 0x204u, 4u, value_5);
        uint32_t value_35 = value_32 - 1u;
        memory->write(memory->context, value_6 + 0x218u, 4u, value_5);
        memory->write(memory->context, value_13 + 0x71c0u, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_26.v0;
    }
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_15, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08804354u, 0x08804d38u, sp, arguments_13, &returned_13);
    memory->write(memory->context, value_6 + 0x22cu, 4u, returned_13.v0);
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0880434cu, 0x08804d44u, sp, arguments_16, &returned_16);
    uint32_t value_19 = returned_16.v0 | 0u;
    uint32_t value_21 = value_5 | 0u;
    const uint32_t arguments_19[4] = { value_21, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08804354u, 0x08804d50u, sp, arguments_19, &returned_19);
    uint32_t value_22 = returned_19.v0 | 0u;
    uint32_t value_23 = value_19 | 0u;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08804364u, 0x08804d60u, sp, arguments_23, &returned_23);
    uint32_t value_26 = value_22 | 0u;
    uint32_t value_28 = value_19 | 0u;
    const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x0880435cu, 0x08804d6cu, sp, arguments_26, &returned_26);
    uint32_t value_29 = memory->read(memory->context, value_6 + (516u), 4u);
    int take_branch_29 = value_29 != 0u;
    if (take_branch_29) {
        uint32_t value_31 = memory->read(memory->context, value_6 + (536u), 4u);
        uint32_t value_37 = value_5 | 0u;
        const uint32_t arguments_35[4] = { value_31, value_37, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_35;
        environment->call(memory->context, 0x08804364u, 0x08804d90u, sp, arguments_35, &returned_35);
        uint32_t value_38 = memory->read(memory->context, value_13 + (29120u), 4u);
        uint32_t value_39 = value_38 - 1u;
        memory->write(memory->context, value_6 + 0x218u, 4u, value_5);
        memory->write(memory->context, value_13 + 0x71c0u, 4u, value_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_35.v0;
    }
    uint32_t value_32 = memory->read(memory->context, value_13 + (29120u), 4u);
    memory->write(memory->context, value_6 + 0x204u, 4u, value_5);
    uint32_t value_35 = value_32 - 1u;
    memory->write(memory->context, value_6 + 0x218u, 4u, value_5);
    memory->write(memory->context, value_13 + 0x71c0u, 4u, value_35);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_26.v0;
}

uint32_t mhx_0880537c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0x089f0000u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = value_3 + (10752u);
    uint32_t value_7 = memory->read(memory->context, value_6 + (556u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[4]);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    int take_branch_11 = value_5 != value_7;
    uint32_t value_13 = 0x08a20000u;
    if (take_branch_11) {
        uint32_t value_18 = value_5 | 0u;
        const uint32_t arguments_16[4] = { value_18, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x0880434cu, 0x088053c4u, sp, arguments_16, &returned_16);
        uint32_t value_19 = returned_16.v0 | 0u;
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_16.a1, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08804354u, 0x088053d0u, sp, arguments_19, &returned_19);
        uint32_t value_22 = returned_19.v0 | 0u;
        uint32_t value_23 = value_19 | 0u;
        uint32_t value_25 = value_22 | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08804364u, 0x088053e0u, sp, arguments_23, &returned_23);
        uint32_t value_26 = value_22 | 0u;
        uint32_t value_28 = value_19 | 0u;
        const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x0880435cu, 0x088053ecu, sp, arguments_26, &returned_26);
        uint32_t value_29 = memory->read(memory->context, value_6 + (520u), 4u);
        int take_branch_29 = value_29 != 0u;
        if (take_branch_29) {
            uint32_t value_31 = memory->read(memory->context, value_6 + (540u), 4u);
            uint32_t value_37 = value_5 | 0u;
            const uint32_t arguments_35[4] = { value_31, value_37, returned_26.a2, returned_26.a3 };
            mhx_call_registers returned_35;
            environment->call(memory->context, 0x08804364u, 0x08805410u, sp, arguments_35, &returned_35);
            uint32_t value_38 = memory->read(memory->context, value_13 + (29124u), 4u);
            uint32_t value_39 = value_38 - 1u;
            memory->write(memory->context, value_6 + 0x21cu, 4u, value_5);
            memory->write(memory->context, value_13 + 0x71c4u, 4u, value_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            return returned_35.v0;
        }
        uint32_t value_32 = memory->read(memory->context, value_13 + (29124u), 4u);
        memory->write(memory->context, value_6 + 0x208u, 4u, value_5);
        uint32_t value_35 = value_32 - 1u;
        memory->write(memory->context, value_6 + 0x21cu, 4u, value_5);
        memory->write(memory->context, value_13 + 0x71c4u, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_26.v0;
    }
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_15, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08804354u, 0x088053b8u, sp, arguments_13, &returned_13);
    memory->write(memory->context, value_6 + 0x22cu, 4u, returned_13.v0);
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0880434cu, 0x088053c4u, sp, arguments_16, &returned_16);
    uint32_t value_19 = returned_16.v0 | 0u;
    uint32_t value_21 = value_5 | 0u;
    const uint32_t arguments_19[4] = { value_21, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08804354u, 0x088053d0u, sp, arguments_19, &returned_19);
    uint32_t value_22 = returned_19.v0 | 0u;
    uint32_t value_23 = value_19 | 0u;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08804364u, 0x088053e0u, sp, arguments_23, &returned_23);
    uint32_t value_26 = value_22 | 0u;
    uint32_t value_28 = value_19 | 0u;
    const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x0880435cu, 0x088053ecu, sp, arguments_26, &returned_26);
    uint32_t value_29 = memory->read(memory->context, value_6 + (520u), 4u);
    int take_branch_29 = value_29 != 0u;
    if (take_branch_29) {
        uint32_t value_31 = memory->read(memory->context, value_6 + (540u), 4u);
        uint32_t value_37 = value_5 | 0u;
        const uint32_t arguments_35[4] = { value_31, value_37, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_35;
        environment->call(memory->context, 0x08804364u, 0x08805410u, sp, arguments_35, &returned_35);
        uint32_t value_38 = memory->read(memory->context, value_13 + (29124u), 4u);
        uint32_t value_39 = value_38 - 1u;
        memory->write(memory->context, value_6 + 0x21cu, 4u, value_5);
        memory->write(memory->context, value_13 + 0x71c4u, 4u, value_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_35.v0;
    }
    uint32_t value_32 = memory->read(memory->context, value_13 + (29124u), 4u);
    memory->write(memory->context, value_6 + 0x208u, 4u, value_5);
    uint32_t value_35 = value_32 - 1u;
    memory->write(memory->context, value_6 + 0x21cu, 4u, value_5);
    memory->write(memory->context, value_13 + 0x71c4u, 4u, value_35);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_26.v0;
}

uint32_t mhx_088056ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0x089f0000u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = value_3 + (10752u);
    uint32_t value_7 = memory->read(memory->context, value_6 + (556u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[4]);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    int take_branch_11 = value_5 != value_7;
    uint32_t value_13 = 0x08a20000u;
    if (take_branch_11) {
        uint32_t value_18 = value_5 | 0u;
        const uint32_t arguments_16[4] = { value_18, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x0880434cu, 0x08805734u, sp, arguments_16, &returned_16);
        uint32_t value_19 = returned_16.v0 | 0u;
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_16.a1, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08804354u, 0x08805740u, sp, arguments_19, &returned_19);
        uint32_t value_22 = returned_19.v0 | 0u;
        uint32_t value_23 = value_19 | 0u;
        uint32_t value_25 = value_22 | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08804364u, 0x08805750u, sp, arguments_23, &returned_23);
        uint32_t value_26 = value_22 | 0u;
        uint32_t value_28 = value_19 | 0u;
        const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x0880435cu, 0x0880575cu, sp, arguments_26, &returned_26);
        uint32_t value_29 = memory->read(memory->context, value_6 + (528u), 4u);
        int take_branch_29 = value_29 != 0u;
        if (take_branch_29) {
            uint32_t value_31 = memory->read(memory->context, value_6 + (548u), 4u);
            uint32_t value_37 = value_5 | 0u;
            const uint32_t arguments_35[4] = { value_31, value_37, returned_26.a2, returned_26.a3 };
            mhx_call_registers returned_35;
            environment->call(memory->context, 0x08804364u, 0x08805780u, sp, arguments_35, &returned_35);
            uint32_t value_38 = memory->read(memory->context, value_13 + (29132u), 4u);
            uint32_t value_39 = value_38 - 1u;
            memory->write(memory->context, value_6 + 0x224u, 4u, value_5);
            memory->write(memory->context, value_13 + 0x71ccu, 4u, value_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            return returned_35.v0;
        }
        uint32_t value_32 = memory->read(memory->context, value_13 + (29132u), 4u);
        memory->write(memory->context, value_6 + 0x210u, 4u, value_5);
        uint32_t value_35 = value_32 - 1u;
        memory->write(memory->context, value_6 + 0x224u, 4u, value_5);
        memory->write(memory->context, value_13 + 0x71ccu, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_26.v0;
    }
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_15, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08804354u, 0x08805728u, sp, arguments_13, &returned_13);
    memory->write(memory->context, value_6 + 0x22cu, 4u, returned_13.v0);
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0880434cu, 0x08805734u, sp, arguments_16, &returned_16);
    uint32_t value_19 = returned_16.v0 | 0u;
    uint32_t value_21 = value_5 | 0u;
    const uint32_t arguments_19[4] = { value_21, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08804354u, 0x08805740u, sp, arguments_19, &returned_19);
    uint32_t value_22 = returned_19.v0 | 0u;
    uint32_t value_23 = value_19 | 0u;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08804364u, 0x08805750u, sp, arguments_23, &returned_23);
    uint32_t value_26 = value_22 | 0u;
    uint32_t value_28 = value_19 | 0u;
    const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x0880435cu, 0x0880575cu, sp, arguments_26, &returned_26);
    uint32_t value_29 = memory->read(memory->context, value_6 + (528u), 4u);
    int take_branch_29 = value_29 != 0u;
    if (take_branch_29) {
        uint32_t value_31 = memory->read(memory->context, value_6 + (548u), 4u);
        uint32_t value_37 = value_5 | 0u;
        const uint32_t arguments_35[4] = { value_31, value_37, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_35;
        environment->call(memory->context, 0x08804364u, 0x08805780u, sp, arguments_35, &returned_35);
        uint32_t value_38 = memory->read(memory->context, value_13 + (29132u), 4u);
        uint32_t value_39 = value_38 - 1u;
        memory->write(memory->context, value_6 + 0x224u, 4u, value_5);
        memory->write(memory->context, value_13 + 0x71ccu, 4u, value_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_35.v0;
    }
    uint32_t value_32 = memory->read(memory->context, value_13 + (29132u), 4u);
    memory->write(memory->context, value_6 + 0x210u, 4u, value_5);
    uint32_t value_35 = value_32 - 1u;
    memory->write(memory->context, value_6 + 0x224u, 4u, value_5);
    memory->write(memory->context, value_13 + 0x71ccu, 4u, value_35);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_26.v0;
}

uint32_t mhx_0880ac74(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0x089f0000u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = value_3 + (10752u);
    uint32_t value_7 = memory->read(memory->context, value_6 + (556u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[4]);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    int take_branch_11 = value_5 != value_7;
    uint32_t value_13 = 0x08a20000u;
    if (take_branch_11) {
        uint32_t value_18 = value_5 | 0u;
        const uint32_t arguments_16[4] = { value_18, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x0880434cu, 0x0880acbcu, sp, arguments_16, &returned_16);
        uint32_t value_19 = returned_16.v0 | 0u;
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_16.a1, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08804354u, 0x0880acc8u, sp, arguments_19, &returned_19);
        uint32_t value_22 = returned_19.v0 | 0u;
        uint32_t value_23 = value_19 | 0u;
        uint32_t value_25 = value_22 | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08804364u, 0x0880acd8u, sp, arguments_23, &returned_23);
        uint32_t value_26 = value_22 | 0u;
        uint32_t value_28 = value_19 | 0u;
        const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x0880435cu, 0x0880ace4u, sp, arguments_26, &returned_26);
        uint32_t value_29 = memory->read(memory->context, value_6 + (524u), 4u);
        int take_branch_29 = value_29 != 0u;
        if (take_branch_29) {
            uint32_t value_31 = memory->read(memory->context, value_6 + (544u), 4u);
            uint32_t value_37 = value_5 | 0u;
            const uint32_t arguments_35[4] = { value_31, value_37, returned_26.a2, returned_26.a3 };
            mhx_call_registers returned_35;
            environment->call(memory->context, 0x08804364u, 0x0880ad08u, sp, arguments_35, &returned_35);
            uint32_t value_38 = memory->read(memory->context, value_13 + (29128u), 4u);
            uint32_t value_39 = value_38 - 1u;
            memory->write(memory->context, value_6 + 0x220u, 4u, value_5);
            memory->write(memory->context, value_13 + 0x71c8u, 4u, value_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            return returned_35.v0;
        }
        uint32_t value_32 = memory->read(memory->context, value_13 + (29128u), 4u);
        memory->write(memory->context, value_6 + 0x20cu, 4u, value_5);
        uint32_t value_35 = value_32 - 1u;
        memory->write(memory->context, value_6 + 0x220u, 4u, value_5);
        memory->write(memory->context, value_13 + 0x71c8u, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_26.v0;
    }
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_15, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08804354u, 0x0880acb0u, sp, arguments_13, &returned_13);
    memory->write(memory->context, value_6 + 0x22cu, 4u, returned_13.v0);
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0880434cu, 0x0880acbcu, sp, arguments_16, &returned_16);
    uint32_t value_19 = returned_16.v0 | 0u;
    uint32_t value_21 = value_5 | 0u;
    const uint32_t arguments_19[4] = { value_21, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08804354u, 0x0880acc8u, sp, arguments_19, &returned_19);
    uint32_t value_22 = returned_19.v0 | 0u;
    uint32_t value_23 = value_19 | 0u;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08804364u, 0x0880acd8u, sp, arguments_23, &returned_23);
    uint32_t value_26 = value_22 | 0u;
    uint32_t value_28 = value_19 | 0u;
    const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x0880435cu, 0x0880ace4u, sp, arguments_26, &returned_26);
    uint32_t value_29 = memory->read(memory->context, value_6 + (524u), 4u);
    int take_branch_29 = value_29 != 0u;
    if (take_branch_29) {
        uint32_t value_31 = memory->read(memory->context, value_6 + (544u), 4u);
        uint32_t value_37 = value_5 | 0u;
        const uint32_t arguments_35[4] = { value_31, value_37, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_35;
        environment->call(memory->context, 0x08804364u, 0x0880ad08u, sp, arguments_35, &returned_35);
        uint32_t value_38 = memory->read(memory->context, value_13 + (29128u), 4u);
        uint32_t value_39 = value_38 - 1u;
        memory->write(memory->context, value_6 + 0x220u, 4u, value_5);
        memory->write(memory->context, value_13 + 0x71c8u, 4u, value_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_35.v0;
    }
    uint32_t value_32 = memory->read(memory->context, value_13 + (29128u), 4u);
    memory->write(memory->context, value_6 + 0x20cu, 4u, value_5);
    uint32_t value_35 = value_32 - 1u;
    memory->write(memory->context, value_6 + 0x220u, 4u, value_5);
    memory->write(memory->context, value_13 + 0x71c8u, 4u, value_35);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_26.v0;
}

uint32_t mhx_0880be9c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0x089f0000u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = value_3 + (10752u);
    uint32_t value_7 = memory->read(memory->context, value_6 + (556u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[4]);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    int take_branch_11 = value_5 != value_7;
    uint32_t value_13 = 0x08a20000u;
    if (take_branch_11) {
        uint32_t value_18 = value_5 | 0u;
        const uint32_t arguments_16[4] = { value_18, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x0880434cu, 0x0880bee4u, sp, arguments_16, &returned_16);
        uint32_t value_19 = returned_16.v0 | 0u;
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_16.a1, returned_16.a2, returned_16.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08804354u, 0x0880bef0u, sp, arguments_19, &returned_19);
        uint32_t value_22 = returned_19.v0 | 0u;
        uint32_t value_23 = value_19 | 0u;
        uint32_t value_25 = value_22 | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08804364u, 0x0880bf00u, sp, arguments_23, &returned_23);
        uint32_t value_26 = value_22 | 0u;
        uint32_t value_28 = value_19 | 0u;
        const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x0880435cu, 0x0880bf0cu, sp, arguments_26, &returned_26);
        uint32_t value_29 = memory->read(memory->context, value_6 + (532u), 4u);
        int take_branch_29 = value_29 != 0u;
        if (take_branch_29) {
            uint32_t value_31 = memory->read(memory->context, value_6 + (552u), 4u);
            uint32_t value_37 = value_5 | 0u;
            const uint32_t arguments_35[4] = { value_31, value_37, returned_26.a2, returned_26.a3 };
            mhx_call_registers returned_35;
            environment->call(memory->context, 0x08804364u, 0x0880bf30u, sp, arguments_35, &returned_35);
            uint32_t value_38 = memory->read(memory->context, value_13 + (29136u), 4u);
            uint32_t value_39 = value_38 - 1u;
            memory->write(memory->context, value_6 + 0x228u, 4u, value_5);
            memory->write(memory->context, value_13 + 0x71d0u, 4u, value_39);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            return returned_35.v0;
        }
        uint32_t value_32 = memory->read(memory->context, value_13 + (29136u), 4u);
        memory->write(memory->context, value_6 + 0x214u, 4u, value_5);
        uint32_t value_35 = value_32 - 1u;
        memory->write(memory->context, value_6 + 0x228u, 4u, value_5);
        memory->write(memory->context, value_13 + 0x71d0u, 4u, value_35);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_26.v0;
    }
    uint32_t value_15 = value_5 | 0u;
    const uint32_t arguments_13[4] = { value_15, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08804354u, 0x0880bed8u, sp, arguments_13, &returned_13);
    memory->write(memory->context, value_6 + 0x22cu, 4u, returned_13.v0);
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0880434cu, 0x0880bee4u, sp, arguments_16, &returned_16);
    uint32_t value_19 = returned_16.v0 | 0u;
    uint32_t value_21 = value_5 | 0u;
    const uint32_t arguments_19[4] = { value_21, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08804354u, 0x0880bef0u, sp, arguments_19, &returned_19);
    uint32_t value_22 = returned_19.v0 | 0u;
    uint32_t value_23 = value_19 | 0u;
    uint32_t value_25 = value_22 | 0u;
    const uint32_t arguments_23[4] = { value_23, value_25, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08804364u, 0x0880bf00u, sp, arguments_23, &returned_23);
    uint32_t value_26 = value_22 | 0u;
    uint32_t value_28 = value_19 | 0u;
    const uint32_t arguments_26[4] = { value_26, value_28, returned_23.a2, returned_23.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x0880435cu, 0x0880bf0cu, sp, arguments_26, &returned_26);
    uint32_t value_29 = memory->read(memory->context, value_6 + (532u), 4u);
    int take_branch_29 = value_29 != 0u;
    if (take_branch_29) {
        uint32_t value_31 = memory->read(memory->context, value_6 + (552u), 4u);
        uint32_t value_37 = value_5 | 0u;
        const uint32_t arguments_35[4] = { value_31, value_37, returned_26.a2, returned_26.a3 };
        mhx_call_registers returned_35;
        environment->call(memory->context, 0x08804364u, 0x0880bf30u, sp, arguments_35, &returned_35);
        uint32_t value_38 = memory->read(memory->context, value_13 + (29136u), 4u);
        uint32_t value_39 = value_38 - 1u;
        memory->write(memory->context, value_6 + 0x228u, 4u, value_5);
        memory->write(memory->context, value_13 + 0x71d0u, 4u, value_39);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_35.v0;
    }
    uint32_t value_32 = memory->read(memory->context, value_13 + (29136u), 4u);
    memory->write(memory->context, value_6 + 0x214u, 4u, value_5);
    uint32_t value_35 = value_32 - 1u;
    memory->write(memory->context, value_6 + 0x228u, 4u, value_5);
    memory->write(memory->context, value_13 + 0x71d0u, 4u, value_35);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_26.v0;
}

uint32_t mhx_0882067c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = value_3 << 24u;
    memory->write(memory->context, sp + 36u, 4u, in->saved[1]);
    uint32_t value_6 = ((value_4 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_7 = 0x089f0000u;
    memory->write(memory->context, sp + 40u, 4u, in->saved[2]);
    uint32_t value_9 = value_7 + (8928u);
    uint32_t value_10 = value_9 | 0u;
    uint32_t value_11 = 0u | 0x1u;
    uint32_t value_12 = value_6 | 0u;
    memory->write(memory->context, sp + 44u, 4u, in->base.ra);
    uint32_t value_15 = 0u - 1u;
    const uint32_t arguments_13[4] = { value_10, value_11, value_12, value_15 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08916a9cu, 0x088206b8u, sp, arguments_13, &returned_13);
    uint32_t value_16 = value_9 | 0u;
    uint32_t value_17 = 0u | 0x1u;
    uint32_t value_19 = value_6 | 0u;
    const uint32_t arguments_17[4] = { value_16, value_17, value_19, returned_13.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08916d44u, 0x088206c8u, sp, arguments_17, &returned_17);
    uint32_t value_20 = value_9 | 0u;
    uint32_t value_21 = 0u | 0x1u;
    uint32_t value_22 = 0u | 0x1u;
    uint32_t value_24 = value_3 | 0u;
    const uint32_t arguments_22[4] = { value_20, value_21, value_22, value_24 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0891740cu, 0x088206dcu, sp, arguments_22, &returned_22);
    uint32_t value_25 = value_9 | 0u;
    uint32_t value_26 = 0u | 0x1u;
    uint32_t value_27 = 0u | 0x2u;
    uint32_t value_29 = value_3 | 0u;
    const uint32_t arguments_27[4] = { value_25, value_26, value_27, value_29 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x0891740cu, 0x088206f0u, sp, arguments_27, &returned_27);
    uint32_t value_30 = value_9 | 0u;
    uint32_t value_31 = 0u | 0x1u;
    uint32_t value_32 = 0u | 0x3u;
    uint32_t value_34 = value_3 | 0u;
    const uint32_t arguments_32[4] = { value_30, value_31, value_32, value_34 };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x0891740cu, 0x08820704u, sp, arguments_32, &returned_32);
    uint32_t value_35 = 0x08a30000u;
    uint32_t value_36 = value_3 & 0xffffu;
    uint32_t value_37 = 0u | 0xfffdu;
    (void)value_37;
    uint32_t value_38 = 0u | 0u;
    uint32_t value_39 = 0u | 0u;
    uint32_t value_40 = 0u | 0u;
    (void)value_40;
    uint32_t value_42 = value_35 + (9056u);
    const uint32_t arguments_40[4] = { value_42, value_36, value_38, value_39 };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x08921b40u, 0x08820724u, sp, arguments_40, &returned_40);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return returned_40.v0;
}

uint32_t mhx_08804f64(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x08a20000u;
    uint32_t value_5 = 0u | 0x11u;
    uint32_t value_6 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_11 = value_4 + (30752u);
    const uint32_t arguments_9[4] = { value_11, value_5, value_6, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08924df4u, 0x08804f90u, sp, arguments_9, &returned_9);
    uint32_t value_12 = returned_9.v0 | 0u;
    int take_branch_12 = value_12 == 0u;
    uint32_t value_14 = value_3 | 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_9.v0;
    }
    uint32_t value_16 = value_12 | 0u;
    const uint32_t arguments_14[4] = { value_14, value_16, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08804e40u, 0x08804fa4u, sp, arguments_14, &returned_14);
    uint32_t value_17 = 0x08a20000u;
    uint32_t value_18 = value_17 + (30760u);
    uint32_t value_20 = value_18 | 0u;
    const uint32_t arguments_18[4] = { value_20, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x088214d4u, 0x08804fb4u, sp, arguments_18, &returned_18);
    uint32_t value_21 = value_18 | 0u;
    uint32_t value_23 = value_12 | 0u;
    const uint32_t arguments_21[4] = { value_21, value_23, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x08821888u, 0x08804fc0u, sp, arguments_21, &returned_21);
    uint32_t value_24 = (memory->read(memory->context, value_12 + (27u), 1u) & 0xffu);
    uint32_t value_25 = 0x08a20000u;
    uint32_t value_26 = value_25 + (30784u);
    memory->write(memory->context, value_26 + 0x12u, 1u, value_24 & 0xffu);
    uint32_t value_28 = (memory->read(memory->context, value_12 + (8u), 1u) & 0xffu);
    uint32_t value_29 = value_26 | 0u;
    memory->write(memory->context, value_26 + 0x11u, 1u, value_28 & 0xffu);
    uint32_t value_32 = (memory->read(memory->context, value_12 + (8u), 1u) & 0xffu);
    const uint32_t arguments_30[4] = { value_29, value_32, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x08820c4cu, 0x08804fe4u, sp, arguments_30, &returned_30);
    uint32_t value_33 = (memory->read(memory->context, value_12 + (9u), 1u) & 0xffu);
    uint32_t value_34 = (memory->read(memory->context, value_12 + (10u), 1u) & 0xffu);
    uint32_t value_36 = value_26 | 0u;
    const uint32_t arguments_34[4] = { value_36, value_33, value_34, returned_30.a3 };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x0882073cu, 0x08804ff4u, sp, arguments_34, &returned_34);
    memory->write(memory->context, value_3 + 0x8u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0xau, 2u, 0u & 0xffffu);
    uint32_t value_39 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0xcu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0xeu, 1u, value_39 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_34.v0;
}
