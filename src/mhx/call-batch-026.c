#include "call_context.h"

uint32_t mhx_08923024(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a2 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = ((memory->read(memory->context, in->base.registers.a0 + (1288u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = in->base.registers.a3 | 0u;
    uint32_t value_7 = value_2 & 0xffu;
    uint32_t value_8 = 0u - 1u;
    uint32_t value_9 = (value_4 ^ 0x80000000u) < 0x8000001fu;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_10 = value_9 != 0u;
    if (take_branch_10) {
        uint32_t value_12 = 0u | 0x0u;
        int take_branch_12 = value_12 != 0u;
        uint32_t value_14 = value_4 + (1u);
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return value_12;
        }
        uint32_t value_15 = memory->read(memory->context, value_5 + (1284u), 4u);
        memory->write(memory->context, value_5 + 0x508u, 2u, value_14 & 0xffffu);
        memory->write(memory->context, value_15 + 0x0u, 4u, in->base.registers.a1);
        uint32_t value_18 = memory->read(memory->context, value_5 + (1284u), 4u);
        memory->write(memory->context, value_18 + 0x4u, 4u, value_7);
        int take_branch_19 = value_6 == 0u;
        uint32_t value_21 = memory->read(memory->context, value_5 + (1284u), 4u);
        if (take_branch_19) {
            uint32_t value_26 = value_21 + (40u);
            uint32_t value_27 = value_5 + (1280u);
            memory->write(memory->context, value_5 + 0x504u, 4u, value_26);
            uint32_t value_29 = value_26 < value_27;
            int take_branch_29 = value_29 != 0u;
            uint32_t value_31 = ((memory->read(memory->context, value_5 + (1288u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            if (take_branch_29) {
                uint32_t value_34 = value_31 | 0u;
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return value_34;
            }
            uint32_t value_32 = value_26 - 1280u;
            memory->write(memory->context, value_5 + 0x504u, 4u, value_32);
            uint32_t value_34 = value_31 | 0u;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return value_34;
        }
        uint32_t value_22 = value_6 | 0u;
        uint32_t value_24 = value_21 + (8u);
        const uint32_t arguments_22[4] = { value_24, value_22, value_14, value_21 };
        mhx_call_registers returned_22;
        environment->call(memory->context, 0x0898c6c4u, 0x08923084u, sp, arguments_22, &returned_22);
        uint32_t value_25 = memory->read(memory->context, value_5 + (1284u), 4u);
        uint32_t value_26 = value_25 + (40u);
        uint32_t value_27 = value_5 + (1280u);
        memory->write(memory->context, value_5 + 0x504u, 4u, value_26);
        uint32_t value_29 = value_26 < value_27;
        int take_branch_29 = value_29 != 0u;
        uint32_t value_31 = ((memory->read(memory->context, value_5 + (1288u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        if (take_branch_29) {
            uint32_t value_34 = value_31 | 0u;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return value_34;
        }
        uint32_t value_32 = value_26 - 1280u;
        memory->write(memory->context, value_5 + 0x504u, 4u, value_32);
        uint32_t value_34 = value_31 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_34;
    }
    int take_branch_12 = value_8 != 0u;
    uint32_t value_14 = value_4 + (1u);
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_8;
    }
    uint32_t value_15 = memory->read(memory->context, value_5 + (1284u), 4u);
    memory->write(memory->context, value_5 + 0x508u, 2u, value_14 & 0xffffu);
    memory->write(memory->context, value_15 + 0x0u, 4u, in->base.registers.a1);
    uint32_t value_18 = memory->read(memory->context, value_5 + (1284u), 4u);
    memory->write(memory->context, value_18 + 0x4u, 4u, value_7);
    int take_branch_19 = value_6 == 0u;
    uint32_t value_21 = memory->read(memory->context, value_5 + (1284u), 4u);
    if (take_branch_19) {
        uint32_t value_26 = value_21 + (40u);
        uint32_t value_27 = value_5 + (1280u);
        memory->write(memory->context, value_5 + 0x504u, 4u, value_26);
        uint32_t value_29 = value_26 < value_27;
        int take_branch_29 = value_29 != 0u;
        uint32_t value_31 = ((memory->read(memory->context, value_5 + (1288u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        if (take_branch_29) {
            uint32_t value_34 = value_31 | 0u;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return value_34;
        }
        uint32_t value_32 = value_26 - 1280u;
        memory->write(memory->context, value_5 + 0x504u, 4u, value_32);
        uint32_t value_34 = value_31 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_34;
    }
    uint32_t value_22 = value_6 | 0u;
    uint32_t value_24 = value_21 + (8u);
    const uint32_t arguments_22[4] = { value_24, value_22, value_14, value_21 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0898c6c4u, 0x08923084u, sp, arguments_22, &returned_22);
    uint32_t value_25 = memory->read(memory->context, value_5 + (1284u), 4u);
    uint32_t value_26 = value_25 + (40u);
    uint32_t value_27 = value_5 + (1280u);
    memory->write(memory->context, value_5 + 0x504u, 4u, value_26);
    uint32_t value_29 = value_26 < value_27;
    int take_branch_29 = value_29 != 0u;
    uint32_t value_31 = ((memory->read(memory->context, value_5 + (1288u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_29) {
        uint32_t value_34 = value_31 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_34;
    }
    uint32_t value_32 = value_26 - 1280u;
    memory->write(memory->context, value_5 + 0x504u, 4u, value_32);
    uint32_t value_34 = value_31 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_34;
}

uint32_t mhx_08919628(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 0x10u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_9 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    uint32_t value_11 = 0u - 1u;
    memory->write(memory->context, sp + 44u, 4u, in->base.ra);
    int take_branch_12 = value_9 != value_11;
    uint32_t value_14 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    if (take_branch_12) {
        uint32_t value_18 = value_14 | 0x8u;
        memory->write(memory->context, sp + 0x10u, 2u, value_18 & 0xffffu);
        int take_branch_19 = in->base.registers.a1 == value_11;
        if (take_branch_19) {
            int take_branch_25 = in->base.registers.a2 == value_11;
            if (take_branch_25) {
                uint32_t value_33 = sp + (16u);
                const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_18 };
                mhx_call_registers returned_31;
                environment->call(memory->context, 0x089197e4u, 0x089196acu, sp, arguments_31, &returned_31);
                (void)memory->read(memory->context, sp + 44u, 4u);
                return returned_31.v0;
            }
            uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
            memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a2 & 0xffu);
            uint32_t value_30 = value_28 | 0x40u;
            memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
            uint32_t value_33 = sp + (16u);
            const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_18 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x089197e4u, 0x089196acu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 44u, 4u);
            return returned_31.v0;
        }
        uint32_t value_22 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a1 & 0xffu);
        uint32_t value_24 = value_22 | 0x20u;
        memory->write(memory->context, sp + 0x10u, 2u, value_24 & 0xffffu);
        int take_branch_25 = in->base.registers.a2 == value_11;
        if (take_branch_25) {
            uint32_t value_33 = sp + (16u);
            const uint32_t arguments_31[4] = { value_33, value_24, in->base.registers.a2, value_22 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x089197e4u, 0x089196acu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 44u, 4u);
            return returned_31.v0;
        }
        uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a2 & 0xffu);
        uint32_t value_30 = value_28 | 0x40u;
        memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
        uint32_t value_33 = sp + (16u);
        const uint32_t arguments_31[4] = { value_33, value_24, in->base.registers.a2, value_22 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x089197e4u, 0x089196acu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return returned_31.v0;
    }
    uint32_t value_15 = value_14 | 0x2u;
    memory->write(memory->context, sp + 0x10u, 2u, value_15 & 0xffffu);
    int take_branch_19 = in->base.registers.a1 == value_11;
    if (take_branch_19) {
        int take_branch_25 = in->base.registers.a2 == value_11;
        if (take_branch_25) {
            uint32_t value_33 = sp + (16u);
            const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_15 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x089197e4u, 0x089196acu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 44u, 4u);
            return returned_31.v0;
        }
        uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a2 & 0xffu);
        uint32_t value_30 = value_28 | 0x40u;
        memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
        uint32_t value_33 = sp + (16u);
        const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_15 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x089197e4u, 0x089196acu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return returned_31.v0;
    }
    uint32_t value_22 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a1 & 0xffu);
    uint32_t value_24 = value_22 | 0x20u;
    memory->write(memory->context, sp + 0x10u, 2u, value_24 & 0xffffu);
    int take_branch_25 = in->base.registers.a2 == value_11;
    if (take_branch_25) {
        uint32_t value_33 = sp + (16u);
        const uint32_t arguments_31[4] = { value_33, value_24, in->base.registers.a2, value_22 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x089197e4u, 0x089196acu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return returned_31.v0;
    }
    uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a2 & 0xffu);
    uint32_t value_30 = value_28 | 0x40u;
    memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
    uint32_t value_33 = sp + (16u);
    const uint32_t arguments_31[4] = { value_33, value_24, in->base.registers.a2, value_22 };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x089197e4u, 0x089196acu, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return returned_31.v0;
}

uint32_t mhx_0891c128(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 0x10u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    uint32_t value_10 = 0u - 1u;
    memory->write(memory->context, sp + 44u, 4u, in->base.ra);
    int take_branch_11 = in->base.registers.a0 != value_10;
    uint32_t value_13 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    if (take_branch_11) {
        uint32_t value_17 = value_13 | 0x8u;
        memory->write(memory->context, sp + 0x10u, 2u, value_17 & 0xffffu);
        memory->write(memory->context, sp + 0x14u, 1u, in->base.registers.a0 & 0xffu);
        int take_branch_19 = in->base.registers.a1 == value_10;
        if (take_branch_19) {
            int take_branch_25 = in->base.registers.a2 == value_10;
            if (take_branch_25) {
                uint32_t value_33 = sp + (16u);
                const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
                mhx_call_registers returned_31;
                environment->call(memory->context, 0x0891bea8u, 0x0891c1acu, sp, arguments_31, &returned_31);
                (void)memory->read(memory->context, sp + 44u, 4u);
                return returned_31.v0;
            }
            uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
            memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
            uint32_t value_30 = value_28 | 0x40u;
            memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
            uint32_t value_33 = sp + (16u);
            const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x0891bea8u, 0x0891c1acu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 44u, 4u);
            return returned_31.v0;
        }
        uint32_t value_22 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a1 & 0xffu);
        uint32_t value_24 = value_22 | 0x20u;
        memory->write(memory->context, sp + 0x10u, 2u, value_24 & 0xffffu);
        int take_branch_25 = in->base.registers.a2 == value_10;
        if (take_branch_25) {
            uint32_t value_33 = sp + (16u);
            const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x0891bea8u, 0x0891c1acu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 44u, 4u);
            return returned_31.v0;
        }
        uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
        uint32_t value_30 = value_28 | 0x40u;
        memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
        uint32_t value_33 = sp + (16u);
        const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0891bea8u, 0x0891c1acu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return returned_31.v0;
    }
    uint32_t value_14 = value_13 | 0x2u;
    memory->write(memory->context, sp + 0x10u, 2u, value_14 & 0xffffu);
    int take_branch_19 = in->base.registers.a1 == value_10;
    if (take_branch_19) {
        int take_branch_25 = in->base.registers.a2 == value_10;
        if (take_branch_25) {
            uint32_t value_33 = sp + (16u);
            const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x0891bea8u, 0x0891c1acu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 44u, 4u);
            return returned_31.v0;
        }
        uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
        uint32_t value_30 = value_28 | 0x40u;
        memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
        uint32_t value_33 = sp + (16u);
        const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0891bea8u, 0x0891c1acu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return returned_31.v0;
    }
    uint32_t value_22 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a1 & 0xffu);
    uint32_t value_24 = value_22 | 0x20u;
    memory->write(memory->context, sp + 0x10u, 2u, value_24 & 0xffffu);
    int take_branch_25 = in->base.registers.a2 == value_10;
    if (take_branch_25) {
        uint32_t value_33 = sp + (16u);
        const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0891bea8u, 0x0891c1acu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return returned_31.v0;
    }
    uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
    uint32_t value_30 = value_28 | 0x40u;
    memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
    uint32_t value_33 = sp + (16u);
    const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x0891bea8u, 0x0891c1acu, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return returned_31.v0;
}

uint32_t mhx_0891c1b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 0x10u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    uint32_t value_10 = 0u - 1u;
    memory->write(memory->context, sp + 44u, 4u, in->base.ra);
    int take_branch_11 = in->base.registers.a0 != value_10;
    uint32_t value_13 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    if (take_branch_11) {
        uint32_t value_17 = value_13 | 0x8u;
        memory->write(memory->context, sp + 0x10u, 2u, value_17 & 0xffffu);
        memory->write(memory->context, sp + 0x14u, 1u, in->base.registers.a0 & 0xffu);
        int take_branch_19 = in->base.registers.a1 == value_10;
        if (take_branch_19) {
            int take_branch_25 = in->base.registers.a2 == value_10;
            if (take_branch_25) {
                uint32_t value_33 = sp + (16u);
                const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
                mhx_call_registers returned_31;
                environment->call(memory->context, 0x0891bec8u, 0x0891c23cu, sp, arguments_31, &returned_31);
                (void)memory->read(memory->context, sp + 44u, 4u);
                return returned_31.v0;
            }
            uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
            memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
            uint32_t value_30 = value_28 | 0x40u;
            memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
            uint32_t value_33 = sp + (16u);
            const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x0891bec8u, 0x0891c23cu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 44u, 4u);
            return returned_31.v0;
        }
        uint32_t value_22 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a1 & 0xffu);
        uint32_t value_24 = value_22 | 0x20u;
        memory->write(memory->context, sp + 0x10u, 2u, value_24 & 0xffffu);
        int take_branch_25 = in->base.registers.a2 == value_10;
        if (take_branch_25) {
            uint32_t value_33 = sp + (16u);
            const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x0891bec8u, 0x0891c23cu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 44u, 4u);
            return returned_31.v0;
        }
        uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
        uint32_t value_30 = value_28 | 0x40u;
        memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
        uint32_t value_33 = sp + (16u);
        const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0891bec8u, 0x0891c23cu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return returned_31.v0;
    }
    uint32_t value_14 = value_13 | 0x2u;
    memory->write(memory->context, sp + 0x10u, 2u, value_14 & 0xffffu);
    int take_branch_19 = in->base.registers.a1 == value_10;
    if (take_branch_19) {
        int take_branch_25 = in->base.registers.a2 == value_10;
        if (take_branch_25) {
            uint32_t value_33 = sp + (16u);
            const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x0891bec8u, 0x0891c23cu, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 44u, 4u);
            return returned_31.v0;
        }
        uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
        uint32_t value_30 = value_28 | 0x40u;
        memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
        uint32_t value_33 = sp + (16u);
        const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0891bec8u, 0x0891c23cu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return returned_31.v0;
    }
    uint32_t value_22 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a1 & 0xffu);
    uint32_t value_24 = value_22 | 0x20u;
    memory->write(memory->context, sp + 0x10u, 2u, value_24 & 0xffffu);
    int take_branch_25 = in->base.registers.a2 == value_10;
    if (take_branch_25) {
        uint32_t value_33 = sp + (16u);
        const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x0891bec8u, 0x0891c23cu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 44u, 4u);
        return returned_31.v0;
    }
    uint32_t value_28 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
    uint32_t value_30 = value_28 | 0x40u;
    memory->write(memory->context, sp + 0x10u, 2u, value_30 & 0xffffu);
    uint32_t value_33 = sp + (16u);
    const uint32_t arguments_31[4] = { value_33, in->base.registers.a1, in->base.registers.a2, value_10 };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x0891bec8u, 0x0891c23cu, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return returned_31.v0;
}

