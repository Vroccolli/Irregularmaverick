#include "cop1_call.h"

uint32_t mhx_089394a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (112u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (120u), 4u);
        int take_branch_12 = value_5 == 0u;
        if (take_branch_12) {
            int take_branch_20 = in->base.registers.a0 == 0u;
            if (take_branch_20) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_23 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
            uint32_t value_24 = 0u | 0x3u;
            uint32_t value_25 = value_23 + (8u);
            uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
            uint32_t target_27 = value_27;
            uint32_t value_29 = in->base.registers.a0 + value_26;
            const uint32_t arguments_27[4] = { value_29, value_24, value_27, value_26 };
            mhx_call_registers returned_27;
            environment->call(memory->context, target_27, 0x0893951cu, sp, arguments_27, &returned_27);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_27.v0;
        }
        uint32_t value_15 = memory->read(memory->context, in->base.registers.a0 + (124u), 4u);
        uint32_t value_16 = memory->read(memory->context, value_5 + (8u), 4u);
        int take_branch_16 = value_15 != value_16;
        uint32_t value_18 = 0u | 0x3u;
        if (take_branch_16) {
            int take_branch_20 = in->base.registers.a0 == 0u;
            if (take_branch_20) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_23 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
            uint32_t value_24 = 0u | 0x3u;
            uint32_t value_25 = value_23 + (8u);
            uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
            uint32_t target_27 = value_27;
            uint32_t value_29 = in->base.registers.a0 + value_26;
            const uint32_t arguments_27[4] = { value_29, value_24, value_27, value_26 };
            mhx_call_registers returned_27;
            environment->call(memory->context, target_27, 0x0893951cu, sp, arguments_27, &returned_27);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_27.v0;
        }
        memory->write(memory->context, value_5 + 0x24u, 1u, value_18 & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x78u, 4u, 0u);
        int take_branch_20 = in->base.registers.a0 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_24 = 0u | 0x3u;
        uint32_t value_25 = value_23 + (8u);
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t target_27 = value_27;
        uint32_t value_29 = in->base.registers.a0 + value_26;
        const uint32_t arguments_27[4] = { value_29, value_24, value_27, value_26 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0893951cu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_27.v0;
    }
    uint32_t value_6 = memory->read(memory->context, in->base.registers.a0 + (116u), 4u);
    uint32_t value_7 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_7 = value_6 != value_7;
    uint32_t value_9 = 0u | 0x3u;
    if (take_branch_7) {
        uint32_t value_12 = memory->read(memory->context, in->base.registers.a0 + (120u), 4u);
        int take_branch_12 = value_12 == 0u;
        if (take_branch_12) {
            int take_branch_20 = in->base.registers.a0 == 0u;
            if (take_branch_20) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_23 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
            uint32_t value_24 = 0u | 0x3u;
            uint32_t value_25 = value_23 + (8u);
            uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
            uint32_t target_27 = value_27;
            uint32_t value_29 = in->base.registers.a0 + value_26;
            const uint32_t arguments_27[4] = { value_29, value_24, value_27, value_26 };
            mhx_call_registers returned_27;
            environment->call(memory->context, target_27, 0x0893951cu, sp, arguments_27, &returned_27);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_27.v0;
        }
        uint32_t value_15 = memory->read(memory->context, in->base.registers.a0 + (124u), 4u);
        uint32_t value_16 = memory->read(memory->context, value_12 + (8u), 4u);
        int take_branch_16 = value_15 != value_16;
        uint32_t value_18 = 0u | 0x3u;
        if (take_branch_16) {
            int take_branch_20 = in->base.registers.a0 == 0u;
            if (take_branch_20) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_23 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
            uint32_t value_24 = 0u | 0x3u;
            uint32_t value_25 = value_23 + (8u);
            uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
            uint32_t target_27 = value_27;
            uint32_t value_29 = in->base.registers.a0 + value_26;
            const uint32_t arguments_27[4] = { value_29, value_24, value_27, value_26 };
            mhx_call_registers returned_27;
            environment->call(memory->context, target_27, 0x0893951cu, sp, arguments_27, &returned_27);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_27.v0;
        }
        memory->write(memory->context, value_12 + 0x24u, 1u, value_18 & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x78u, 4u, 0u);
        int take_branch_20 = in->base.registers.a0 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_24 = 0u | 0x3u;
        uint32_t value_25 = value_23 + (8u);
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t target_27 = value_27;
        uint32_t value_29 = in->base.registers.a0 + value_26;
        const uint32_t arguments_27[4] = { value_29, value_24, value_27, value_26 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0893951cu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_27.v0;
    }
    memory->write(memory->context, value_2 + 0x24u, 1u, value_9 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x70u, 4u, 0u);
    uint32_t value_12 = memory->read(memory->context, in->base.registers.a0 + (120u), 4u);
    int take_branch_12 = value_12 == 0u;
    if (take_branch_12) {
        int take_branch_20 = in->base.registers.a0 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_24 = 0u | 0x3u;
        uint32_t value_25 = value_23 + (8u);
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t target_27 = value_27;
        uint32_t value_29 = in->base.registers.a0 + value_26;
        const uint32_t arguments_27[4] = { value_29, value_24, value_27, value_26 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0893951cu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_27.v0;
    }
    uint32_t value_15 = memory->read(memory->context, in->base.registers.a0 + (124u), 4u);
    uint32_t value_16 = memory->read(memory->context, value_12 + (8u), 4u);
    int take_branch_16 = value_15 != value_16;
    uint32_t value_18 = 0u | 0x3u;
    if (take_branch_16) {
        int take_branch_20 = in->base.registers.a0 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_23 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_24 = 0u | 0x3u;
        uint32_t value_25 = value_23 + (8u);
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t target_27 = value_27;
        uint32_t value_29 = in->base.registers.a0 + value_26;
        const uint32_t arguments_27[4] = { value_29, value_24, value_27, value_26 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x0893951cu, sp, arguments_27, &returned_27);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_27.v0;
    }
    memory->write(memory->context, value_12 + 0x24u, 1u, value_18 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x78u, 4u, 0u);
    int take_branch_20 = in->base.registers.a0 == 0u;
    if (take_branch_20) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_23 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_24 = 0u | 0x3u;
    uint32_t value_25 = value_23 + (8u);
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t target_27 = value_27;
    uint32_t value_29 = in->base.registers.a0 + value_26;
    const uint32_t arguments_27[4] = { value_29, value_24, value_27, value_26 };
    mhx_call_registers returned_27;
    environment->call(memory->context, target_27, 0x0893951cu, sp, arguments_27, &returned_27);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_27.v0;
}

uint32_t mhx_088cd878(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (148u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    uint32_t value_5 = 0u | 0x3u;
    if (take_branch_3) {
        uint32_t value_8 = memory->read(memory->context, in->base.registers.a0 + (120u), 4u);
        int take_branch_8 = value_8 == 0u;
        uint32_t value_10 = 0u | 0x2u;
        if (take_branch_8) {
            uint32_t value_13 = memory->read(memory->context, in->base.registers.a0 + (164u), 4u);
            int take_branch_13 = value_13 == 0u;
            uint32_t value_15 = 0u | 0x2u;
            if (take_branch_13) {
                int take_branch_17 = in->base.registers.a0 == 0u;
                if (take_branch_17) {
                    (void)memory->read(memory->context, sp + 16u, 4u);
                    return in->base.registers.v0;
                }
                uint32_t value_20 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
                uint32_t value_21 = 0u | 0x3u;
                uint32_t value_22 = value_20 + (8u);
                uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
                uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
                uint32_t target_24 = value_24;
                uint32_t value_26 = in->base.registers.a0 + value_23;
                const uint32_t arguments_24[4] = { value_26, value_21, value_24, value_23 };
                mhx_call_registers returned_24;
                environment->call(memory->context, target_24, 0x088cd8e0u, sp, arguments_24, &returned_24);
                (void)memory->read(memory->context, sp + 16u, 4u);
                return returned_24.v0;
            }
            memory->write(memory->context, value_13 + 0x24u, 1u, value_15 & 0xffu);
            memory->write(memory->context, in->base.registers.a0 + 0xa4u, 4u, 0u);
            int take_branch_17 = in->base.registers.a0 == 0u;
            if (take_branch_17) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_20 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
            uint32_t value_21 = 0u | 0x3u;
            uint32_t value_22 = value_20 + (8u);
            uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
            uint32_t target_24 = value_24;
            uint32_t value_26 = in->base.registers.a0 + value_23;
            const uint32_t arguments_24[4] = { value_26, value_21, value_24, value_23 };
            mhx_call_registers returned_24;
            environment->call(memory->context, target_24, 0x088cd8e0u, sp, arguments_24, &returned_24);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_24.v0;
        }
        memory->write(memory->context, value_8 + 0x24u, 1u, value_10 & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x78u, 4u, 0u);
        uint32_t value_13 = memory->read(memory->context, in->base.registers.a0 + (164u), 4u);
        int take_branch_13 = value_13 == 0u;
        uint32_t value_15 = 0u | 0x2u;
        if (take_branch_13) {
            int take_branch_17 = in->base.registers.a0 == 0u;
            if (take_branch_17) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_20 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
            uint32_t value_21 = 0u | 0x3u;
            uint32_t value_22 = value_20 + (8u);
            uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
            uint32_t target_24 = value_24;
            uint32_t value_26 = in->base.registers.a0 + value_23;
            const uint32_t arguments_24[4] = { value_26, value_21, value_24, value_23 };
            mhx_call_registers returned_24;
            environment->call(memory->context, target_24, 0x088cd8e0u, sp, arguments_24, &returned_24);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_24.v0;
        }
        memory->write(memory->context, value_13 + 0x24u, 1u, value_15 & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0xa4u, 4u, 0u);
        int take_branch_17 = in->base.registers.a0 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_20 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_21 = 0u | 0x3u;
        uint32_t value_22 = value_20 + (8u);
        uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
        uint32_t target_24 = value_24;
        uint32_t value_26 = in->base.registers.a0 + value_23;
        const uint32_t arguments_24[4] = { value_26, value_21, value_24, value_23 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x088cd8e0u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_24.v0;
    }
    memory->write(memory->context, value_2 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x94u, 4u, 0u);
    uint32_t value_8 = memory->read(memory->context, in->base.registers.a0 + (120u), 4u);
    int take_branch_8 = value_8 == 0u;
    uint32_t value_10 = 0u | 0x2u;
    if (take_branch_8) {
        uint32_t value_13 = memory->read(memory->context, in->base.registers.a0 + (164u), 4u);
        int take_branch_13 = value_13 == 0u;
        uint32_t value_15 = 0u | 0x2u;
        if (take_branch_13) {
            int take_branch_17 = in->base.registers.a0 == 0u;
            if (take_branch_17) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_20 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
            uint32_t value_21 = 0u | 0x3u;
            uint32_t value_22 = value_20 + (8u);
            uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
            uint32_t target_24 = value_24;
            uint32_t value_26 = in->base.registers.a0 + value_23;
            const uint32_t arguments_24[4] = { value_26, value_21, value_24, value_23 };
            mhx_call_registers returned_24;
            environment->call(memory->context, target_24, 0x088cd8e0u, sp, arguments_24, &returned_24);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_24.v0;
        }
        memory->write(memory->context, value_13 + 0x24u, 1u, value_15 & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0xa4u, 4u, 0u);
        int take_branch_17 = in->base.registers.a0 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_20 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_21 = 0u | 0x3u;
        uint32_t value_22 = value_20 + (8u);
        uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
        uint32_t target_24 = value_24;
        uint32_t value_26 = in->base.registers.a0 + value_23;
        const uint32_t arguments_24[4] = { value_26, value_21, value_24, value_23 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x088cd8e0u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_24.v0;
    }
    memory->write(memory->context, value_8 + 0x24u, 1u, value_10 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x78u, 4u, 0u);
    uint32_t value_13 = memory->read(memory->context, in->base.registers.a0 + (164u), 4u);
    int take_branch_13 = value_13 == 0u;
    uint32_t value_15 = 0u | 0x2u;
    if (take_branch_13) {
        int take_branch_17 = in->base.registers.a0 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_20 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_21 = 0u | 0x3u;
        uint32_t value_22 = value_20 + (8u);
        uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
        uint32_t target_24 = value_24;
        uint32_t value_26 = in->base.registers.a0 + value_23;
        const uint32_t arguments_24[4] = { value_26, value_21, value_24, value_23 };
        mhx_call_registers returned_24;
        environment->call(memory->context, target_24, 0x088cd8e0u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_24.v0;
    }
    memory->write(memory->context, value_13 + 0x24u, 1u, value_15 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0xa4u, 4u, 0u);
    int take_branch_17 = in->base.registers.a0 == 0u;
    if (take_branch_17) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_20 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_21 = 0u | 0x3u;
    uint32_t value_22 = value_20 + (8u);
    uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
    uint32_t target_24 = value_24;
    uint32_t value_26 = in->base.registers.a0 + value_23;
    const uint32_t arguments_24[4] = { value_26, value_21, value_24, value_23 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x088cd8e0u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08807d78(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (32u), 4u);
    uint32_t value_3 = ((memory->read(memory->context, in->base.registers.a0 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_4 = value_2 + (1u);
    memory->write(memory->context, in->base.registers.a0 + 0x20u, 4u, value_4);
    uint32_t value_6 = ((memory->read(memory->context, in->base.registers.a0 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_7 = in->base.registers.a0 + value_3;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_8 = value_6 == 0u;
    uint32_t value_10 = memory->read(memory->context, in->base.registers.a0 + (4u), 4u);
    if (take_branch_8) {
        uint32_t value_19 = value_10 | 0u;
        uint32_t target_19 = value_19;
        uint32_t value_21 = value_7 | 0u;
        const uint32_t arguments_19[4] = { value_21, value_19, value_7, in->base.registers.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, target_19, 0x08807dccu, sp, arguments_19, &returned_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_19.v0;
    }
    uint32_t value_11 = value_7 + value_10;
    uint32_t value_12 = memory->read(memory->context, value_11 + (0u), 4u);
    uint32_t value_13 = value_6 << 3u;
    uint32_t value_14 = value_12 + value_13;
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t value_18 = value_7 + value_15;
    uint32_t value_19 = value_16 | 0u;
    uint32_t target_19 = value_19;
    uint32_t value_21 = value_18 | 0u;
    const uint32_t arguments_19[4] = { value_21, value_19, value_18, in->base.registers.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, target_19, 0x08807dccu, sp, arguments_19, &returned_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_19.v0;
}

uint32_t mhx_0883bcd4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_6 = (memory->read(memory->context, in->base.registers.a0 + (39u), 1u) & 0xffu);
    int take_branch_6 = value_6 == 0u;
    uint32_t value_8 = 0u | 0x1u;
    if (take_branch_6) {
        uint32_t value_11 = 0u | 0x6u;
        memory->write(memory->context, in->base.registers.a0 + 0x25u, 1u, value_11 & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_14 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        memory->write(memory->context, in->base.registers.a0 + 0x27u, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x3d4u, 1u, value_8 & 0xffu);
        uint32_t value_17 = value_14 + (80u);
        uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
        uint32_t target_19 = value_19;
        uint32_t value_21 = in->base.registers.a0 + value_18;
        const uint32_t arguments_19[4] = { value_21, value_19, value_18, in->base.registers.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, target_19, 0x0883bd28u, sp, arguments_19, &returned_19);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_19.v0;
    }
    memory->write(memory->context, in->base.registers.a0 + 0x25u, 1u, value_8 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_14 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    memory->write(memory->context, in->base.registers.a0 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x3d4u, 1u, value_8 & 0xffu);
    uint32_t value_17 = value_14 + (80u);
    uint32_t value_18 = ((memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_19 = memory->read(memory->context, value_17 + (4u), 4u);
    uint32_t target_19 = value_19;
    uint32_t value_21 = in->base.registers.a0 + value_18;
    const uint32_t arguments_19[4] = { value_21, value_19, value_18, in->base.registers.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, target_19, 0x0883bd28u, sp, arguments_19, &returned_19);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_19.v0;
}

uint32_t mhx_08873020(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a0 + (128u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_3 = value_2 != 0u;
    if (take_branch_3) {
        memory->write(memory->context, value_2 + 0x71u, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.base.registers.a0 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_7 = 0u;
        memory->write(memory->context, in->base.base.registers.a0 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.base.registers.a0 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.base.registers.a0 + 0x24u, 1u, 0u & 0xffu);
        memory->write(memory->context, in->base.base.registers.a0 + 0x10u, 4u, value_7);
        int take_branch_11 = in->base.base.registers.a0 == 0u;
        memory->write(memory->context, in->base.base.registers.a0 + 0x80u, 4u, 0u);
        if (take_branch_11) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            in->floating.fpr[12] = value_7;
            return in->base.base.registers.v0;
        }
        uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a0 + (176u), 4u);
        uint32_t value_15 = 0u | 0x3u;
        uint32_t value_16 = value_14 + (8u);
        uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
        uint32_t target_18 = value_18;
        uint32_t value_20 = in->base.base.registers.a0 + value_17;
        const uint32_t arguments_18[4] = { value_20, value_15, value_18, value_17 };
        mhx_call_registers returned_18;
        const mhx_floating_registers floating_in_18 = {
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
        mhx_floating_return floating_out_18;
        environment->call(memory->context, target_18, 0x08873070u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[0] = floating_out_18.fpr[0];
        in->floating.fpr[1] = floating_out_18.fpr[1];
        in->floating.fpr[2] = floating_out_18.fpr[2];
        in->floating.fpr[3] = floating_out_18.fpr[3];
        in->floating.fpr[4] = floating_out_18.fpr[4];
        in->floating.fpr[5] = floating_out_18.fpr[5];
        in->floating.fpr[6] = floating_out_18.fpr[6];
        in->floating.fpr[7] = floating_out_18.fpr[7];
        in->floating.fpr[8] = floating_out_18.fpr[8];
        in->floating.fpr[9] = floating_out_18.fpr[9];
        in->floating.fpr[10] = floating_out_18.fpr[10];
        in->floating.fpr[11] = floating_out_18.fpr[11];
        in->floating.fpr[12] = floating_out_18.fpr[12];
        in->floating.fpr[13] = floating_out_18.fpr[13];
        in->floating.fpr[14] = floating_out_18.fpr[14];
        in->floating.fpr[15] = floating_out_18.fpr[15];
        in->floating.fpr[16] = floating_out_18.fpr[16];
        in->floating.fpr[17] = floating_out_18.fpr[17];
        in->floating.fpr[18] = floating_out_18.fpr[18];
        in->floating.fpr[19] = floating_out_18.fpr[19];
        in->floating.condition = floating_out_18.condition;
        return returned_18.v0;
    }
    memory->write(memory->context, in->base.base.registers.a0 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_7 = 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x24u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x10u, 4u, value_7);
    int take_branch_11 = in->base.base.registers.a0 == 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x80u, 4u, 0u);
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_7;
        return in->base.base.registers.v0;
    }
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a0 + (176u), 4u);
    uint32_t value_15 = 0u | 0x3u;
    uint32_t value_16 = value_14 + (8u);
    uint32_t value_17 = ((memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = memory->read(memory->context, value_16 + (4u), 4u);
    uint32_t target_18 = value_18;
    uint32_t value_20 = in->base.base.registers.a0 + value_17;
    const uint32_t arguments_18[4] = { value_20, value_15, value_18, value_17 };
    mhx_call_registers returned_18;
    const mhx_floating_registers floating_in_18 = {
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
    mhx_floating_return floating_out_18;
    environment->call(memory->context, target_18, 0x08873070u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_18.fpr[0];
    in->floating.fpr[1] = floating_out_18.fpr[1];
    in->floating.fpr[2] = floating_out_18.fpr[2];
    in->floating.fpr[3] = floating_out_18.fpr[3];
    in->floating.fpr[4] = floating_out_18.fpr[4];
    in->floating.fpr[5] = floating_out_18.fpr[5];
    in->floating.fpr[6] = floating_out_18.fpr[6];
    in->floating.fpr[7] = floating_out_18.fpr[7];
    in->floating.fpr[8] = floating_out_18.fpr[8];
    in->floating.fpr[9] = floating_out_18.fpr[9];
    in->floating.fpr[10] = floating_out_18.fpr[10];
    in->floating.fpr[11] = floating_out_18.fpr[11];
    in->floating.fpr[12] = floating_out_18.fpr[12];
    in->floating.fpr[13] = floating_out_18.fpr[13];
    in->floating.fpr[14] = floating_out_18.fpr[14];
    in->floating.fpr[15] = floating_out_18.fpr[15];
    in->floating.fpr[16] = floating_out_18.fpr[16];
    in->floating.fpr[17] = floating_out_18.fpr[17];
    in->floating.fpr[18] = floating_out_18.fpr[18];
    in->floating.fpr[19] = floating_out_18.fpr[19];
    in->floating.condition = floating_out_18.condition;
    return returned_18.v0;
}

uint32_t mhx_088c8658(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (112u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        int take_branch_10 = in->base.registers.a0 == 0u;
        if (take_branch_10) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_13 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_14 = 0u | 0x3u;
        uint32_t value_15 = value_13 + (8u);
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = memory->read(memory->context, value_15 + (4u), 4u);
        uint32_t target_17 = value_17;
        uint32_t value_19 = in->base.registers.a0 + value_16;
        const uint32_t arguments_17[4] = { value_19, value_14, value_17, value_16 };
        mhx_call_registers returned_17;
        environment->call(memory->context, target_17, 0x088c86a4u, sp, arguments_17, &returned_17);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_17.v0;
    }
    uint32_t value_6 = memory->read(memory->context, in->base.registers.a0 + (116u), 4u);
    uint32_t value_7 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_7 = value_6 != value_7;
    if (take_branch_7) {
        int take_branch_10 = in->base.registers.a0 == 0u;
        if (take_branch_10) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_13 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_14 = 0u | 0x3u;
        uint32_t value_15 = value_13 + (8u);
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = memory->read(memory->context, value_15 + (4u), 4u);
        uint32_t target_17 = value_17;
        uint32_t value_19 = in->base.registers.a0 + value_16;
        const uint32_t arguments_17[4] = { value_19, value_14, value_17, value_16 };
        mhx_call_registers returned_17;
        environment->call(memory->context, target_17, 0x088c86a4u, sp, arguments_17, &returned_17);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_17.v0;
    }
    memory->write(memory->context, value_2 + 0x7bu, 1u, 0u & 0xffu);
    int take_branch_10 = in->base.registers.a0 == 0u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_13 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_14 = 0u | 0x3u;
    uint32_t value_15 = value_13 + (8u);
    uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = memory->read(memory->context, value_15 + (4u), 4u);
    uint32_t target_17 = value_17;
    uint32_t value_19 = in->base.registers.a0 + value_16;
    const uint32_t arguments_17[4] = { value_19, value_14, value_17, value_16 };
    mhx_call_registers returned_17;
    environment->call(memory->context, target_17, 0x088c86a4u, sp, arguments_17, &returned_17);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_17.v0;
}

uint32_t mhx_08936520(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (112u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        int take_branch_10 = in->base.registers.a0 == 0u;
        if (take_branch_10) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_13 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_14 = 0u | 0x3u;
        uint32_t value_15 = value_13 + (8u);
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = memory->read(memory->context, value_15 + (4u), 4u);
        uint32_t target_17 = value_17;
        uint32_t value_19 = in->base.registers.a0 + value_16;
        const uint32_t arguments_17[4] = { value_19, value_14, value_17, value_16 };
        mhx_call_registers returned_17;
        environment->call(memory->context, target_17, 0x0893656cu, sp, arguments_17, &returned_17);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_17.v0;
    }
    uint32_t value_6 = memory->read(memory->context, in->base.registers.a0 + (116u), 4u);
    uint32_t value_7 = memory->read(memory->context, value_2 + (8u), 4u);
    int take_branch_7 = value_6 != value_7;
    uint32_t value_9 = 0u | 0x3u;
    if (take_branch_7) {
        int take_branch_10 = in->base.registers.a0 == 0u;
        if (take_branch_10) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_13 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_14 = 0u | 0x3u;
        uint32_t value_15 = value_13 + (8u);
        uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_17 = memory->read(memory->context, value_15 + (4u), 4u);
        uint32_t target_17 = value_17;
        uint32_t value_19 = in->base.registers.a0 + value_16;
        const uint32_t arguments_17[4] = { value_19, value_14, value_17, value_16 };
        mhx_call_registers returned_17;
        environment->call(memory->context, target_17, 0x0893656cu, sp, arguments_17, &returned_17);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_17.v0;
    }
    memory->write(memory->context, value_2 + 0x24u, 1u, value_9 & 0xffu);
    int take_branch_10 = in->base.registers.a0 == 0u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_13 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_14 = 0u | 0x3u;
    uint32_t value_15 = value_13 + (8u);
    uint32_t value_16 = ((memory->read(memory->context, value_15 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = memory->read(memory->context, value_15 + (4u), 4u);
    uint32_t target_17 = value_17;
    uint32_t value_19 = in->base.registers.a0 + value_16;
    const uint32_t arguments_17[4] = { value_19, value_14, value_17, value_16 };
    mhx_call_registers returned_17;
    environment->call(memory->context, target_17, 0x0893656cu, sp, arguments_17, &returned_17);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_17.v0;
}

uint32_t mhx_08872da0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_5 = 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x24u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x10u, 4u, value_5);
    memory->write(memory->context, in->base.base.registers.a0 + 0x7cu, 4u, 0u);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_9 = in->base.base.registers.a0 == 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x80u, 4u, 0u);
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_5;
        return in->base.base.registers.v0;
    }
    uint32_t value_12 = memory->read(memory->context, in->base.base.registers.a0 + (176u), 4u);
    uint32_t value_13 = 0u | 0x3u;
    uint32_t value_14 = value_12 + (8u);
    uint32_t value_15 = ((memory->read(memory->context, value_14 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = memory->read(memory->context, value_14 + (4u), 4u);
    uint32_t target_16 = value_16;
    uint32_t value_18 = in->base.base.registers.a0 + value_15;
    const uint32_t arguments_16[4] = { value_18, value_13, value_16, value_15 };
    mhx_call_registers returned_16;
    const mhx_floating_registers floating_in_16 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_16;
    environment->call(memory->context, target_16, 0x08872de8u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_16.fpr[0];
    in->floating.fpr[1] = floating_out_16.fpr[1];
    in->floating.fpr[2] = floating_out_16.fpr[2];
    in->floating.fpr[3] = floating_out_16.fpr[3];
    in->floating.fpr[4] = floating_out_16.fpr[4];
    in->floating.fpr[5] = floating_out_16.fpr[5];
    in->floating.fpr[6] = floating_out_16.fpr[6];
    in->floating.fpr[7] = floating_out_16.fpr[7];
    in->floating.fpr[8] = floating_out_16.fpr[8];
    in->floating.fpr[9] = floating_out_16.fpr[9];
    in->floating.fpr[10] = floating_out_16.fpr[10];
    in->floating.fpr[11] = floating_out_16.fpr[11];
    in->floating.fpr[12] = floating_out_16.fpr[12];
    in->floating.fpr[13] = floating_out_16.fpr[13];
    in->floating.fpr[14] = floating_out_16.fpr[14];
    in->floating.fpr[15] = floating_out_16.fpr[15];
    in->floating.fpr[16] = floating_out_16.fpr[16];
    in->floating.fpr[17] = floating_out_16.fpr[17];
    in->floating.fpr[18] = floating_out_16.fpr[18];
    in->floating.fpr[19] = floating_out_16.fpr[19];
    in->floating.condition = floating_out_16.condition;
    return returned_16.v0;
}

uint32_t mhx_08940538(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (164u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        memory->write(memory->context, value_3 + 0x72u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_10 = value_8 + (8u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_4 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_9, value_12, value_11 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x08940570u, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_3 + 0xa4u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x72u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08943380(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (164u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        memory->write(memory->context, value_3 + 0x72u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_9 = 0u | 0x3u;
    uint32_t value_10 = value_8 + (8u);
    uint32_t value_11 = ((memory->read(memory->context, value_10 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = memory->read(memory->context, value_10 + (4u), 4u);
    uint32_t target_12 = value_12;
    uint32_t value_14 = value_4 + value_11;
    const uint32_t arguments_12[4] = { value_14, value_9, value_12, value_11 };
    mhx_call_registers returned_12;
    environment->call(memory->context, target_12, 0x089433b8u, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_3 + 0xa4u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x72u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08867c44(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_5 = 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x24u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_7 = in->base.base.registers.a0 == 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x10u, 4u, value_5);
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_5;
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = memory->read(memory->context, in->base.base.registers.a0 + (176u), 4u);
    uint32_t value_11 = 0u | 0x3u;
    uint32_t value_12 = value_10 + (8u);
    uint32_t value_13 = ((memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = memory->read(memory->context, value_12 + (4u), 4u);
    uint32_t target_14 = value_14;
    uint32_t value_16 = in->base.base.registers.a0 + value_13;
    const uint32_t arguments_14[4] = { value_16, value_11, value_14, value_13 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_5, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_14;
    environment->call(memory->context, target_14, 0x08867c84u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_14.fpr[0];
    in->floating.fpr[1] = floating_out_14.fpr[1];
    in->floating.fpr[2] = floating_out_14.fpr[2];
    in->floating.fpr[3] = floating_out_14.fpr[3];
    in->floating.fpr[4] = floating_out_14.fpr[4];
    in->floating.fpr[5] = floating_out_14.fpr[5];
    in->floating.fpr[6] = floating_out_14.fpr[6];
    in->floating.fpr[7] = floating_out_14.fpr[7];
    in->floating.fpr[8] = floating_out_14.fpr[8];
    in->floating.fpr[9] = floating_out_14.fpr[9];
    in->floating.fpr[10] = floating_out_14.fpr[10];
    in->floating.fpr[11] = floating_out_14.fpr[11];
    in->floating.fpr[12] = floating_out_14.fpr[12];
    in->floating.fpr[13] = floating_out_14.fpr[13];
    in->floating.fpr[14] = floating_out_14.fpr[14];
    in->floating.fpr[15] = floating_out_14.fpr[15];
    in->floating.fpr[16] = floating_out_14.fpr[16];
    in->floating.fpr[17] = floating_out_14.fpr[17];
    in->floating.fpr[18] = floating_out_14.fpr[18];
    in->floating.fpr[19] = floating_out_14.fpr[19];
    in->floating.condition = floating_out_14.condition;
    return returned_14.v0;
}

uint32_t mhx_08877e34(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (112u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    uint32_t value_5 = 0u | 0x3u;
    if (take_branch_3) {
        int take_branch_7 = in->base.registers.a0 == 0u;
        if (take_branch_7) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_10 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_11 = 0u | 0x3u;
        uint32_t value_12 = value_10 + (8u);
        uint32_t value_13 = ((memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_14 = memory->read(memory->context, value_12 + (4u), 4u);
        uint32_t target_14 = value_14;
        uint32_t value_16 = in->base.registers.a0 + value_13;
        const uint32_t arguments_14[4] = { value_16, value_11, value_14, value_13 };
        mhx_call_registers returned_14;
        environment->call(memory->context, target_14, 0x08877e74u, sp, arguments_14, &returned_14);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_14.v0;
    }
    memory->write(memory->context, value_2 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x70u, 4u, 0u);
    int take_branch_7 = in->base.registers.a0 == 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_11 = 0u | 0x3u;
    uint32_t value_12 = value_10 + (8u);
    uint32_t value_13 = ((memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = memory->read(memory->context, value_12 + (4u), 4u);
    uint32_t target_14 = value_14;
    uint32_t value_16 = in->base.registers.a0 + value_13;
    const uint32_t arguments_14[4] = { value_16, value_11, value_14, value_13 };
    mhx_call_registers returned_14;
    environment->call(memory->context, target_14, 0x08877e74u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_14.v0;
}

uint32_t mhx_088dff90(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (112u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    uint32_t value_5 = 0u | 0x3u;
    if (take_branch_3) {
        int take_branch_7 = in->base.registers.a0 == 0u;
        if (take_branch_7) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_10 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_11 = 0u | 0x3u;
        uint32_t value_12 = value_10 + (8u);
        uint32_t value_13 = ((memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_14 = memory->read(memory->context, value_12 + (4u), 4u);
        uint32_t target_14 = value_14;
        uint32_t value_16 = in->base.registers.a0 + value_13;
        const uint32_t arguments_14[4] = { value_16, value_11, value_14, value_13 };
        mhx_call_registers returned_14;
        environment->call(memory->context, target_14, 0x088dffd0u, sp, arguments_14, &returned_14);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_14.v0;
    }
    memory->write(memory->context, value_2 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x70u, 4u, 0u);
    int take_branch_7 = in->base.registers.a0 == 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_11 = 0u | 0x3u;
    uint32_t value_12 = value_10 + (8u);
    uint32_t value_13 = ((memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = memory->read(memory->context, value_12 + (4u), 4u);
    uint32_t target_14 = value_14;
    uint32_t value_16 = in->base.registers.a0 + value_13;
    const uint32_t arguments_14[4] = { value_16, value_11, value_14, value_13 };
    mhx_call_registers returned_14;
    environment->call(memory->context, target_14, 0x088dffd0u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_14.v0;
}

uint32_t mhx_089522b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (136u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    uint32_t value_5 = 0u | 0x3u;
    if (take_branch_3) {
        int take_branch_7 = in->base.registers.a0 == 0u;
        if (take_branch_7) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_10 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_11 = 0u | 0x3u;
        uint32_t value_12 = value_10 + (8u);
        uint32_t value_13 = ((memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_14 = memory->read(memory->context, value_12 + (4u), 4u);
        uint32_t target_14 = value_14;
        uint32_t value_16 = in->base.registers.a0 + value_13;
        const uint32_t arguments_14[4] = { value_16, value_11, value_14, value_13 };
        mhx_call_registers returned_14;
        environment->call(memory->context, target_14, 0x089522f8u, sp, arguments_14, &returned_14);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_14.v0;
    }
    memory->write(memory->context, value_2 + 0x24u, 1u, value_5 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x88u, 4u, 0u);
    int take_branch_7 = in->base.registers.a0 == 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_11 = 0u | 0x3u;
    uint32_t value_12 = value_10 + (8u);
    uint32_t value_13 = ((memory->read(memory->context, value_12 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_14 = memory->read(memory->context, value_12 + (4u), 4u);
    uint32_t target_14 = value_14;
    uint32_t value_16 = in->base.registers.a0 + value_13;
    const uint32_t arguments_14[4] = { value_16, value_11, value_14, value_13 };
    mhx_call_registers returned_14;
    environment->call(memory->context, target_14, 0x089522f8u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_14.v0;
}

uint32_t mhx_0894a954(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (112u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    uint32_t value_5 = 0u | 0x3u;
    if (take_branch_3) {
        int take_branch_6 = in->base.registers.a0 == 0u;
        memory->write(memory->context, in->base.registers.a0 + 0x31eu, 1u, 0u & 0xffu);
        if (take_branch_6) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
        uint32_t value_10 = 0u | 0x3u;
        uint32_t value_11 = value_9 + (8u);
        uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
        uint32_t target_13 = value_13;
        uint32_t value_15 = in->base.registers.a0 + value_12;
        const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
        mhx_call_registers returned_13;
        environment->call(memory->context, target_13, 0x0894a990u, sp, arguments_13, &returned_13);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_13.v0;
    }
    memory->write(memory->context, value_2 + 0x24u, 1u, value_5 & 0xffu);
    int take_branch_6 = in->base.registers.a0 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x31eu, 1u, 0u & 0xffu);
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = value_9 + (8u);
    uint32_t value_12 = ((memory->read(memory->context, value_11 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t target_13 = value_13;
    uint32_t value_15 = in->base.registers.a0 + value_12;
    const uint32_t arguments_13[4] = { value_15, value_10, value_13, value_12 };
    mhx_call_registers returned_13;
    environment->call(memory->context, target_13, 0x0894a990u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08840878(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0u;
    uint32_t value_3 = memory->read(memory->context, in->base.base.registers.a0 + (176u), 4u);
    memory->write(memory->context, in->base.base.registers.a0 + 0x3c4u, 4u, value_2);
    memory->write(memory->context, in->base.base.registers.a0 + 0x3d1u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->base.base.registers.a0 + 0x327u, 1u, 0u & 0xffu);
    uint32_t value_7 = value_3 + (88u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t value_10 = in->base.base.registers.a0 + value_8;
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    uint32_t target_11 = value_9;
    uint32_t value_13 = 0u | 0u;
    const uint32_t arguments_11[4] = { value_10, value_13, value_8, value_9 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_2, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, target_11, 0x088408acu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_11.fpr[0];
    in->floating.fpr[1] = floating_out_11.fpr[1];
    in->floating.fpr[2] = floating_out_11.fpr[2];
    in->floating.fpr[3] = floating_out_11.fpr[3];
    in->floating.fpr[4] = floating_out_11.fpr[4];
    in->floating.fpr[5] = floating_out_11.fpr[5];
    in->floating.fpr[6] = floating_out_11.fpr[6];
    in->floating.fpr[7] = floating_out_11.fpr[7];
    in->floating.fpr[8] = floating_out_11.fpr[8];
    in->floating.fpr[9] = floating_out_11.fpr[9];
    in->floating.fpr[10] = floating_out_11.fpr[10];
    in->floating.fpr[11] = floating_out_11.fpr[11];
    in->floating.fpr[12] = floating_out_11.fpr[12];
    in->floating.fpr[13] = floating_out_11.fpr[13];
    in->floating.fpr[14] = floating_out_11.fpr[14];
    in->floating.fpr[15] = floating_out_11.fpr[15];
    in->floating.fpr[16] = floating_out_11.fpr[16];
    in->floating.fpr[17] = floating_out_11.fpr[17];
    in->floating.fpr[18] = floating_out_11.fpr[18];
    in->floating.fpr[19] = floating_out_11.fpr[19];
    in->floating.condition = floating_out_11.condition;
    return returned_11.v0;
}

uint32_t mhx_08850a20(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t value_2 = 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.base.ra);
    int take_branch_4 = in->base.base.registers.a0 == 0u;
    memory->write(memory->context, in->base.base.registers.a0 + 0x10u, 4u, value_2);
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        in->floating.fpr[12] = value_2;
        return in->base.base.registers.v0;
    }
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a0 + (176u), 4u);
    uint32_t value_8 = 0u | 0x3u;
    uint32_t value_9 = value_7 + (8u);
    uint32_t value_10 = ((memory->read(memory->context, value_9 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = memory->read(memory->context, value_9 + (4u), 4u);
    uint32_t target_11 = value_11;
    uint32_t value_13 = in->base.base.registers.a0 + value_10;
    const uint32_t arguments_11[4] = { value_13, value_8, value_11, value_10 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_2, in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, target_11, 0x08850a54u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    in->floating.fpr[0] = floating_out_11.fpr[0];
    in->floating.fpr[1] = floating_out_11.fpr[1];
    in->floating.fpr[2] = floating_out_11.fpr[2];
    in->floating.fpr[3] = floating_out_11.fpr[3];
    in->floating.fpr[4] = floating_out_11.fpr[4];
    in->floating.fpr[5] = floating_out_11.fpr[5];
    in->floating.fpr[6] = floating_out_11.fpr[6];
    in->floating.fpr[7] = floating_out_11.fpr[7];
    in->floating.fpr[8] = floating_out_11.fpr[8];
    in->floating.fpr[9] = floating_out_11.fpr[9];
    in->floating.fpr[10] = floating_out_11.fpr[10];
    in->floating.fpr[11] = floating_out_11.fpr[11];
    in->floating.fpr[12] = floating_out_11.fpr[12];
    in->floating.fpr[13] = floating_out_11.fpr[13];
    in->floating.fpr[14] = floating_out_11.fpr[14];
    in->floating.fpr[15] = floating_out_11.fpr[15];
    in->floating.fpr[16] = floating_out_11.fpr[16];
    in->floating.fpr[17] = floating_out_11.fpr[17];
    in->floating.fpr[18] = floating_out_11.fpr[18];
    in->floating.fpr[19] = floating_out_11.fpr[19];
    in->floating.condition = floating_out_11.condition;
    return returned_11.v0;
}

uint32_t mhx_0883f9e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (865u), 1u) & 0xffu);
    uint32_t value_3 = in->base.registers.a1 & 0xffu;
    uint32_t value_4 = value_2 | value_3;
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    memory->write(memory->context, in->base.registers.a0 + 0x361u, 1u, value_4 & 0xffu);
    uint32_t value_7 = value_5 + (80u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t target_10 = value_9;
    uint32_t value_12 = in->base.registers.a0 + value_8;
    const uint32_t arguments_10[4] = { value_12, value_9, value_8, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, target_10, 0x0883fa14u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0887ac4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, in->base.registers.a0 + 0x78u, 4u, 0u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = in->base.registers.a0 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x84u, 4u, 0u);
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_6 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_7 = 0u | 0x3u;
    uint32_t value_8 = value_6 + (8u);
    uint32_t value_9 = ((memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_10 = memory->read(memory->context, value_8 + (4u), 4u);
    uint32_t target_10 = value_10;
    uint32_t value_12 = in->base.registers.a0 + value_9;
    const uint32_t arguments_10[4] = { value_12, value_7, value_10, value_9 };
    mhx_call_registers returned_10;
    environment->call(memory->context, target_10, 0x0887ac7cu, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08804dc0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08804decu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088191b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088191dcu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088197dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08819808u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08819c34(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08819c60u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08819d54(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08819d80u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08838c34(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08838c60u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08838ddc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08838e08u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0883c1b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0883c1e4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0883c360(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0883c38cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08845ea0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08845eccu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088471a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088471d4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08848e70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08848e9cu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08849124(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08849150u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08849898(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088498c4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08849b64(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x08849b90u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884a0c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884a0ecu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884a1c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884a1f0u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884a744(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884a770u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884aad0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884aafcu, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884aef4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884af20u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884b2fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884b328u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884b6f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884b720u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884dc68(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884dc94u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884e358(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884e384u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884e888(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884e8b4u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884f048(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884f074u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884f53c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884f568u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884f8cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884f8f8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884fcac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884fcd8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0884fe68(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x0884fe94u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088500ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (176u), 4u);
    uint32_t value_6 = 0u | 0x3u;
    uint32_t value_7 = value_5 + (8u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (4u), 4u);
    uint32_t target_9 = value_9;
    uint32_t value_11 = in->base.registers.a0 + value_8;
    const uint32_t arguments_9[4] = { value_11, value_6, value_9, value_8 };
    mhx_call_registers returned_9;
    environment->call(memory->context, target_9, 0x088500d8u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_9.v0;
}
