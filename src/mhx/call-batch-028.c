#include "call_context.h"

uint32_t mhx_08807e94(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (124u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    memory->write(memory->context, value_3 + 0xcu, 2u, in->base.registers.a1 & 0xffffu);
    if (take_branch_5) {
        uint32_t value_12 = value_3 | 0u;
        const uint32_t arguments_10[4] = { value_12, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_10;
        environment->call(memory->context, 0x0880842cu, 0x08807ec4u, sp, arguments_10, &returned_10);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_10.v0;
    }
    uint32_t value_9 = 0u | 0x3u;
    const uint32_t arguments_7[4] = { value_4, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08993ad8u, 0x08807eb8u, sp, arguments_7, &returned_7);
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0880842cu, 0x08807ec4u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08917e40(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 0x20u, 4u, in->base.registers.a0);
    uint32_t value_3 = 0u | 0u;
    uint32_t value_4 = 0u | 0u;
    uint32_t value_5 = 0u | 0u;
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    (void)value_8;
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_3, value_4, value_5 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089a52c8u, 0x08917e60u, sp, arguments_6, &returned_6);
    int take_branch_8 = (returned_6.v0 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_10 = memory->read(memory->context, sp + (32u), 4u);
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_6.v0;
    }
    const uint32_t arguments_10[4] = { value_10, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x089a52d0u, 0x08917e70u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08986308(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0898c5acu, 0x0898631cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = returned_3.v0 | 0u;
    int take_branch_6 = value_6 != 0u;
    if (take_branch_6) {
        uint32_t value_11 = value_6 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_11;
    }
    const uint32_t arguments_8[4] = { returned_3.a0, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089879e8u, 0x08986330u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_6 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_11;
}

uint32_t mhx_08987e20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08987d1cu, 0x08987e34u, sp, arguments_3, &returned_3);
    uint32_t value_6 = returned_3.v0 | 0u;
    int take_branch_6 = value_6 != 0u;
    if (take_branch_6) {
        uint32_t value_11 = value_6 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_11;
    }
    const uint32_t arguments_8[4] = { returned_3.a0, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08987db0u, 0x08987e48u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_6 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_11;
}

uint32_t mhx_0883e7a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (218u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0xdbu, 1u, 0u & 0xffu);
    uint32_t value_6 = memory->read(memory->context, value_3 + (200u), 4u);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (220u), 2u) & 0xffffu);
    uint32_t value_8 = (memory->read(memory->context, value_3 + (228u), 1u) & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    int take_branch_9 = value_4 != 0u;
    uint32_t value_11 = (memory->read(memory->context, value_3 + (224u), 2u) & 0xffffu);
    if (take_branch_9) {
        uint32_t value_23 = value_8 | 0u;
        uint32_t value_24 = value_7 | 0u;
        uint32_t value_25 = value_11 | 0u;
        uint32_t value_26 = value_23 | 0u;
        uint32_t value_27 = value_6 | 0u;
        uint32_t value_28 = 0x00040000u;
        uint32_t value_29 = value_25 | 0u;
        uint32_t value_31 = value_28 + (80u);
        (void)value_31;
        const uint32_t arguments_29[4] = { value_27, value_24, value_26, value_29 };
        mhx_call_registers returned_29;
        environment->call(memory->context, 0x08966c40u, 0x0883e81cu, sp, arguments_29, &returned_29);
        uint32_t value_32 = memory->read(memory->context, value_3 + (200u), 4u);
        uint32_t value_33 = (memory->read(memory->context, value_3 + (222u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x3a0u, 1u, 0u & 0xffu);
        uint32_t value_35 = value_33 | 0u;
        memory->write(memory->context, value_3 + 0x3a1u, 1u, 0u & 0xffu);
        uint32_t value_37 = value_32 | 0u;
        uint32_t value_39 = 0u | 0u;
        const uint32_t arguments_37[4] = { value_37, value_35, value_39, value_32 };
        mhx_call_registers returned_37;
        environment->call(memory->context, 0x08966afcu, 0x0883e83cu, sp, arguments_37, &returned_37);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_37.v0;
    }
    uint32_t value_12 = value_8 | 0u;
    uint32_t value_13 = value_11 | 0u;
    uint32_t value_14 = value_7 | 0u;
    uint32_t value_15 = value_6 | 0u;
    uint32_t value_16 = value_12 | 0u;
    uint32_t value_17 = value_13 | 0u;
    uint32_t value_19 = 0u | 0x50u;
    (void)value_19;
    const uint32_t arguments_17[4] = { value_15, value_14, value_16, value_17 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08966c40u, 0x0883e7ecu, sp, arguments_17, &returned_17);
    uint32_t value_20 = memory->read(memory->context, value_3 + (200u), 4u);
    uint32_t value_22 = (memory->read(memory->context, value_3 + (222u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x3a0u, 1u, 0u & 0xffu);
    uint32_t value_35 = value_22 | 0u;
    memory->write(memory->context, value_3 + 0x3a1u, 1u, 0u & 0xffu);
    uint32_t value_37 = value_20 | 0u;
    uint32_t value_39 = 0u | 0u;
    const uint32_t arguments_37[4] = { value_37, value_35, value_39, value_20 };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x08966afcu, 0x0883e83cu, sp, arguments_37, &returned_37);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_37.v0;
}

uint32_t mhx_0883e84c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (218u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0xdbu, 1u, 0u & 0xffu);
    uint32_t value_6 = memory->read(memory->context, value_3 + (200u), 4u);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (220u), 2u) & 0xffffu);
    uint32_t value_8 = (memory->read(memory->context, value_3 + (228u), 1u) & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    int take_branch_9 = value_4 != 0u;
    uint32_t value_11 = (memory->read(memory->context, value_3 + (224u), 2u) & 0xffffu);
    if (take_branch_9) {
        uint32_t value_23 = value_8 | 0u;
        uint32_t value_24 = value_7 | 0u;
        uint32_t value_25 = value_11 | 0u;
        uint32_t value_26 = value_23 | 0u;
        uint32_t value_27 = value_6 | 0u;
        uint32_t value_28 = 0x00040000u;
        uint32_t value_29 = value_25 | 0u;
        uint32_t value_31 = value_28 + (64u);
        (void)value_31;
        const uint32_t arguments_29[4] = { value_27, value_24, value_26, value_29 };
        mhx_call_registers returned_29;
        environment->call(memory->context, 0x08966c40u, 0x0883e8c8u, sp, arguments_29, &returned_29);
        uint32_t value_32 = memory->read(memory->context, value_3 + (200u), 4u);
        uint32_t value_33 = (memory->read(memory->context, value_3 + (222u), 2u) & 0xffffu);
        memory->write(memory->context, value_3 + 0x3a0u, 1u, 0u & 0xffu);
        uint32_t value_35 = value_33 | 0u;
        memory->write(memory->context, value_3 + 0x3a1u, 1u, 0u & 0xffu);
        uint32_t value_37 = value_32 | 0u;
        uint32_t value_39 = 0u | 0u;
        const uint32_t arguments_37[4] = { value_37, value_35, value_39, value_32 };
        mhx_call_registers returned_37;
        environment->call(memory->context, 0x08966afcu, 0x0883e8e8u, sp, arguments_37, &returned_37);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        return returned_37.v0;
    }
    uint32_t value_12 = value_8 | 0u;
    uint32_t value_13 = value_11 | 0u;
    uint32_t value_14 = value_7 | 0u;
    uint32_t value_15 = value_6 | 0u;
    uint32_t value_16 = value_12 | 0u;
    uint32_t value_17 = value_13 | 0u;
    uint32_t value_19 = 0u | 0x40u;
    (void)value_19;
    const uint32_t arguments_17[4] = { value_15, value_14, value_16, value_17 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08966c40u, 0x0883e898u, sp, arguments_17, &returned_17);
    uint32_t value_20 = memory->read(memory->context, value_3 + (200u), 4u);
    uint32_t value_22 = (memory->read(memory->context, value_3 + (222u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x3a0u, 1u, 0u & 0xffu);
    uint32_t value_35 = value_22 | 0u;
    memory->write(memory->context, value_3 + 0x3a1u, 1u, 0u & 0xffu);
    uint32_t value_37 = value_20 | 0u;
    uint32_t value_39 = 0u | 0u;
    const uint32_t arguments_37[4] = { value_37, value_35, value_39, value_20 };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x08966afcu, 0x0883e8e8u, sp, arguments_37, &returned_37);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_37.v0;
}

uint32_t mhx_088406c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (105u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = 0u | 0x1u;
    uint32_t value_5 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_7 = value_2 == value_4;
    if (take_branch_7) {
        memory->write(memory->context, value_5 + 0x328u, 1u, 0u & 0xffu);
        uint32_t value_10 = ((memory->read(memory->context, value_5 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_11 = 0u | 0x5u;
        uint32_t value_12 = value_10 | 0x1u;
        memory->write(memory->context, value_5 + 0x14cu, 2u, value_12 & 0xffffu);
        memory->write(memory->context, value_5 + 0x364u, 4u, 0u);
        memory->write(memory->context, value_5 + 0x25u, 1u, value_11 & 0xffu);
        uint32_t value_16 = 0u | 0x1u;
        memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x3d4u, 1u, value_16 & 0xffu);
        uint32_t value_19 = value_5 | 0u;
        uint32_t value_21 = 0u | 0x7u;
        const uint32_t arguments_19[4] = { value_19, value_21, value_4, in->base.registers.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x0883fa20u, 0x0884071cu, sp, arguments_19, &returned_19);
        uint32_t value_23 = value_5 | 0u;
        const uint32_t arguments_21[4] = { value_23, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_21;
        environment->call(memory->context, 0x0883e8f8u, 0x08840724u, sp, arguments_21, &returned_21);
        uint32_t value_25 = value_5 | 0u;
        const uint32_t arguments_23[4] = { value_25, returned_21.a1, returned_21.a2, returned_21.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08840878u, 0x0884072cu, sp, arguments_23, &returned_23);
        uint32_t value_26 = value_16 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_26;
    }
    uint32_t value_10 = ((memory->read(memory->context, value_5 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = 0u | 0x5u;
    uint32_t value_12 = value_10 | 0x1u;
    memory->write(memory->context, value_5 + 0x14cu, 2u, value_12 & 0xffffu);
    memory->write(memory->context, value_5 + 0x364u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x25u, 1u, value_11 & 0xffu);
    uint32_t value_16 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x3d4u, 1u, value_16 & 0xffu);
    uint32_t value_19 = value_5 | 0u;
    uint32_t value_21 = 0u | 0x7u;
    const uint32_t arguments_19[4] = { value_19, value_21, value_4, in->base.registers.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0883fa20u, 0x0884071cu, sp, arguments_19, &returned_19);
    uint32_t value_23 = value_5 | 0u;
    const uint32_t arguments_21[4] = { value_23, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x0883e8f8u, 0x08840724u, sp, arguments_21, &returned_21);
    uint32_t value_25 = value_5 | 0u;
    const uint32_t arguments_23[4] = { value_25, returned_21.a1, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08840878u, 0x0884072cu, sp, arguments_23, &returned_23);
    uint32_t value_26 = value_16 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_26;
}

uint32_t mhx_0883f870(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (105u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_13 = (memory->read(memory->context, value_6 + (788u), 2u) & 0xffffu);
        uint32_t value_14 = (value_13 ^ 0x80000000u) < 0x80000009u;
        int take_branch_14 = value_14 != 0u;
        uint32_t value_16 = value_6 | 0u;
        if (take_branch_14) {
            uint32_t value_23 = 0u | 0x1u;
            const uint32_t arguments_21[4] = { value_16, value_23, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_21;
            environment->call(memory->context, 0x0883fa20u, 0x0883f8ccu, sp, arguments_21, &returned_21);
            uint32_t value_24 = (memory->read(memory->context, value_6 + (788u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x35eu, 1u, value_24 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_21.v0;
        }
        uint32_t value_17 = value_6 | 0u;
        uint32_t value_19 = 0u | 0u;
        const uint32_t arguments_17[4] = { value_17, value_19, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_17;
        environment->call(memory->context, 0x0883fa20u, 0x0883f8bcu, sp, arguments_17, &returned_17);
        uint32_t value_21 = (memory->read(memory->context, value_6 + (788u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x35eu, 1u, value_21 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_17.v0;
    }
    uint32_t value_7 = (memory->read(memory->context, value_6 + (983u), 1u) & 0xffu);
    uint32_t value_8 = 0u | 0x4u;
    int take_branch_8 = value_7 != value_8;
    if (take_branch_8) {
        uint32_t value_10 = (memory->read(memory->context, value_6 + (788u), 2u) & 0xffffu);
        uint32_t value_14 = (value_10 ^ 0x80000000u) < 0x80000009u;
        int take_branch_14 = value_14 != 0u;
        uint32_t value_16 = value_6 | 0u;
        if (take_branch_14) {
            uint32_t value_23 = 0u | 0x1u;
            const uint32_t arguments_21[4] = { value_16, value_23, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_21;
            environment->call(memory->context, 0x0883fa20u, 0x0883f8ccu, sp, arguments_21, &returned_21);
            uint32_t value_24 = (memory->read(memory->context, value_6 + (788u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x35eu, 1u, value_24 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_21.v0;
        }
        uint32_t value_17 = value_6 | 0u;
        uint32_t value_19 = 0u | 0u;
        const uint32_t arguments_17[4] = { value_17, value_19, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_17;
        environment->call(memory->context, 0x0883fa20u, 0x0883f8bcu, sp, arguments_17, &returned_17);
        uint32_t value_21 = (memory->read(memory->context, value_6 + (788u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x35eu, 1u, value_21 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_17.v0;
    }
    uint32_t value_12 = value_6 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_8, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08840878u, 0x0883f8a0u, sp, arguments_10, &returned_10);
    uint32_t value_13 = (memory->read(memory->context, value_6 + (788u), 2u) & 0xffffu);
    uint32_t value_14 = (value_13 ^ 0x80000000u) < 0x80000009u;
    int take_branch_14 = value_14 != 0u;
    uint32_t value_16 = value_6 | 0u;
    if (take_branch_14) {
        uint32_t value_23 = 0u | 0x1u;
        const uint32_t arguments_21[4] = { value_16, value_23, returned_10.a2, returned_10.a3 };
        mhx_call_registers returned_21;
        environment->call(memory->context, 0x0883fa20u, 0x0883f8ccu, sp, arguments_21, &returned_21);
        uint32_t value_24 = (memory->read(memory->context, value_6 + (788u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x35eu, 1u, value_24 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_21.v0;
    }
    uint32_t value_17 = value_6 | 0u;
    uint32_t value_19 = 0u | 0u;
    const uint32_t arguments_17[4] = { value_17, value_19, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0883fa20u, 0x0883f8bcu, sp, arguments_17, &returned_17);
    uint32_t value_21 = (memory->read(memory->context, value_6 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, value_6 + 0x35eu, 1u, value_21 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_17.v0;
}

uint32_t mhx_088a38fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (116u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = 0x00030000u;
    if (take_branch_5) {
        uint32_t value_15 = value_3 | 0u;
        uint32_t value_17 = value_7 + (159u);
        const uint32_t arguments_15[4] = { value_15, value_17, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x08804544u, 0x088a3940u, sp, arguments_15, &returned_15);
        uint32_t value_18 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_19 = value_3 + (44u);
        uint32_t value_21 = 0u | 0x47u;
        const uint32_t arguments_19[4] = { value_21, value_19, value_18, returned_15.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x0894dd34u, 0x088a3950u, sp, arguments_19, &returned_19);
        uint32_t value_22 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_19.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (120u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    uint32_t value_11 = 0x00030000u;
    if (take_branch_9) {
        uint32_t value_15 = value_3 | 0u;
        uint32_t value_17 = value_11 + (159u);
        const uint32_t arguments_15[4] = { value_15, value_17, value_9, in->base.registers.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x08804544u, 0x088a3940u, sp, arguments_15, &returned_15);
        uint32_t value_18 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_19 = value_3 + (44u);
        uint32_t value_21 = 0u | 0x47u;
        const uint32_t arguments_19[4] = { value_21, value_19, value_18, returned_15.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x0894dd34u, 0x088a3950u, sp, arguments_19, &returned_19);
        uint32_t value_22 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_19.v0;
    }
    const uint32_t arguments_11[4] = { value_4, value_11, value_9, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0894e5c4u, 0x088a3930u, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0x00030000u;
    uint32_t value_15 = value_3 | 0u;
    uint32_t value_17 = value_14 + (159u);
    const uint32_t arguments_15[4] = { value_15, value_17, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08804544u, 0x088a3940u, sp, arguments_15, &returned_15);
    uint32_t value_18 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_19 = value_3 + (44u);
    uint32_t value_21 = 0u | 0x47u;
    const uint32_t arguments_19[4] = { value_21, value_19, value_18, returned_15.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0894dd34u, 0x088a3950u, sp, arguments_19, &returned_19);
    uint32_t value_22 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_19.v0;
}

uint32_t mhx_0891ce8c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (6u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x80000020u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_7 = value_5 == 0u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_9[4] = { value_5, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x089a51a8u, 0x0891ceb8u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, value_4 + (12u), 4u);
    uint32_t value_13 = 0xffff0000u;
    uint32_t value_14 = value_12 | 0x4000u;
    uint32_t value_15 = value_13 + (32767u);
    uint32_t value_16 = value_14 & value_15;
    uint32_t value_17 = returned_9.v0 | 0u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_16);
    const uint32_t arguments_17[4] = { value_16, value_15, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0892165cu, 0x0891ced8u, sp, arguments_17, &returned_17);
    memory->write(memory->context, value_4 + 0x0u, 4u, returned_17.v0);
    memory->write(memory->context, value_4 + 0x4u, 2u, 0u & 0xffffu);
    uint32_t value_23 = value_17 | 0u;
    const uint32_t arguments_21[4] = { value_23, returned_17.a1, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x089a51b0u, 0x0891cee8u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088c66c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = in->base.registers.a1 & 0xffu;
    const uint32_t arguments_5[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088c7ac4u, 0x088c66e0u, sp, arguments_5, &returned_5);
    int take_branch_7 = value_7 != 0u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_7) {
        uint32_t value_15 = value_3 | 0u;
        uint32_t value_17 = 0u | 0x1eu;
        const uint32_t arguments_15[4] = { value_15, value_17, returned_5.a2, returned_5.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x088c76a8u, 0x088c6708u, sp, arguments_15, &returned_15);
        uint32_t value_18 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x25u, 1u, value_18 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_15.v0;
    }
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_12 = 0u | 0x1fu;
    const uint32_t arguments_10[4] = { value_10, value_12, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x088c76a8u, 0x088c66f4u, sp, arguments_10, &returned_10);
    uint32_t value_14 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_14 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08852430(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_4 + (20u);
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_8, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08804544u, 0x08852450u, sp, arguments_6, &returned_6);
    uint32_t value_10 = value_3 | 0u;
    const uint32_t arguments_8[4] = { value_10, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08852578u, 0x08852458u, sp, arguments_8, &returned_8);
    uint32_t value_11 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    int take_branch_11 = value_11 == 0u;
    uint32_t value_13 = 0u | 0x5u;
    if (take_branch_11) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_8.v0;
    }
    uint32_t value_14 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_14 & 0xffu);
    uint32_t value_17 = value_3 | 0u;
    const uint32_t arguments_15[4] = { value_17, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x088522c8u, 0x08852474u, sp, arguments_15, &returned_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_15.v0;
}

uint32_t mhx_0891ed70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0891e050u, 0x0891ed84u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (0u), 2u) & 0xffffu);
    uint32_t value_7 = value_6 & 0x1u;
    int take_branch_7 = value_7 != 0u;
    uint32_t value_9 = returned_3.v0 | 0u;
    if (take_branch_7) {
        uint32_t value_13 = value_9 | 0u;
        uint32_t value_14 = 0x10000000u;
        uint32_t value_15 = value_5 | 0u;
        uint32_t value_17 = value_14 + (1u);
        const uint32_t arguments_15[4] = { value_15, value_13, value_17, returned_3.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x0891f290u, 0x0891edb4u, sp, arguments_15, &returned_15);
        uint32_t value_19 = returned_15.v0 | 0u;
        const uint32_t arguments_17[4] = { returned_15.a0, returned_15.a1, returned_15.a2, returned_15.a3 };
        mhx_call_registers returned_17;
        environment->call(memory->context, 0x0891dfccu, 0x0891edbcu, sp, arguments_17, &returned_17);
        uint32_t value_20 = value_19 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_20;
    }
    uint32_t value_10 = 0u | 0x7fu;
    memory->write(memory->context, value_5 + 0x3u, 1u, value_10 & 0xffu);
    uint32_t value_12 = value_9 | 0x1u;
    uint32_t value_13 = value_12 | 0u;
    uint32_t value_14 = 0x10000000u;
    uint32_t value_15 = value_5 | 0u;
    uint32_t value_17 = value_14 + (1u);
    const uint32_t arguments_15[4] = { value_15, value_13, value_17, returned_3.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0891f290u, 0x0891edb4u, sp, arguments_15, &returned_15);
    uint32_t value_19 = returned_15.v0 | 0u;
    const uint32_t arguments_17[4] = { returned_15.a0, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0891dfccu, 0x0891edbcu, sp, arguments_17, &returned_17);
    uint32_t value_20 = value_19 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_20;
}

uint32_t mhx_0891edd0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0891e050u, 0x0891ede4u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (0u), 2u) & 0xffffu);
    uint32_t value_7 = value_6 & 0x1u;
    int take_branch_7 = value_7 != 0u;
    uint32_t value_9 = returned_3.v0 | 0u;
    if (take_branch_7) {
        uint32_t value_13 = value_9 | 0u;
        uint32_t value_14 = 0x10000000u;
        uint32_t value_15 = value_5 | 0u;
        uint32_t value_17 = value_14 + (2u);
        const uint32_t arguments_15[4] = { value_15, value_13, value_17, returned_3.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x0891f290u, 0x0891ee14u, sp, arguments_15, &returned_15);
        uint32_t value_19 = returned_15.v0 | 0u;
        const uint32_t arguments_17[4] = { returned_15.a0, returned_15.a1, returned_15.a2, returned_15.a3 };
        mhx_call_registers returned_17;
        environment->call(memory->context, 0x0891dfccu, 0x0891ee1cu, sp, arguments_17, &returned_17);
        uint32_t value_20 = value_19 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_20;
    }
    uint32_t value_10 = 0u | 0x7fu;
    memory->write(memory->context, value_5 + 0x3u, 1u, value_10 & 0xffu);
    uint32_t value_12 = value_9 | 0x1u;
    uint32_t value_13 = value_12 | 0u;
    uint32_t value_14 = 0x10000000u;
    uint32_t value_15 = value_5 | 0u;
    uint32_t value_17 = value_14 + (2u);
    const uint32_t arguments_15[4] = { value_15, value_13, value_17, returned_3.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0891f290u, 0x0891ee14u, sp, arguments_15, &returned_15);
    uint32_t value_19 = returned_15.v0 | 0u;
    const uint32_t arguments_17[4] = { returned_15.a0, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0891dfccu, 0x0891ee1cu, sp, arguments_17, &returned_17);
    uint32_t value_20 = value_19 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_20;
}

uint32_t mhx_0887f774(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x0887f788u, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088073ccu, 0x0887f790u, sp, arguments_5, &returned_5);
    uint32_t value_8 = memory->read(memory->context, value_5 + (172u), 4u);
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_10 = 0u | 0x3u;
        memory->write(memory->context, value_5 + 0x24u, 1u, value_10 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_5.v0;
    }
    uint32_t value_11 = memory->read(memory->context, value_8 + (8u), 4u);
    uint32_t value_12 = memory->read(memory->context, value_5 + (168u), 4u);
    int take_branch_12 = value_11 != value_12;
    uint32_t value_14 = 0u | 0x3u;
    if (take_branch_12) {
        memory->write(memory->context, value_5 + 0x24u, 1u, value_14 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_5.v0;
    }
    uint32_t value_16 = value_5 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_12, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0887f7d0u, 0x0887f7b4u, sp, arguments_14, &returned_14);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}

uint32_t mhx_08844d48(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        memory->write(memory->context, value_6 + 0x31du, 1u, 0u & 0xffu);
        uint32_t value_13 = 0x00010000u;
        uint32_t value_14 = value_6 | 0u;
        uint32_t value_16 = value_13 + (21u);
        const uint32_t arguments_14[4] = { value_14, value_16, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_14;
        environment->call(memory->context, 0x08804544u, 0x08844d88u, sp, arguments_14, &returned_14);
        uint32_t value_18 = value_6 | 0u;
        const uint32_t arguments_16[4] = { value_18, returned_14.a1, returned_14.a2, returned_14.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x08844c38u, 0x08844d90u, sp, arguments_16, &returned_16);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_8 = value_6 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08844ebcu, 0x08844d68u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x24u, 1u, value_9 & 0xffu);
    uint32_t value_13 = 0x00010000u;
    uint32_t value_14 = value_6 | 0u;
    uint32_t value_16 = value_13 + (21u);
    const uint32_t arguments_14[4] = { value_14, value_16, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08804544u, 0x08844d88u, sp, arguments_14, &returned_14);
    uint32_t value_18 = value_6 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08844c38u, 0x08844d90u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08893b58(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08804000u, 0x08893b6cu, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088040d8u, 0x08893b74u, sp, arguments_5, &returned_5);
    uint32_t value_9 = value_5 | 0u;
    const uint32_t arguments_7[4] = { value_9, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0880e1d0u, 0x08893b7cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = ((memory->read(memory->context, value_5 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = value_10 & 0x2u;
    int take_branch_11 = value_11 == 0u;
    uint32_t value_13 = 0u | 0x2u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_7.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_13 & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08897c48(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08804000u, 0x08897c5cu, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0880e1d0u, 0x08897c64u, sp, arguments_5, &returned_5);
    uint32_t value_8 = ((memory->read(memory->context, value_5 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_9 = value_8 & 0x4u;
    int take_branch_9 = value_9 == 0u;
    uint32_t value_11 = value_5 | 0u;
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_5.v0;
    }
    uint32_t value_13 = 0u | 0x1u;
    const uint32_t arguments_11[4] = { value_11, value_13, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088981a0u, 0x08897c7cu, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
    uint32_t value_15 = value_14 + (1u);
    memory->write(memory->context, value_5 + 0x26u, 1u, value_15 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_11.v0;
}

uint32_t mhx_08901298(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08804000u, 0x089012acu, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088040d8u, 0x089012b4u, sp, arguments_5, &returned_5);
    uint32_t value_9 = value_5 | 0u;
    const uint32_t arguments_7[4] = { value_9, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0880e1d0u, 0x089012bcu, sp, arguments_7, &returned_7);
    uint32_t value_10 = (memory->read(memory->context, value_5 + (334u), 2u) & 0xffffu);
    int take_branch_10 = value_10 == 0u;
    uint32_t value_12 = 0u | 0x2u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_7.v0;
    }
    memory->write(memory->context, value_5 + 0x24u, 1u, value_12 & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0880857c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08808d38u, 0x08808590u, sp, arguments_3, &returned_3);
    int take_branch_5 = returned_3.v0 == 0u;
    if (take_branch_5) {
        uint32_t value_14 = value_5 | 0u;
        const uint32_t arguments_12[4] = { value_14, returned_3.a1, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_12;
        environment->call(memory->context, 0x08808518u, 0x088085b4u, sp, arguments_12, &returned_12);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_12.v0;
    }
    memory->write(memory->context, value_5 + 0x13u, 1u, 0u & 0xffu);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_10, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08809660u, 0x088085a4u, sp, arguments_8, &returned_8);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_8.v0;
}

uint32_t mhx_088765cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 40u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (120u), 4u);
    uint32_t value_5 = memory->read(memory->context, value_3 + (124u), 4u);
    uint32_t value_6 = memory->read(memory->context, value_4 + (8u), 4u);
    memory->write(memory->context, sp + 44u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    int take_branch_8 = value_5 != value_6;
    uint32_t value_10 = sp + (16u);
    if (take_branch_8) {
        uint32_t value_14 = value_10 | 0u;
        uint32_t value_16 = value_3 | 0u;
        const uint32_t arguments_14[4] = { value_14, value_16, value_6, in->base.registers.a3 };
        mhx_call_registers returned_14;
        environment->call(memory->context, 0x08805928u, 0x0887660cu, sp, arguments_14, &returned_14);
        uint32_t value_17 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
        uint32_t value_18 = 0u | 0u;
        uint32_t value_20 = value_10 | 0u;
        const uint32_t arguments_18[4] = { value_18, value_20, value_17, returned_14.a3 };
        mhx_call_registers returned_18;
        environment->call(memory->context, 0x08952de8u, 0x0887661cu, sp, arguments_18, &returned_18);
        uint32_t value_21 = sp + (28u);
        uint32_t value_22 = value_21 | 0u;
        uint32_t value_24 = value_3 | 0u;
        const uint32_t arguments_22[4] = { value_22, value_24, returned_18.a2, returned_18.a3 };
        mhx_call_registers returned_22;
        environment->call(memory->context, 0x08805928u, 0x0887662cu, sp, arguments_22, &returned_22);
        uint32_t value_25 = value_21 | 0u;
        uint32_t value_26 = 0u | 0x3u;
        uint32_t value_28 = 0u | 0x3u;
        const uint32_t arguments_26[4] = { value_25, value_28, returned_22.a2, returned_22.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x08946f10u, 0x0887663cu, sp, arguments_26, &returned_26);
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_26.v0;
    }
    uint32_t value_11 = memory->read(memory->context, value_4 + (128u), 4u);
    uint32_t value_12 = value_11 - 1u;
    memory->write(memory->context, value_4 + 0x80u, 4u, value_12);
    uint32_t value_14 = value_10 | 0u;
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_14, value_16, value_6, in->base.registers.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08805928u, 0x0887660cu, sp, arguments_14, &returned_14);
    uint32_t value_17 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_18 = 0u | 0u;
    uint32_t value_20 = value_10 | 0u;
    const uint32_t arguments_18[4] = { value_18, value_20, value_17, returned_14.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08952de8u, 0x0887661cu, sp, arguments_18, &returned_18);
    uint32_t value_21 = sp + (28u);
    uint32_t value_22 = value_21 | 0u;
    uint32_t value_24 = value_3 | 0u;
    const uint32_t arguments_22[4] = { value_22, value_24, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08805928u, 0x0887662cu, sp, arguments_22, &returned_22);
    uint32_t value_25 = value_21 | 0u;
    uint32_t value_26 = 0u | 0x3u;
    uint32_t value_28 = 0u | 0x3u;
    const uint32_t arguments_26[4] = { value_25, value_28, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08946f10u, 0x0887663cu, sp, arguments_26, &returned_26);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_26.v0;
}

uint32_t mhx_088643f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 44u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    int take_branch_5 = value_2 == 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_18 = sp + (28u);
        uint32_t value_19 = value_18 | 0u;
        uint32_t value_21 = value_7 | 0u;
        const uint32_t arguments_19[4] = { value_19, value_21, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08805928u, 0x0886444cu, sp, arguments_19, &returned_19);
        uint32_t value_22 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
        uint32_t value_23 = value_18 | 0u;
        uint32_t value_25 = 0u | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, value_22, returned_19.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08952ee8u, 0x0886445cu, sp, arguments_23, &returned_23);
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_27 = 0u | 0x3u;
        memory->write(memory->context, value_7 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_23.v0;
    }
    uint32_t value_8 = sp + (16u);
    uint32_t value_9 = value_8 | 0u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08805928u, 0x08864424u, sp, arguments_9, &returned_9);
    uint32_t value_12 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    uint32_t value_13 = 0u | 0x16u;
    uint32_t value_15 = value_8 | 0u;
    const uint32_t arguments_13[4] = { value_13, value_15, value_12, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0894d068u, 0x08864434u, sp, arguments_13, &returned_13);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_27 = 0u | 0x3u;
    memory->write(memory->context, value_7 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0887fad8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 44u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    int take_branch_5 = value_2 != 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_18 = sp + (28u);
        uint32_t value_19 = value_18 | 0u;
        uint32_t value_21 = value_7 | 0u;
        const uint32_t arguments_19[4] = { value_19, value_21, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08805928u, 0x0887fb2cu, sp, arguments_19, &returned_19);
        uint32_t value_22 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
        uint32_t value_23 = 0u | 0x16u;
        uint32_t value_25 = value_18 | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, value_22, returned_19.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x0894d068u, 0x0887fb3cu, sp, arguments_23, &returned_23);
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_27 = 0u | 0x3u;
        memory->write(memory->context, value_7 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_23.v0;
    }
    uint32_t value_8 = sp + (16u);
    uint32_t value_9 = value_8 | 0u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08805928u, 0x0887fb04u, sp, arguments_9, &returned_9);
    uint32_t value_12 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    uint32_t value_13 = value_8 | 0u;
    uint32_t value_15 = 0u | 0u;
    const uint32_t arguments_13[4] = { value_13, value_15, value_12, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08952ee8u, 0x0887fb14u, sp, arguments_13, &returned_13);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_27 = 0u | 0x3u;
    memory->write(memory->context, value_7 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08903974(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 44u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    int take_branch_5 = value_2 == 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_18 = sp + (28u);
        uint32_t value_19 = value_18 | 0u;
        uint32_t value_21 = value_7 | 0u;
        const uint32_t arguments_19[4] = { value_19, value_21, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08805928u, 0x089039c8u, sp, arguments_19, &returned_19);
        uint32_t value_22 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
        uint32_t value_23 = value_18 | 0u;
        uint32_t value_25 = 0u | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, value_22, returned_19.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08952ee8u, 0x089039d8u, sp, arguments_23, &returned_23);
        memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_27 = 0u | 0x3u;
        memory->write(memory->context, value_7 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x24u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_23.v0;
    }
    uint32_t value_8 = sp + (16u);
    uint32_t value_9 = value_8 | 0u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08805928u, 0x089039a0u, sp, arguments_9, &returned_9);
    uint32_t value_12 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    uint32_t value_13 = 0u | 0x16u;
    uint32_t value_15 = value_8 | 0u;
    const uint32_t arguments_13[4] = { value_13, value_15, value_12, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0894d068u, 0x089039b0u, sp, arguments_13, &returned_13);
    memory->write(memory->context, value_7 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_27 = 0u | 0x3u;
    memory->write(memory->context, value_7 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x24u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08859a58(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (114u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 40u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 44u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    int take_branch_5 = value_2 == 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_18 = sp + (28u);
        uint32_t value_19 = value_18 | 0u;
        uint32_t value_21 = value_7 | 0u;
        const uint32_t arguments_19[4] = { value_19, value_21, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08805928u, 0x08859aacu, sp, arguments_19, &returned_19);
        uint32_t value_22 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
        uint32_t value_23 = value_18 | 0u;
        uint32_t value_25 = 0u | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, value_22, returned_19.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08952ee8u, 0x08859abcu, sp, arguments_23, &returned_23);
        uint32_t value_26 = 0u | 0x3u;
        memory->write(memory->context, value_7 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_7 + 0x24u, 1u, value_26 & 0xffu);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_23.v0;
    }
    uint32_t value_8 = sp + (16u);
    uint32_t value_9 = value_8 | 0u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08805928u, 0x08859a84u, sp, arguments_9, &returned_9);
    uint32_t value_12 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    uint32_t value_13 = 0u | 0x16u;
    uint32_t value_15 = value_8 | 0u;
    const uint32_t arguments_13[4] = { value_13, value_15, value_12, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0894d068u, 0x08859a94u, sp, arguments_13, &returned_13);
    uint32_t value_17 = 0u | 0x3u;
    memory->write(memory->context, value_7 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_7 + 0x24u, 1u, value_17 & 0xffu);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08859714(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_21 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
        int take_branch_21 = value_21 == 0u;
        if (take_branch_21) {
            uint32_t value_28 = value_6 | 0u;
            const uint32_t arguments_26[4] = { value_28, value_2, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_26;
            environment->call(memory->context, 0x08807100u, 0x08859784u, sp, arguments_26, &returned_26);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_26.v0;
        }
        uint32_t value_24 = (memory->read(memory->context, value_6 + (39u), 1u) & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x25u, 1u, value_24 & 0xffu);
        uint32_t value_28 = value_6 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_2, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x08807100u, 0x08859784u, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x26u, 1u, value_7 & 0xffu);
    uint32_t value_9 = value_6 | 0u;
    uint32_t value_10 = 0u | 0x3u;
    uint32_t value_11 = 0u | 0x1u;
    uint32_t value_13 = 0u | 0x10u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880701cu, 0x08859748u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_6 | 0u;
    uint32_t value_16 = 0u | 0x1u;
    const uint32_t arguments_14[4] = { value_14, value_16, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08859964u, 0x08859754u, sp, arguments_14, &returned_14);
    uint32_t value_17 = 0x00010000u;
    uint32_t value_18 = value_6 | 0u;
    uint32_t value_20 = value_17 + (33u);
    const uint32_t arguments_18[4] = { value_18, value_20, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08804544u, 0x08859764u, sp, arguments_18, &returned_18);
    uint32_t value_21 = (memory->read(memory->context, value_6 + (219u), 1u) & 0xffu);
    int take_branch_21 = value_21 == 0u;
    if (take_branch_21) {
        uint32_t value_28 = value_6 | 0u;
        const uint32_t arguments_26[4] = { value_28, returned_18.a1, returned_18.a2, returned_18.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x08807100u, 0x08859784u, sp, arguments_26, &returned_26);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_26.v0;
    }
    uint32_t value_24 = (memory->read(memory->context, value_6 + (39u), 1u) & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x25u, 1u, value_24 & 0xffu);
    uint32_t value_28 = value_6 | 0u;
    const uint32_t arguments_26[4] = { value_28, returned_18.a1, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08807100u, 0x08859784u, sp, arguments_26, &returned_26);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_26.v0;
}

uint32_t mhx_088f6a34(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 44u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    int take_branch_5 = value_2 == 0u;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_18 = sp + (28u);
        uint32_t value_19 = value_18 | 0u;
        uint32_t value_21 = value_7 | 0u;
        const uint32_t arguments_19[4] = { value_19, value_21, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08805928u, 0x088f6a88u, sp, arguments_19, &returned_19);
        uint32_t value_22 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
        uint32_t value_23 = value_18 | 0u;
        uint32_t value_25 = 0u | 0u;
        const uint32_t arguments_23[4] = { value_23, value_25, value_22, returned_19.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x08952ee8u, 0x088f6a98u, sp, arguments_23, &returned_23);
        uint32_t value_26 = 0u | 0x3u;
        memory->write(memory->context, value_7 + 0x24u, 1u, value_26 & 0xffu);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_23.v0;
    }
    uint32_t value_8 = sp + (16u);
    uint32_t value_9 = value_8 | 0u;
    uint32_t value_11 = value_7 | 0u;
    const uint32_t arguments_9[4] = { value_9, value_11, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08805928u, 0x088f6a60u, sp, arguments_9, &returned_9);
    uint32_t value_12 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    uint32_t value_13 = 0u | 0x16u;
    uint32_t value_15 = value_8 | 0u;
    const uint32_t arguments_13[4] = { value_13, value_15, value_12, returned_9.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0894d068u, 0x088f6a70u, sp, arguments_13, &returned_13);
    uint32_t value_17 = 0u | 0x3u;
    memory->write(memory->context, value_7 + 0x24u, 1u, value_17 & 0xffu);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088b22b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088078bcu, 0x088b22c8u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
    int take_branch_6 = (value_6 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        uint32_t value_23 = value_5 | 0u;
        const uint32_t arguments_21[4] = { value_23, returned_3.a1, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_21;
        environment->call(memory->context, 0x08807100u, 0x088b2310u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_21.v0;
    }
    int take_branch_8 = (value_6 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_10 = value_5 | 0u;
    if (take_branch_8) {
        uint32_t value_23 = value_5 | 0u;
        const uint32_t arguments_21[4] = { value_23, returned_3.a1, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_21;
        environment->call(memory->context, 0x08807100u, 0x088b2310u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_21.v0;
    }
    uint32_t value_11 = 0u | 0x23u;
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_14 = 0u | 0u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0880701cu, 0x088b22ecu, sp, arguments_12, &returned_12);
    uint32_t value_15 = 0x00030000u;
    uint32_t value_16 = value_5 | 0u;
    uint32_t value_18 = value_15 + (68u);
    const uint32_t arguments_16[4] = { value_16, value_18, returned_12.a2, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08804544u, 0x088b22fcu, sp, arguments_16, &returned_16);
    uint32_t value_19 = (memory->read(memory->context, value_5 + (38u), 1u) & 0xffu);
    uint32_t value_20 = value_19 + (1u);
    memory->write(memory->context, value_5 + 0x26u, 1u, value_20 & 0xffu);
    uint32_t value_23 = value_5 | 0u;
    const uint32_t arguments_21[4] = { value_23, returned_16.a1, returned_16.a2, returned_16.a3 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x08807100u, 0x088b2310u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0891fc84(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0892012cu, 0x0891fc98u, sp, arguments_3, &returned_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + (4u), 4u);
    int take_branch_6 = value_6 == 0u;
    uint32_t value_8 = 0u | 0x1u;
    if (take_branch_6) {
        uint32_t value_14 = value_5 | 0u;
        uint32_t value_15 = 0u | 0u;
        uint32_t value_17 = 0u | 0x150u;
        const uint32_t arguments_15[4] = { value_14, value_15, value_17, returned_3.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x0898c634u, 0x0891fcc8u, sp, arguments_15, &returned_15);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_15.v0;
    }
    memory->write(memory->context, value_5 + 0x64u, 4u, value_8);
    uint32_t value_11 = 0u | 0u;
    const uint32_t arguments_9[4] = { value_6, value_11, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x089a51c8u, 0x0891fcb0u, sp, arguments_9, &returned_9);
    uint32_t value_13 = memory->read(memory->context, value_5 + (4u), 4u);
    const uint32_t arguments_11[4] = { value_13, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089a5188u, 0x0891fcb8u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_5 | 0u;
    uint32_t value_15 = 0u | 0u;
    uint32_t value_17 = 0u | 0x150u;
    const uint32_t arguments_15[4] = { value_14, value_15, value_17, returned_11.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0898c634u, 0x0891fcc8u, sp, arguments_15, &returned_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_15.v0;
}

uint32_t mhx_08807e0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (124u), 4u);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_7 = 0u | 0x2u;
        memory->write(memory->context, value_3 + 0x9u, 1u, value_7 & 0xffu);
        memory->write(memory->context, value_3 + 0xau, 1u, 0u & 0xffu);
        uint32_t value_14 = 0x089b0000u;
        uint32_t value_15 = memory->read(memory->context, value_14 - 23544u, 4u);
        uint32_t value_16 = value_14 - 23544u;
        uint32_t value_17 = memory->read(memory->context, value_16 + (4u), 4u);
        memory->write(memory->context, sp + 0x10u, 4u, value_15);
        uint32_t value_19 = ((memory->read(memory->context, sp + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        int take_branch_19 = value_19 != 0u;
        memory->write(memory->context, sp + 0x14u, 4u, value_17);
        if (take_branch_19) {
            uint32_t value_27 = memory->read(memory->context, sp + (16u), 4u);
            uint32_t value_28 = memory->read(memory->context, sp + (20u), 4u);
            memory->write(memory->context, value_3 + 0x0u, 4u, value_27);
            memory->write(memory->context, value_3 + 0x4u, 4u, value_28);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_22 = ((memory->read(memory->context, sp + (16u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_23 = memory->read(memory->context, sp + (20u), 4u);
        uint32_t value_24 = value_22 | value_23;
        int take_branch_24 = value_24 == 0u;
        if (take_branch_24) {
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_27 = memory->read(memory->context, sp + (16u), 4u);
        uint32_t value_28 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_3 + 0x0u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x4u, 4u, value_28);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_9 = 0u | 0x3u;
    const uint32_t arguments_7[4] = { value_4, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08993ad8u, 0x08807e30u, sp, arguments_7, &returned_7);
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    uint32_t value_11 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x9u, 1u, value_11 & 0xffu);
    memory->write(memory->context, value_3 + 0xau, 1u, 0u & 0xffu);
    uint32_t value_14 = 0x089b0000u;
    uint32_t value_15 = memory->read(memory->context, value_14 - 23544u, 4u);
    uint32_t value_16 = value_14 - 23544u;
    uint32_t value_17 = memory->read(memory->context, value_16 + (4u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_15);
    uint32_t value_19 = ((memory->read(memory->context, sp + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    int take_branch_19 = value_19 != 0u;
    memory->write(memory->context, sp + 0x14u, 4u, value_17);
    if (take_branch_19) {
        uint32_t value_27 = memory->read(memory->context, sp + (16u), 4u);
        uint32_t value_28 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_3 + 0x0u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x4u, 4u, value_28);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_7.v0;
    }
    uint32_t value_22 = ((memory->read(memory->context, sp + (16u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_23 = memory->read(memory->context, sp + (20u), 4u);
    uint32_t value_24 = value_22 | value_23;
    int take_branch_24 = value_24 == 0u;
    if (take_branch_24) {
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_7.v0;
    }
    uint32_t value_27 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_28 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_3 + 0x0u, 4u, value_27);
    memory->write(memory->context, value_3 + 0x4u, 4u, value_28);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08807ed4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 & 0xffffu;
    uint32_t value_4 = value_3 & 0x8000u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = 0u | 0x7u;
    if (take_branch_5) {
        memory->write(memory->context, in->base.registers.a0 + 0xbu, 1u, value_7 & 0xffu);
        uint32_t value_18 = (memory->read(memory->context, in->base.registers.a0 + (11u), 1u) & 0xffu);
        uint32_t value_19 = value_3 + value_3;
        uint32_t value_20 = value_18 | 0u;
        uint32_t value_21 = 0x08a20000u;
        uint32_t value_22 = 0u | 0u;
        uint32_t value_24 = value_21 + (30752u);
        const uint32_t arguments_22[4] = { value_24, value_20, value_22, in->base.registers.a3 };
        mhx_call_registers returned_22;
        environment->call(memory->context, 0x08924df4u, 0x08807f34u, sp, arguments_22, &returned_22);
        uint32_t value_25 = returned_22.v0 + value_19;
        uint32_t value_26 = (memory->read(memory->context, value_25 + (2u), 2u) & 0xffffu);
        uint32_t value_27 = returned_22.v0 + value_26;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_27;
    }
    uint32_t value_8 = 0u | 0x8u;
    uint32_t value_9 = 0xffff0000u;
    uint32_t value_10 = value_9 + (32767u);
    memory->write(memory->context, in->base.registers.a0 + 0xbu, 1u, value_8 & 0xffu);
    uint32_t value_12 = value_3 & value_10;
    uint32_t value_13 = value_12 & 0xffffu;
    uint32_t value_14 = (memory->read(memory->context, in->base.registers.a0 + (11u), 1u) & 0xffu);
    uint32_t value_16 = value_13 + value_13;
    uint32_t value_20 = value_14 | 0u;
    uint32_t value_21 = 0x08a20000u;
    uint32_t value_22 = 0u | 0u;
    uint32_t value_24 = value_21 + (30752u);
    const uint32_t arguments_22[4] = { value_24, value_20, value_22, in->base.registers.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08924df4u, 0x08807f34u, sp, arguments_22, &returned_22);
    uint32_t value_25 = returned_22.v0 + value_16;
    uint32_t value_26 = (memory->read(memory->context, value_25 + (2u), 2u) & 0xffffu);
    uint32_t value_27 = returned_22.v0 + value_26;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_27;
}

uint32_t mhx_088f2710(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = 0x089f0000u;
    uint32_t value_4 = value_3 + (10752u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_6 = 0u | 0x0u;
    uint32_t value_7 = value_4 | 0u;
    uint32_t value_8 = 0u | 0x98u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_11 = 0u | 0u;
    const uint32_t arguments_9[4] = { value_7, value_8, value_11, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08818574u, 0x088f273cu, sp, arguments_9, &returned_9);
    int take_branch_11 = returned_9.v0 != 0u;
    if (take_branch_11) {
        uint32_t value_13 = memory->read(memory->context, value_4 + (4u), 4u);
        int take_branch_13 = value_13 == 0u;
        uint32_t value_15 = 0u | 0x1u;
        if (take_branch_13) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return value_15;
        }
        uint32_t value_16 = (memory->read(memory->context, value_13 + (36u), 1u) & 0xffu);
        uint32_t value_17 = 0u | 0x2u;
        int take_branch_17 = value_16 == value_17;
        uint32_t value_19 = 0u | 0x0u;
        if (take_branch_17) {
            uint32_t value_23 = 0u | 0x1u;
            uint32_t value_24 = value_23 & 0xffu;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return value_24;
        }
        uint32_t value_20 = 0u | 0x3u;
        int take_branch_20 = value_16 != value_20;
        uint32_t value_22 = value_19 & 0xffu;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return value_22;
        }
        uint32_t value_23 = 0u | 0x1u;
        uint32_t value_24 = value_23 & 0xffu;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_24;
    }
    int take_branch_13 = value_6 == 0u;
    uint32_t value_15 = 0u | 0x1u;
    if (take_branch_13) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_15;
    }
    uint32_t value_16 = (memory->read(memory->context, value_6 + (36u), 1u) & 0xffu);
    uint32_t value_17 = 0u | 0x2u;
    int take_branch_17 = value_16 == value_17;
    uint32_t value_19 = 0u | 0x0u;
    if (take_branch_17) {
        uint32_t value_23 = 0u | 0x1u;
        uint32_t value_24 = value_23 & 0xffu;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_24;
    }
    uint32_t value_20 = 0u | 0x3u;
    int take_branch_20 = value_16 != value_20;
    uint32_t value_22 = value_19 & 0xffu;
    if (take_branch_20) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_22;
    }
    uint32_t value_23 = 0u | 0x1u;
    uint32_t value_24 = value_23 & 0xffu;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_24;
}

uint32_t mhx_08921ea8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (8u), 4u);
    uint32_t value_3 = 0x00040000u;
    uint32_t value_4 = value_2 & value_3;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = 0xfffc0000u;
    if (take_branch_5) {
        uint32_t value_14 = 0u | 0x0u;
        uint32_t value_15 = 0u | 0x0u;
        memory->write(memory->context, in->base.registers.a0 + 0x0u, 1u, value_14 & 0xffu);
        uint32_t value_17 = 0u | 0x0u;
        memory->write(memory->context, in->base.registers.a0 + 0x1u, 1u, value_15 & 0xffu);
        uint32_t value_19 = 0u | 0x0u;
        memory->write(memory->context, in->base.registers.a0 + 0x2u, 1u, value_17 & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x3u, 1u, value_19 & 0xffu);
        memory->write(memory->context, in->base.registers.a0 + 0x8u, 4u, 0u);
        uint32_t value_23 = 0x08a30000u;
        uint32_t value_25 = value_23 + (9384u);
        const uint32_t arguments_23[4] = { value_25, value_17, value_19, in->base.registers.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x089226e0u, 0x08921f0cu, sp, arguments_23, &returned_23);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_23.v0;
    }
    uint32_t value_8 = value_7 - 1u;
    uint32_t value_9 = value_2 & value_8;
    memory->write(memory->context, in->base.registers.a0 + 0x8u, 4u, value_9);
    uint32_t value_11 = 0x08a30000u;
    uint32_t value_12 = value_11 - 19504u;
    memory->write(memory->context, value_12 + 0x7u, 1u, 0u & 0xffu);
    uint32_t value_14 = 0u | 0x0u;
    uint32_t value_15 = 0u | 0x0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 1u, value_14 & 0xffu);
    uint32_t value_17 = 0u | 0x0u;
    memory->write(memory->context, in->base.registers.a0 + 0x1u, 1u, value_15 & 0xffu);
    uint32_t value_19 = 0u | 0x0u;
    memory->write(memory->context, in->base.registers.a0 + 0x2u, 1u, value_17 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x3u, 1u, value_19 & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x8u, 4u, 0u);
    uint32_t value_23 = 0x08a30000u;
    uint32_t value_25 = value_23 + (9384u);
    const uint32_t arguments_23[4] = { value_25, value_17, value_19, in->base.registers.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x089226e0u, 0x08921f0cu, sp, arguments_23, &returned_23);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_23.v0;
}

uint32_t mhx_0898c3dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 112u;
    memory->write(memory->context, sp + 104u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = 0u | 0x208u;
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a0);
    memory->write(memory->context, sp + 0x1cu, 2u, value_4 & 0xffffu);
    memory->write(memory->context, sp + 0x20u, 4u, in->base.registers.a0);
    uint32_t value_8 = 0x089d0000u;
    memory->write(memory->context, sp + 0x18u, 4u, value_3);
    uint32_t value_10 = memory->read(memory->context, value_8 - 22540u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_3);
    memory->write(memory->context, sp + 0x64u, 4u, value_10);
    uint32_t value_13 = in->base.registers.a2 | 0u;
    uint32_t value_14 = sp + (16u);
    memory->write(memory->context, sp + 108u, 4u, in->base.ra);
    uint32_t value_17 = in->base.registers.a3 | 0u;
    const uint32_t arguments_15[4] = { value_14, value_13, value_17, in->base.registers.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0898d1e0u, 0x0898c420u, sp, arguments_15, &returned_15);
    uint32_t value_18 = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, value_18 + 0x0u, 1u, 0u & 0xffu);
    uint32_t value_20 = value_3 < returned_15.v0;
    int take_branch_20 = value_20 != 0u;
    if (take_branch_20) {
        uint32_t value_22 = 0u - 1u;
        (void)memory->read(memory->context, sp + 104u, 4u);
        (void)memory->read(memory->context, sp + 108u, 4u);
        return value_22;
    }
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    return returned_15.v0;
}

uint32_t mhx_08985c74(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 144u;
    memory->write(memory->context, sp + 128u, 4u, in->saved[0]);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 - 24916u, 4u);
    uint32_t value_5 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, value_4);
    uint32_t value_7 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_5);
    memory->write(memory->context, sp + 0x14u, 1u, value_7 & 0xffu);
    memory->write(memory->context, sp + 132u, 4u, in->base.ra);
    int take_branch_10 = in->base.registers.a0 == 0u;
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    if (take_branch_10) {
        uint32_t value_20 = memory->read(memory->context, sp + (16u), 4u);
        memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_20);
        (void)memory->read(memory->context, sp + 128u, 4u);
        (void)memory->read(memory->context, sp + 132u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = value_13 - 3412u;
    uint32_t value_15 = in->base.registers.a1 & 0x1u;
    int take_branch_15 = value_15 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x0u, 4u, value_14);
    if (take_branch_15) {
        uint32_t value_20 = memory->read(memory->context, sp + (16u), 4u);
        memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_20);
        (void)memory->read(memory->context, sp + 128u, 4u);
        (void)memory->read(memory->context, sp + 132u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_17[4] = { in->base.registers.a0, value_15, value_14, value_5 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08922ed4u, 0x08985cc0u, sp, arguments_17, &returned_17);
    uint32_t value_20 = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_20);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    return returned_17.v0;
}

uint32_t mhx_088e3830(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (154u), 1u) & 0xffu);
    uint32_t value_5 = 0x08a20000u;
    memory->write(memory->context, value_3 + 0x9bu, 1u, value_4 & 0xffu);
    uint32_t value_7 = value_5 + (30784u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_10 = value_7 + (56u);
    const uint32_t arguments_8[4] = { value_10, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08922efcu, 0x088e3858u, sp, arguments_8, &returned_8);
    uint32_t value_11 = returned_8.v0 & 0x7u;
    memory->write(memory->context, value_3 + 0x9au, 1u, value_11 & 0xffu);
    uint32_t value_13 = (memory->read(memory->context, value_3 + (154u), 1u) & 0xffu);
    uint32_t value_14 = (memory->read(memory->context, value_3 + (155u), 1u) & 0xffu);
    int take_branch_14 = value_13 != value_14;
    uint32_t value_16 = value_13 + (1u);
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_8.v0;
    }
    memory->write(memory->context, value_3 + 0x9au, 1u, value_16 & 0xffu);
    uint32_t value_18 = (memory->read(memory->context, value_3 + (154u), 1u) & 0xffu);
    uint32_t value_19 = value_18 & 0x7u;
    memory->write(memory->context, value_3 + 0x9au, 1u, value_19 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08956f70(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (36u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_3 = (value_2 ^ 0x80000000u) > 0x80000000u;
    uint32_t value_5 = 0u | 0x1u;
    if (take_branch_3) {
        memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, value_5 & 0xffu);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_5 = (value_2 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_5) {
        memory->write(memory->context, in->base.registers.a0 + 0x6cu, 1u, value_5 & 0xffu);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a0);
    uint32_t value_9 = 0x08a30000u;
    uint32_t value_10 = 0x00090000u;
    uint32_t value_11 = 0u | 0x100u;
    uint32_t value_12 = value_9 - 19504u;
    uint32_t value_14 = value_10 - 32768u;
    const uint32_t arguments_12[4] = { value_12, value_14, value_11, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08925a60u, 0x08956fa8u, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_16 = 0u | 0x1u;
    memory->write(memory->context, value_15 + 0x70u, 4u, returned_12.v0);
    memory->write(memory->context, value_15 + 0x24u, 1u, value_16 & 0xffu);
    uint32_t value_19 = 0u | 0x1u;
    memory->write(memory->context, value_15 + 0x6cu, 1u, value_19 & 0xffu);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08933be8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x089f0000u;
    uint32_t value_5 = 0u | 0x2u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_4 + (10752u);
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08818544u, 0x08933c08u, sp, arguments_6, &returned_6);
    int take_branch_8 = returned_6.v0 == 0u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = 0u - 2u;
    uint32_t value_13 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_14 = value_11 & value_12;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_14 & 0xffffu);
    uint32_t value_16 = value_13 + (1u);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_16 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0891d4f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x089d0000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (10316u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1000u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0898c634u, 0x0891d518u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x08a30000u;
    uint32_t value_11 = value_10 + (17240u);
    memory->write(memory->context, value_10 + 0x4358u, 4u, 0u);
    memory->write(memory->context, value_11 + 0x4u, 4u, 0u);
    uint32_t value_14 = 0u | 0x40u;
    memory->write(memory->context, value_11 + 0x8u, 4u, 0u);
    memory->write(memory->context, value_11 + 0xcu, 4u, value_14);
    memory->write(memory->context, value_11 + 0x10u, 4u, value_4);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08933aec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x089f0000u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_4 + (10752u);
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08818544u, 0x08933b0cu, sp, arguments_6, &returned_6);
    int take_branch_8 = returned_6.v0 == 0u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_12 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_13 = value_11 | 0x1u;
    memory->write(memory->context, value_3 + 0x324u, 2u, value_13 & 0xffffu);
    uint32_t value_15 = value_12 + (1u);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08985184(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (0u), 4u);
    memory->write(memory->context, sp + 0u, 4u, in->saved[0]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 4u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 8u, 4u, in->base.ra);
    int take_branch_6 = value_2 != 0u;
    uint32_t value_8 = 0x089f0000u;
    if (take_branch_6) {
        const uint32_t arguments_11[4] = { in->base.registers.a0, value_2, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_11;
        environment->call(memory->context, 0x08985168u, 0x089851b8u, sp, arguments_11, &returned_11);
        uint32_t value_14 = memory->read(memory->context, value_8 - 11136u, 4u);
        memory->write(memory->context, value_4 + 0x0u, 4u, value_14);
        memory->write(memory->context, value_8 + 0xffffd480u, 4u, value_4);
        (void)memory->read(memory->context, sp + 0u, 4u);
        (void)memory->read(memory->context, sp + 4u, 4u);
        (void)memory->read(memory->context, sp + 8u, 4u);
        return returned_11.v0;
    }
    uint32_t value_9 = memory->read(memory->context, value_8 - 11136u, 4u);
    int take_branch_9 = value_4 != value_9;
    if (take_branch_9) {
        uint32_t value_11 = memory->read(memory->context, value_8 - 11136u, 4u);
        memory->write(memory->context, value_4 + 0x0u, 4u, value_11);
        memory->write(memory->context, value_8 + 0xffffd480u, 4u, value_4);
        (void)memory->read(memory->context, sp + 0u, 4u);
        (void)memory->read(memory->context, sp + 4u, 4u);
        (void)memory->read(memory->context, sp + 8u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_11[4] = { value_9, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08985168u, 0x089851b8u, sp, arguments_11, &returned_11);
    uint32_t value_14 = memory->read(memory->context, value_8 - 11136u, 4u);
    memory->write(memory->context, value_4 + 0x0u, 4u, value_14);
    memory->write(memory->context, value_8 + 0xffffd480u, 4u, value_4);
    (void)memory->read(memory->context, sp + 0u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    (void)memory->read(memory->context, sp + 8u, 4u);
    return returned_11.v0;
}

uint32_t mhx_088042fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_5 = value_4 - 20152u;
    uint32_t value_6 = memory->read(memory->context, in->base.registers.a0 + (32u), 4u);
    int take_branch_6 = value_6 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0xb0u, 4u, value_5);
    if (take_branch_6) {
        uint32_t value_13 = in->base.registers.a1 & 0x1u;
        int take_branch_13 = value_13 == 0u;
        memory->write(memory->context, in->base.registers.a0 + 0x8u, 4u, 0u);
        if (take_branch_13) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        const uint32_t arguments_15[4] = { in->base.registers.a0, value_13, value_6, value_5 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x08922ed4u, 0x08804340u, sp, arguments_15, &returned_15);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_15.v0;
    }
    uint32_t value_9 = (memory->read(memory->context, value_6 + (17u), 1u) & 0xffu);
    uint32_t value_10 = 0u - 2u;
    uint32_t value_11 = value_9 & value_10;
    memory->write(memory->context, value_6 + 0x11u, 1u, value_11 & 0xffu);
    uint32_t value_13 = in->base.registers.a1 & 0x1u;
    int take_branch_13 = value_13 == 0u;
    memory->write(memory->context, in->base.registers.a0 + 0x8u, 4u, 0u);
    if (take_branch_13) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_15[4] = { in->base.registers.a0, value_13, value_6, value_11 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08922ed4u, 0x08804340u, sp, arguments_15, &returned_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_15.v0;
}

uint32_t mhx_08985ba4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 144u;
    memory->write(memory->context, sp + 128u, 4u, in->saved[0]);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 - 24916u, 4u);
    uint32_t value_5 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, value_4);
    uint32_t value_7 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_5);
    memory->write(memory->context, sp + 0x14u, 1u, value_7 & 0xffu);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 25176u;
    memory->write(memory->context, sp + 132u, 4u, in->base.ra);
    memory->write(memory->context, sp + 0x18u, 4u, value_11);
    const uint32_t arguments_12[4] = { in->base.registers.a0, value_11, value_5, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08986018u, 0x08985bdcu, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_15);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0893d414(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x089f0000u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_4 + (10752u);
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08818544u, 0x0893d434u, sp, arguments_6, &returned_6);
    int take_branch_8 = returned_6.v0 == 0u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    uint32_t value_11 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_13 = value_11 + (1u);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_13 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08985b5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 144u;
    memory->write(memory->context, sp + 128u, 4u, in->saved[0]);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 - 24916u, 4u);
    uint32_t value_5 = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, value_4);
    uint32_t value_7 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_5);
    memory->write(memory->context, sp + 0x14u, 1u, value_7 & 0xffu);
    memory->write(memory->context, sp + 132u, 4u, in->base.ra);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    const uint32_t arguments_10[4] = { in->base.registers.a0, value_7, value_5, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08922ed4u, 0x08985b8cu, sp, arguments_10, &returned_10);
    uint32_t value_13 = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_13);
    (void)memory->read(memory->context, sp + 128u, 4u);
    (void)memory->read(memory->context, sp + 132u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0880b2d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (880u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = value_4 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x08a30000u;
    uint32_t value_10 = value_8 - 19504u;
    const uint32_t arguments_8[4] = { value_10, value_7, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089259d4u, 0x0880b2f8u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_3 + 0x370u, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_8.v0;
}

uint32_t mhx_0890fd10(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (12u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = value_4 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0x08a30000u;
    uint32_t value_10 = value_8 - 19504u;
    const uint32_t arguments_8[4] = { value_10, value_7, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089259d4u, 0x0890fd38u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_3 + 0xcu, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_8.v0;
}

uint32_t mhx_08912f6c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a1 + (8u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.registers.a1 | 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_7 = value_2 | 0u;
    uint32_t value_8 = 0x08a30000u;
    uint32_t value_10 = value_8 - 19504u;
    const uint32_t arguments_8[4] = { value_10, value_7, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08925a7cu, 0x08912f94u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_6 + 0x8u, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_8.v0;
}

uint32_t mhx_0894b544(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x089f0000u;
    uint32_t value_5 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_4 + (10752u);
    const uint32_t arguments_6[4] = { value_8, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08818544u, 0x0894b564u, sp, arguments_6, &returned_6);
    int take_branch_8 = returned_6.v0 == 0u;
    uint32_t value_10 = 0u | 0x2u;
    if (take_branch_8) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_10 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08990bf8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->base.ra);
    const uint32_t arguments_2[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x089a52f8u, 0x08990c08u, sp, arguments_2, &returned_2);
    uint32_t value_5 = 0x089f0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 - 2492u, 4u);
    int take_branch_6 = value_6 != 0u;
    uint32_t value_8 = returned_2.v0 | 0u;
    if (take_branch_6) {
        uint32_t value_11 = value_6 + (1u);
        memory->write(memory->context, value_5 + 0xfffff644u, 4u, value_11);
        (void)memory->read(memory->context, sp + 0u, 4u);
        return returned_2.v0;
    }
    uint32_t value_9 = 0x089f0000u;
    memory->write(memory->context, value_9 + 0xfffff648u, 4u, value_8);
    uint32_t value_11 = value_6 + (1u);
    memory->write(memory->context, value_5 + 0xfffff644u, 4u, value_11);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return returned_2.v0;
}