uint32_t mhx_08808740(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08809b40u, 0x08808754u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0u | 0x3u;
    memory->write(memory->context, value_5 + 0x9u, 1u, value_6 & 0xffu);
    uint32_t value_8 = memory->read(memory->context, value_5 + (48u), 4u);
    uint32_t value_9 = (memory->read(memory->context, value_5 + (10u), 1u) & 0xffu);
    uint32_t value_10 = (memory->read(memory->context, value_8 + (1u), 1u) & 0xffu);
    uint32_t value_11 = value_10 & 0x3u;
    uint32_t value_12 = value_11 ^ 0x1u;
    uint32_t value_13 = value_9 | value_12;
    memory->write(memory->context, value_5 + 0xau, 1u, value_13 & 0xffu);
    uint32_t value_15 = (memory->read(memory->context, value_5 + (10u), 1u) & 0xffu);
    uint32_t value_16 = value_15 & 0x2u;
    int take_branch_16 = value_16 == 0u;
    memory->write(memory->context, value_5 + 0x12u, 1u, 0u & 0xffu);
    if (take_branch_16) {
        memory->write(memory->context, value_5 + 0x48u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    uint32_t value_19 = (memory->read(memory->context, value_5 + (73u), 1u) & 0xffu);
    uint32_t value_20 = value_19 - 1u;
    memory->write(memory->context, value_5 + 0x48u, 1u, value_20 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_3.v0;
}

uint32_t mhx_088aebf4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        uint32_t value_19 = 0u | 0x1u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_19 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = value_3 | 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = 0u | 0u;
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880701cu, 0x088aec28u, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_15 = value_14 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_15 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_0891bbf8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    uint32_t value_3 = in->base.registers.a2 | 0u;
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    uint32_t value_6 = 0x10000000u;
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    uint32_t value_8 = value_6 + (11u);
    memory->write(memory->context, sp + 0x10u, 4u, value_8);
    uint32_t value_10 = in->base.registers.a1 | 0u;
    uint32_t value_11 = in->base.registers.a0 | 0u;
    uint32_t value_12 = 0u | 0xffu;
    uint32_t value_13 = value_3 | 0u;
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    int take_branch_14 = in->base.registers.a0 != value_12;
    if (take_branch_14) {
        uint32_t value_16 = in->base.registers.a0 & 0xfu;
        uint32_t value_17 = value_10 & 0x7fu;
        memory->write(memory->context, sp + 0x18u, 1u, value_16 & 0xffu);
        memory->write(memory->context, sp + 0x20u, 1u, value_17 & 0xffu);
        memory->write(memory->context, sp + 0x1cu, 4u, value_13);
        uint32_t value_21 = sp + (16u);
        uint32_t value_22 = 0u | 0x1u;
        uint32_t value_24 = 0u | 0x14u;
        const uint32_t arguments_22[4] = { value_22, value_21, value_24, value_16 };
        mhx_call_registers returned_22;
        environment->call(memory->context, 0x0891b734u, 0x0891bc58u, sp, arguments_22, &returned_22);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_22.v0;
    }
    uint32_t value_17 = value_10 & 0x7fu;
    memory->write(memory->context, sp + 0x18u, 1u, value_11 & 0xffu);
    memory->write(memory->context, sp + 0x20u, 1u, value_17 & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, value_13);
    uint32_t value_21 = sp + (16u);
    uint32_t value_22 = 0u | 0x1u;
    uint32_t value_24 = 0u | 0x14u;
    const uint32_t arguments_22[4] = { value_22, value_21, value_24, value_11 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0891b734u, 0x0891bc58u, sp, arguments_22, &returned_22);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_22.v0;
}

uint32_t mhx_08840324(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_2 != value_3;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = value_7 | 0u;
    const uint32_t arguments_7[4] = { value_9, value_2, value_3, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08840a78u, 0x08840348u, sp, arguments_7, &returned_7);
    int take_branch_9 = returned_7.v0 == 0u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_7.v0;
    }
    uint32_t value_12 = ((memory->read(memory->context, value_7 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_12 & 0x2u;
    int take_branch_13 = value_13 == 0u;
    if (take_branch_13) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_7.v0;
    }
    uint32_t value_16 = (memory->read(memory->context, value_7 + (37u), 1u) & 0xffu);
    uint32_t value_17 = 0u | 0x10u;
    int take_branch_17 = value_16 == value_17;
    uint32_t value_19 = 0u | 0x10u;
    if (take_branch_17) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_7.v0;
    }
    memory->write(memory->context, value_7 + 0x25u, 1u, value_19 & 0xffu);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088a30bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (120u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = value_4 - 1u;
    if (take_branch_5) {
        uint32_t value_9 = 0u | 0xau;
        memory->write(memory->context, value_3 + 0xe4u, 1u, value_9 & 0xffu);
        uint32_t value_11 = value_3 | 0u;
        uint32_t value_12 = 0u | 0xdu;
        uint32_t value_13 = 0u | 0x1u;
        uint32_t value_15 = 0u | 0x10u;
        const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
        mhx_call_registers returned_13;
        environment->call(memory->context, 0x0880701cu, 0x088a30f8u, sp, arguments_13, &returned_13);
        uint32_t value_16 = 0u | 0x7u;
        memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_16 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_13.v0;
    }
    memory->write(memory->context, value_3 + 0x78u, 1u, value_7 & 0xffu);
    uint32_t value_9 = 0u | 0xau;
    memory->write(memory->context, value_3 + 0xe4u, 1u, value_9 & 0xffu);
    uint32_t value_11 = value_3 | 0u;
    uint32_t value_12 = 0u | 0xdu;
    uint32_t value_13 = 0u | 0x1u;
    uint32_t value_15 = 0u | 0x10u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0880701cu, 0x088a30f8u, sp, arguments_13, &returned_13);
    uint32_t value_16 = 0u | 0x7u;
    memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_16 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088a3724(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_14 = value_3 + (44u);
        uint32_t value_16 = 0u | 0u;
        const uint32_t arguments_14[4] = { value_16, value_14, value_7, in->base.registers.a3 };
        mhx_call_registers returned_14;
        environment->call(memory->context, 0x0894d068u, 0x088a3764u, sp, arguments_14, &returned_14);
        uint32_t value_17 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_17 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_14.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (116u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    uint32_t value_11 = 0u | 0x1u;
    if (take_branch_9) {
        uint32_t value_13 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_14 = value_3 + (44u);
        uint32_t value_16 = 0u | 0u;
        const uint32_t arguments_14[4] = { value_16, value_14, value_13, in->base.registers.a3 };
        mhx_call_registers returned_14;
        environment->call(memory->context, 0x0894d068u, 0x088a3764u, sp, arguments_14, &returned_14);
        uint32_t value_17 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_17 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_14.v0;
    }
    memory->write(memory->context, value_4 + 0x79u, 1u, value_11 & 0xffu);
    uint32_t value_13 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_14 = value_3 + (44u);
    uint32_t value_16 = 0u | 0u;
    const uint32_t arguments_14[4] = { value_16, value_14, value_13, in->base.registers.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0894d068u, 0x088a3764u, sp, arguments_14, &returned_14);
    uint32_t value_17 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_17 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}

uint32_t mhx_0883d8f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_12 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
        int take_branch_12 = value_12 == 0u;
        uint32_t value_14 = 0u | 0x1u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_15 = 0u | 0x18u;
        memory->write(memory->context, value_6 + 0x402u, 1u, value_14 & 0xffu);
        memory->write(memory->context, value_6 + 0x25u, 1u, value_15 & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x26u, 1u, value_7 & 0xffu);
    uint32_t value_9 = value_6 | 0u;
    uint32_t value_11 = 0u | 0x18u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0883fa20u, 0x0883d924u, sp, arguments_9, &returned_9);
    uint32_t value_12 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
    int take_branch_12 = value_12 == 0u;
    uint32_t value_14 = 0u | 0x1u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_9.v0;
    }
    uint32_t value_15 = 0u | 0x18u;
    memory->write(memory->context, value_6 + 0x402u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_6 + 0x25u, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088a95e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x2u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0x10u;
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, value_5, value_8 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0880701cu, 0x088a9608u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x7u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_9 & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_12 = 0u | 0xc000u;
    int take_branch_12 = value_11 != value_12;
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    if (take_branch_12) {
        uint32_t value_17 = 0u | 0x1u;
        memory->write(memory->context, value_3 + 0x27u, 1u, value_17 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_088a311c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (120u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = value_4 - 1u;
    if (take_branch_5) {
        uint32_t value_9 = value_3 | 0u;
        uint32_t value_10 = 0u | 0x9u;
        uint32_t value_11 = 0u | 0x1u;
        uint32_t value_13 = 0u | 0x10u;
        const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
        mhx_call_registers returned_11;
        environment->call(memory->context, 0x0880701cu, 0x088a3150u, sp, arguments_11, &returned_11);
        uint32_t value_14 = 0u | 0x8u;
        memory->write(memory->context, value_3 + 0x25u, 1u, value_14 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_11.v0;
    }
    memory->write(memory->context, value_3 + 0x78u, 1u, value_7 & 0xffu);
    uint32_t value_9 = value_3 | 0u;
    uint32_t value_10 = 0u | 0x9u;
    uint32_t value_11 = 0u | 0x1u;
    uint32_t value_13 = 0u | 0x10u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880701cu, 0x088a3150u, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0x8u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_088bf59c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
    int take_branch_10 = value_10 == 0u;
    uint32_t value_12 = value_3 | 0u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_14 = 0u | 0x2au;
    const uint32_t arguments_12[4] = { value_12, value_14, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088bfbc4u, 0x088bf5d4u, sp, arguments_12, &returned_12);
    uint32_t value_15 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_16 = value_15 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_16 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08913574(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = in->base.registers.a2 | 0u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891287cu, 0x08913590u, sp, arguments_5, &returned_5);
    int take_branch_7 = (returned_5.v0 ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_7) {
        memory->write(memory->context, value_7 + 0x0u, 4u, 0u);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_5.v0;
    }
    uint32_t value_10 = memory->read(memory->context, value_3 + (20u), 4u);
    uint32_t value_11 = memory->read(memory->context, value_3 + (12u), 4u);
    uint32_t value_12 = value_10 << 2u;
    uint32_t value_13 = value_11 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    memory->write(memory->context, value_7 + 0x0u, 4u, value_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_5.v0;
}

uint32_t mhx_08913c6c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = in->base.registers.a2 | 0u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891288cu, 0x08913c88u, sp, arguments_5, &returned_5);
    int take_branch_7 = (returned_5.v0 ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_7) {
        memory->write(memory->context, value_7 + 0x0u, 4u, 0u);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_5.v0;
    }
    uint32_t value_10 = memory->read(memory->context, value_3 + (16u), 4u);
    uint32_t value_11 = memory->read(memory->context, value_3 + (8u), 4u);
    uint32_t value_12 = value_10 << 2u;
    uint32_t value_13 = value_11 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (0u), 4u);
    memory->write(memory->context, value_7 + 0x0u, 4u, value_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_5.v0;
}

uint32_t mhx_0891bb80(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    uint32_t value_3 = 0x10000000u;
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    uint32_t value_5 = value_3 + (10u);
    memory->write(memory->context, sp + 0x10u, 4u, value_5);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    uint32_t value_8 = 0u | 0xffu;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    int take_branch_9 = in->base.registers.a0 != value_8;
    if (take_branch_9) {
        uint32_t value_11 = in->base.registers.a0 & 0xfu;
        uint32_t value_12 = in->base.registers.a1 & 0x7fu;
        memory->write(memory->context, sp + 0x18u, 1u, value_11 & 0xffu);
        memory->write(memory->context, sp + 0x19u, 1u, value_12 & 0xffu);
        uint32_t value_15 = sp + (16u);
        uint32_t value_16 = 0u | 0x1u;
        uint32_t value_18 = 0u | 0xcu;
        const uint32_t arguments_16[4] = { value_16, value_15, value_18, value_8 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x0891b734u, 0x0891bbc8u, sp, arguments_16, &returned_16);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_16.v0;
    }
    uint32_t value_12 = in->base.registers.a1 & 0x7fu;
    memory->write(memory->context, sp + 0x18u, 1u, value_7 & 0xffu);
    memory->write(memory->context, sp + 0x19u, 1u, value_12 & 0xffu);
    uint32_t value_15 = sp + (16u);
    uint32_t value_16 = 0u | 0x1u;
    uint32_t value_18 = 0u | 0xcu;
    const uint32_t arguments_16[4] = { value_16, value_15, value_18, value_8 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0891b734u, 0x0891bbc8u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08943314(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (124u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_6 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    int take_branch_6 = value_6 == 0u;
    uint32_t value_8 = 0u | 0x1u;
    if (take_branch_6) {
        uint32_t value_11 = 0u | 0x7u;
        memory->write(memory->context, in->base.registers.a0 + 0x26u, 1u, value_11 & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0xe0u, 2u, 0u & 0xffffu);
        uint32_t value_14 = 0u | 0xbu;
        uint32_t value_15 = 0u | 0u;
        uint32_t value_17 = 0u | 0x10u;
        const uint32_t arguments_15[4] = { in->base.registers.a0, value_14, value_15, value_17 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x0880701cu, 0x08943358u, sp, arguments_15, &returned_15);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_15.v0;
    }
    int take_branch_8 = value_6 != value_8;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_11 = 0u | 0x7u;
    memory->write(memory->context, in->base.registers.a0 + 0x26u, 1u, value_11 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0xe0u, 2u, 0u & 0xffffu);
    uint32_t value_14 = 0u | 0xbu;
    uint32_t value_15 = 0u | 0u;
    uint32_t value_17 = 0u | 0x10u;
    const uint32_t arguments_15[4] = { in->base.registers.a0, value_14, value_15, value_17 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0880701cu, 0x08943358u, sp, arguments_15, &returned_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_15.v0;
}

uint32_t mhx_089013fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (116u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        uint32_t value_5 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_5 & 0xffu);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_6 = memory->read(memory->context, in->base.registers.a0 + (120u), 4u);
    uint32_t value_7 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_7 = value_6 != value_7;
    if (take_branch_7) {
        uint32_t value_9 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_9 & 0xffu);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a0);
    uint32_t value_12 = value_2 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_2, value_6, value_7 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0894e5c4u, 0x0890142cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_14 = 0u | 0x3u;
    memory->write(memory->context, value_13 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_13 + 0x24u, 1u, value_14 & 0xffu);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0891bc80(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    uint32_t value_3 = 0x10000000u;
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    uint32_t value_5 = value_3 + (12u);
    memory->write(memory->context, sp + 0x10u, 4u, value_5);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    uint32_t value_8 = 0u | 0xffu;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    int take_branch_9 = in->base.registers.a0 != value_8;
    if (take_branch_9) {
        uint32_t value_11 = in->base.registers.a0 & 0xfu;
        memory->write(memory->context, sp + 0x18u, 1u, value_11 & 0xffu);
        uint32_t value_13 = sp + (16u);
        uint32_t value_14 = 0u | 0x1u;
        uint32_t value_16 = 0u | 0xcu;
        const uint32_t arguments_14[4] = { value_14, value_13, value_16, in->base.registers.a3 };
        mhx_call_registers returned_14;
        environment->call(memory->context, 0x0891b734u, 0x0891bcc0u, sp, arguments_14, &returned_14);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_14.v0;
    }
    memory->write(memory->context, sp + 0x18u, 1u, value_7 & 0xffu);
    uint32_t value_13 = sp + (16u);
    uint32_t value_14 = 0u | 0x1u;
    uint32_t value_16 = 0u | 0xcu;
    const uint32_t arguments_14[4] = { value_14, value_13, value_16, in->base.registers.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0891b734u, 0x0891bcc0u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_14.v0;
}

uint32_t mhx_088be45c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_6 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_7 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_7 = value_6 != value_7;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = (memory->read(memory->context, value_2 + (128u), 1u) & 0xffu);
    uint32_t value_11 = 0u | 0x2u;
    int take_branch_11 = value_10 != value_11;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, value_2 + 0x80u, 1u, 0u & 0xffu);
    const uint32_t arguments_13[4] = { in->base.registers.a0, value_2, value_10, value_11 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x088c3690u, 0x088be498u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088c672c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (168u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_6 = memory->read(memory->context, in->base.registers.a0 + (172u), 4u);
    uint32_t value_7 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_7 = value_6 != value_7;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = (memory->read(memory->context, value_2 + (128u), 1u) & 0xffu);
    uint32_t value_11 = 0u | 0x1u;
    int take_branch_11 = value_10 != value_11;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, value_2 + 0x80u, 1u, 0u & 0xffu);
    const uint32_t arguments_13[4] = { in->base.registers.a0, value_2, value_10, value_11 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x088cb528u, 0x088c6768u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08922700(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a1 & 0xffu;
    uint32_t value_3 = value_2 << 4u;
    uint32_t value_4 = value_2 + value_3;
    uint32_t value_5 = value_4 << 2u;
    uint32_t value_6 = value_5 - value_3;
    uint32_t value_7 = in->base.registers.a0 + value_6;
    uint32_t value_8 = (memory->read(memory->context, value_7 + (4u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_9 = value_8 == 0u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_7 + (0u), 4u);
    memory->write(memory->context, value_7 + 0x4u, 1u, 0u & 0xffu);
    uint32_t value_15 = value_12 | 0u;
    const uint32_t arguments_13[4] = { value_15, value_12, value_3, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x089a51a0u, 0x0892273cu, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088401ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 != value_3;
    uint32_t value_6 = 0u | 0x12u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, in->base.registers.a0 + 0x25u, 1u, value_6 & 0xffu);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, in->base.registers.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x403u, 1u, value_8 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x401u, 1u, value_8 & 0xffu);
    uint32_t value_12 = 0x00020000u;
    uint32_t value_14 = value_12 + (3u);
    const uint32_t arguments_12[4] = { in->base.registers.a0, value_14, value_3, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08804544u, 0x08840224u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08875250(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_7 = value_6 | 0u;
    uint32_t value_8 = 0u | 0u;
    uint32_t value_9 = 0u | 0u;
    uint32_t value_11 = 0u | 0x10u;
    const uint32_t arguments_9[4] = { value_7, value_8, value_9, value_11 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0880701cu, 0x0887527cu, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088c004c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (122u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0xffffu;
        memory->write(memory->context, value_6 + 0x72u, 2u, value_11 & 0xffffu);
        memory->write(memory->context, value_6 + 0x7au, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = 0x00030000u;
    uint32_t value_8 = value_6 | 0u;
    uint32_t value_10 = value_7 + (196u);
    const uint32_t arguments_8[4] = { value_8, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x088c0074u, sp, arguments_8, &returned_8);
    uint32_t value_11 = 0u | 0xffffu;
    memory->write(memory->context, value_6 + 0x72u, 2u, value_11 & 0xffffu);
    memory->write(memory->context, value_6 + 0x7au, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_8.v0;
}

uint32_t mhx_088c7ac4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (122u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_11 = 0u | 0xffffu;
        memory->write(memory->context, value_6 + 0x72u, 2u, value_11 & 0xffffu);
        memory->write(memory->context, value_6 + 0x7au, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = 0x00030000u;
    uint32_t value_8 = value_6 | 0u;
    uint32_t value_10 = value_7 + (152u);
    const uint32_t arguments_8[4] = { value_8, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08804544u, 0x088c7aecu, sp, arguments_8, &returned_8);
    uint32_t value_11 = 0u | 0xffffu;
    memory->write(memory->context, value_6 + 0x72u, 2u, value_11 & 0xffffu);
    memory->write(memory->context, value_6 + 0x7au, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_8.v0;
}

uint32_t mhx_088cdf88(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x088cdf9cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + (168u), 4u);
    int take_branch_6 = value_6 == 0u;
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    uint32_t value_9 = memory->read(memory->context, value_5 + (172u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_6 + (8u), 4u);
    int take_branch_10 = value_9 == value_10;
    uint32_t value_12 = 0u | 0x3u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_12 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_3.v0;
}

uint32_t mhx_0891f9d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (8u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_6 = 0u - 1u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_7 = value_4 == value_6;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_9[4] = { value_4, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x089a5548u, 0x0891f9fcu, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_3 + 0x8u, 4u, value_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08838ad0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_8 = value_6 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0883f870u, 0x08838af0u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x3d4u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_6 + 0x25u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0883ad6c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_8 = value_6 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0883f870u, 0x0883ad8cu, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x3d4u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_6 + 0x25u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08866b2c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088058acu, 0x08866b40u, sp, arguments_3, &returned_3);
    memory->write(memory->context, value_5 + 0x66u, 2u, returned_3.v0 & 0xffffu);
    uint32_t value_7 = (memory->read(memory->context, value_5 + (98u), 2u) & 0xffffu);
    uint32_t value_8 = (memory->read(memory->context, value_5 + (102u), 2u) & 0xffffu);
    int take_branch_8 = value_7 == value_8;
    uint32_t value_10 = 0u | 0x3u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, value_10 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_3.v0;
}

uint32_t mhx_0891289c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[0]);
    uint32_t value_3 = 0u - 1u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_6 = sp + (16u);
    const uint32_t arguments_4[4] = { in->base.registers.a0, in->base.registers.a1, value_6, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08913a58u, 0x089128b4u, sp, arguments_4, &returned_4);
    uint32_t value_7 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_8 = 0u | 0x3u;
    uint32_t value_9 = value_7 & 0x3u;
    int take_branch_9 = value_9 == value_8;
    if (take_branch_9) {
        uint32_t value_11 = 0u | 0x0u;
        uint32_t value_12 = value_11 | 0u;
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_12;
    }
    uint32_t value_12 = value_3 | 0u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_12;
}

uint32_t mhx_089169f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a1 << 24u;
    uint32_t value_3 = ((value_2 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_4 = value_3 << 2u;
    uint32_t value_5 = in->base.registers.a0 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (548u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_7 = value_6 == 0u;
    uint32_t value_9 = 0u | 0x0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return value_9;
    }
    const uint32_t arguments_9[4] = { value_6, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08920250u, 0x08916a20u, sp, arguments_9, &returned_9);
    uint32_t value_12 = returned_9.v0 << 16u;
    uint32_t value_13 = ((value_12 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return value_13;
}

uint32_t mhx_08916a34(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a1 << 24u;
    uint32_t value_3 = ((value_2 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_4 = value_3 << 2u;
    uint32_t value_5 = in->base.registers.a0 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (548u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_7 = value_6 == 0u;
    uint32_t value_9 = 0u | 0x0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return value_9;
    }
    const uint32_t arguments_9[4] = { value_6, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08920258u, 0x08916a60u, sp, arguments_9, &returned_9);
    uint32_t value_12 = returned_9.v0 << 16u;
    uint32_t value_13 = ((value_12 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return value_13;
}

uint32_t mhx_0891b3e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = 0x80000000u;
    uint32_t value_5 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_8 = value_4 + (6u);
    const uint32_t arguments_6[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0891b050u, 0x0891b404u, sp, arguments_6, &returned_6);
    int take_branch_8 = returned_6.v0 != 0u;
    if (take_branch_8) {
        uint32_t value_10 = memory->read(memory->context, value_5 + (16u), 4u);
        uint32_t value_11 = value_10 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_11;
    }
    uint32_t value_11 = value_8 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_11;
}

uint32_t mhx_089203e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (84u), 4u);
    uint32_t value_3 = 0u | 0x6u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_2 != value_3;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = value_7 | 0u;
    const uint32_t arguments_7[4] = { value_9, value_2, value_3, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0891f9d0u, 0x08920408u, sp, arguments_7, &returned_7);
    memory->write(memory->context, value_7 + 0x54u, 4u, 0u);
    memory->write(memory->context, value_7 + 0x58u, 4u, 0u);
    memory->write(memory->context, value_7 + 0x5cu, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0883e8f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (929u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = value_6 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08807100u, 0x0883e918u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x3a1u, 1u, value_9 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08916790(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a1 << 24u;
    uint32_t value_3 = ((value_2 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_4 = value_3 << 2u;
    uint32_t value_5 = in->base.registers.a0 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (548u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_7 = value_6 == 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_9[4] = { value_6, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x089200f8u, 0x089167bcu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089167fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a1 << 24u;
    uint32_t value_3 = ((value_2 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_4 = value_3 << 2u;
    uint32_t value_5 = in->base.registers.a0 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (548u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_7 = value_6 == 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_11 = 0u | 0x1u;
    const uint32_t arguments_9[4] = { value_6, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08920244u, 0x08916828u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08916868(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a1 << 24u;
    uint32_t value_3 = ((value_2 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_4 = value_3 << 2u;
    uint32_t value_5 = in->base.registers.a0 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (548u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_7 = value_6 == 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_11 = 0u | 0u;
    const uint32_t arguments_9[4] = { value_6, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08920244u, 0x08916894u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_089169a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a1 << 24u;
    uint32_t value_3 = ((value_2 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_4 = value_3 << 2u;
    uint32_t value_5 = in->base.registers.a0 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (548u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_7 = value_6 == 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_9[4] = { value_6, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891fc50u, 0x089169ccu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0892b368(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (112u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        uint32_t value_5 = 0u | 0x3u;
        memory->write(memory->context, in->base.registers.a0 + 0x24u, 1u, value_5 & 0xffu);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a0);
    uint32_t value_8 = value_2 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0894e5c4u, 0x0892b388u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    memory->write(memory->context, value_9 + 0x24u, 1u, value_10 & 0xffu);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08807dd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (9u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x2u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == value_3;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_6 = value_2 == 0u;
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { in->base.registers.a0, value_2, value_3, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0880a010u, 0x08807e00u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_088869f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (148u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a0);
    uint32_t value_8 = value_2 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0894e5c4u, 0x08886a14u, sp, arguments_6, &returned_6);
    uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, value_9 + 0x94u, 4u, 0u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0891675c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.registers.a0 + (518u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    uint32_t value_3 = value_2 << 2u;
    uint32_t value_4 = in->base.registers.a0 + value_3;
    uint32_t value_5 = memory->read(memory->context, value_4 + (548u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_6 = value_5 == 0u;
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { value_5, value_3, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089200f8u, 0x08916784u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_089167c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.registers.a0 + (518u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    uint32_t value_3 = value_2 << 2u;
    uint32_t value_4 = in->base.registers.a0 + value_3;
    uint32_t value_5 = memory->read(memory->context, value_4 + (548u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_6 = value_5 == 0u;
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = 0u | 0x1u;
    const uint32_t arguments_8[4] = { value_5, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08920244u, 0x089167f0u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08916834(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.registers.a0 + (518u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    uint32_t value_3 = value_2 << 2u;
    uint32_t value_4 = in->base.registers.a0 + value_3;
    uint32_t value_5 = memory->read(memory->context, value_4 + (548u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_6 = value_5 == 0u;
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = 0u | 0u;
    const uint32_t arguments_8[4] = { value_5, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08920244u, 0x0891685cu, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08966afc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = in->base.registers.a2 | 0u;
    const uint32_t arguments_4[4] = { in->base.registers.a0, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08966cd8u, 0x08966b14u, sp, arguments_4, &returned_4);
    uint32_t value_7 = returned_4.v0 | 0u;
    int take_branch_7 = value_7 != 0u;
    if (take_branch_7) {
        memory->write(memory->context, value_7 + 0x568u, 4u, value_3);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_4.v0;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_4.v0;
}

uint32_t mhx_089168a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (548u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_6 = ((memory->read(memory->context, in->base.registers.a0 + (516u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_7 = value_2 | 0u;
    uint32_t value_9 = value_6 | 0u;
    const uint32_t arguments_7[4] = { value_7, value_9, value_6, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08920318u, 0x089168c4u, sp, arguments_7, &returned_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_7.v0;
}
