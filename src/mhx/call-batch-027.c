#include "call_context.h"

uint32_t mhx_08916944(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (552u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_6 = ((memory->read(memory->context, in->base.registers.a0 + (522u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_7 = value_2 | 0u;
    uint32_t value_9 = value_6 | 0u;
    const uint32_t arguments_7[4] = { value_7, value_9, value_6, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08920318u, 0x08916968u, sp, arguments_7, &returned_7);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_7.v0;
}

uint32_t mhx_089203a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (8u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, 0u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_6 = sp + (16u);
    const uint32_t arguments_4[4] = { value_2, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x089a5598u, 0x089203bcu, sp, arguments_4, &returned_4);
    int take_branch_6 = (returned_4.v0 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_6) {
        memory->write(memory->context, sp + 0x10u, 4u, 0u);
        uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_9;
    }
    uint32_t value_9 = memory->read(memory->context, sp + (16u), 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_9;
}

uint32_t mhx_08987e5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 4u, 4u, in->base.ra);
    int take_branch_3 = in->base.registers.a0 != 0u;
    uint32_t value_5 = in->base.registers.a0 | 0u;
    if (take_branch_3) {
        uint32_t value_8 = memory->read(memory->context, value_5 + (4u), 4u);
        (void)memory->read(memory->context, sp + 0u, 4u);
        (void)memory->read(memory->context, sp + 4u, 4u);
        return value_8;
    }
    const uint32_t arguments_5[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08987de8u, 0x08987e78u, sp, arguments_5, &returned_5);
    uint32_t value_8 = memory->read(memory->context, value_5 + (4u), 4u);
    (void)memory->read(memory->context, sp + 0u, 4u);
    (void)memory->read(memory->context, sp + 4u, 4u);
    return value_8;
}

uint32_t mhx_08804e08(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = in->base.registers.a1 & 0x1u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_4 = value_4 == 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08922ed4u, 0x08804e28u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0882018c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = in->base.registers.a1 & 0x1u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_4 = value_4 == 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08922ed4u, 0x088201acu, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08822070(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = in->base.registers.a1 & 0x1u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_4 = value_4 == 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08922ed4u, 0x08822090u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0883d704(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 != 0u;
    uint32_t value_5 = 0u | 0x1u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, in->base.registers.a0 + 0x26u, 1u, value_5 & 0xffu);
    uint32_t value_8 = 0u | 0x1cu;
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_8, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0883fa20u, 0x0883d724u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08904ff4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = in->base.registers.a1 & 0x1u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_4 = value_4 == 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08922ed4u, 0x08905014u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_089168d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (548u), 4u);
    uint32_t value_3 = in->base.registers.a1 << 16u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = ((value_3 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_6[4] = { value_2, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08920318u, 0x089168f0u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08916974(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (552u), 4u);
    uint32_t value_3 = in->base.registers.a1 << 16u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = ((value_3 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_6[4] = { value_2, value_6, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08920318u, 0x08916994u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0897d90c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = in->base.registers.a1 & 0x1u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_4 = value_4 == 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08922ed4u, 0x0897d92cu, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_089a4f6c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_2 = in->base.registers.a0 == 0u;
    uint32_t value_4 = in->base.registers.a1 & 0x1u;
    if (take_branch_2) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_4 = value_4 == 0u;
    if (take_branch_4) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08922ed4u, 0x089a4f8cu, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_088073cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (204u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_5[4] = { value_2, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0895ae14u, 0x088073e8u, sp, arguments_5, &returned_5);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_5.v0;
}

uint32_t mhx_088073f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (208u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_5[4] = { value_2, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0896cebcu, 0x08807410u, sp, arguments_5, &returned_5);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_5.v0;
}

uint32_t mhx_0885ce4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_7 = 0u | 0u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, value_7, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0885d05cu, 0x0885ce68u, sp, arguments_5, &returned_5);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_5.v0;
}

uint32_t mhx_088d0dc4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (108u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_5[4] = { in->base.registers.a0, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08807100u, 0x088d0de0u, sp, arguments_5, &returned_5);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_5.v0;
}

uint32_t mhx_088eb164(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (108u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_5[4] = { in->base.registers.a0, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08807100u, 0x088eb180u, sp, arguments_5, &returned_5);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_5.v0;
}

uint32_t mhx_0891c3d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 0x10u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    uint32_t value_10 = 0u - 1u;
    memory->write(memory->context, sp + 44u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    int take_branch_12 = in->base.registers.a0 != value_10;
    uint32_t value_14 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    if (take_branch_12) {
        uint32_t value_18 = value_14 | 0x8u;
        memory->write(memory->context, sp + 0x10u, 2u, value_18 & 0xffffu);
        memory->write(memory->context, sp + 0x14u, 1u, in->base.registers.a0 & 0xffu);
        int take_branch_20 = in->base.registers.a1 == value_10;
        if (take_branch_20) {
            int take_branch_26 = in->base.registers.a2 == value_10;
            uint32_t value_28 = sp + (16u);
            if (take_branch_26) {
                uint32_t value_33 = value_28 | 0u;
                uint32_t value_35 = in->base.registers.a3 | 0u;
                const uint32_t arguments_33[4] = { value_33, value_35, in->base.registers.a2, in->base.registers.a3 };
                mhx_call_registers returned_33;
                environment->call(memory->context, 0x0891c248u, 0x0891c45cu, sp, arguments_33, &returned_33);
                uint32_t value_36 = 0x10000000u;
                uint32_t value_37 = value_28 | 0u;
                uint32_t value_39 = value_36 + (3u);
                const uint32_t arguments_37[4] = { value_37, value_39, returned_33.a2, returned_33.a3 };
                mhx_call_registers returned_37;
                environment->call(memory->context, 0x0891c62cu, 0x0891c46cu, sp, arguments_37, &returned_37);
                (void)memory->read(memory->context, sp + 44u, 4u);
                (void)memory->read(memory->context, sp + 48u, 4u);
                return returned_37.v0;
            }
            uint32_t value_29 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
            memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
            uint32_t value_31 = value_29 | 0x40u;
            memory->write(memory->context, sp + 0x10u, 2u, value_31 & 0xffffu);
            uint32_t value_33 = value_28 | 0u;
            uint32_t value_35 = in->base.registers.a3 | 0u;
            const uint32_t arguments_33[4] = { value_33, value_35, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_33;
            environment->call(memory->context, 0x0891c248u, 0x0891c45cu, sp, arguments_33, &returned_33);
            uint32_t value_36 = 0x10000000u;
            uint32_t value_37 = value_28 | 0u;
            uint32_t value_39 = value_36 + (3u);
            const uint32_t arguments_37[4] = { value_37, value_39, returned_33.a2, returned_33.a3 };
            mhx_call_registers returned_37;
            environment->call(memory->context, 0x0891c62cu, 0x0891c46cu, sp, arguments_37, &returned_37);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            return returned_37.v0;
        }
        uint32_t value_23 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a1 & 0xffu);
        uint32_t value_25 = value_23 | 0x20u;
        memory->write(memory->context, sp + 0x10u, 2u, value_25 & 0xffffu);
        int take_branch_26 = in->base.registers.a2 == value_10;
        uint32_t value_28 = sp + (16u);
        if (take_branch_26) {
            uint32_t value_33 = value_28 | 0u;
            uint32_t value_35 = in->base.registers.a3 | 0u;
            const uint32_t arguments_33[4] = { value_33, value_35, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_33;
            environment->call(memory->context, 0x0891c248u, 0x0891c45cu, sp, arguments_33, &returned_33);
            uint32_t value_36 = 0x10000000u;
            uint32_t value_37 = value_28 | 0u;
            uint32_t value_39 = value_36 + (3u);
            const uint32_t arguments_37[4] = { value_37, value_39, returned_33.a2, returned_33.a3 };
            mhx_call_registers returned_37;
            environment->call(memory->context, 0x0891c62cu, 0x0891c46cu, sp, arguments_37, &returned_37);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            return returned_37.v0;
        }
        uint32_t value_29 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
        uint32_t value_31 = value_29 | 0x40u;
        memory->write(memory->context, sp + 0x10u, 2u, value_31 & 0xffffu);
        uint32_t value_33 = value_28 | 0u;
        uint32_t value_35 = in->base.registers.a3 | 0u;
        const uint32_t arguments_33[4] = { value_33, value_35, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x0891c248u, 0x0891c45cu, sp, arguments_33, &returned_33);
        uint32_t value_36 = 0x10000000u;
        uint32_t value_37 = value_28 | 0u;
        uint32_t value_39 = value_36 + (3u);
        const uint32_t arguments_37[4] = { value_37, value_39, returned_33.a2, returned_33.a3 };
        mhx_call_registers returned_37;
        environment->call(memory->context, 0x0891c62cu, 0x0891c46cu, sp, arguments_37, &returned_37);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_37.v0;
    }
    uint32_t value_15 = value_14 | 0x2u;
    memory->write(memory->context, sp + 0x10u, 2u, value_15 & 0xffffu);
    int take_branch_20 = in->base.registers.a1 == value_10;
    if (take_branch_20) {
        int take_branch_26 = in->base.registers.a2 == value_10;
        uint32_t value_28 = sp + (16u);
        if (take_branch_26) {
            uint32_t value_33 = value_28 | 0u;
            uint32_t value_35 = in->base.registers.a3 | 0u;
            const uint32_t arguments_33[4] = { value_33, value_35, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_33;
            environment->call(memory->context, 0x0891c248u, 0x0891c45cu, sp, arguments_33, &returned_33);
            uint32_t value_36 = 0x10000000u;
            uint32_t value_37 = value_28 | 0u;
            uint32_t value_39 = value_36 + (3u);
            const uint32_t arguments_37[4] = { value_37, value_39, returned_33.a2, returned_33.a3 };
            mhx_call_registers returned_37;
            environment->call(memory->context, 0x0891c62cu, 0x0891c46cu, sp, arguments_37, &returned_37);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            return returned_37.v0;
        }
        uint32_t value_29 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
        memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
        uint32_t value_31 = value_29 | 0x40u;
        memory->write(memory->context, sp + 0x10u, 2u, value_31 & 0xffffu);
        uint32_t value_33 = value_28 | 0u;
        uint32_t value_35 = in->base.registers.a3 | 0u;
        const uint32_t arguments_33[4] = { value_33, value_35, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x0891c248u, 0x0891c45cu, sp, arguments_33, &returned_33);
        uint32_t value_36 = 0x10000000u;
        uint32_t value_37 = value_28 | 0u;
        uint32_t value_39 = value_36 + (3u);
        const uint32_t arguments_37[4] = { value_37, value_39, returned_33.a2, returned_33.a3 };
        mhx_call_registers returned_37;
        environment->call(memory->context, 0x0891c62cu, 0x0891c46cu, sp, arguments_37, &returned_37);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_37.v0;
    }
    uint32_t value_23 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x16u, 1u, in->base.registers.a1 & 0xffu);
    uint32_t value_25 = value_23 | 0x20u;
    memory->write(memory->context, sp + 0x10u, 2u, value_25 & 0xffffu);
    int take_branch_26 = in->base.registers.a2 == value_10;
    uint32_t value_28 = sp + (16u);
    if (take_branch_26) {
        uint32_t value_33 = value_28 | 0u;
        uint32_t value_35 = in->base.registers.a3 | 0u;
        const uint32_t arguments_33[4] = { value_33, value_35, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x0891c248u, 0x0891c45cu, sp, arguments_33, &returned_33);
        uint32_t value_36 = 0x10000000u;
        uint32_t value_37 = value_28 | 0u;
        uint32_t value_39 = value_36 + (3u);
        const uint32_t arguments_37[4] = { value_37, value_39, returned_33.a2, returned_33.a3 };
        mhx_call_registers returned_37;
        environment->call(memory->context, 0x0891c62cu, 0x0891c46cu, sp, arguments_37, &returned_37);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_37.v0;
    }
    uint32_t value_29 = (memory->read(memory->context, sp + (16u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x17u, 1u, in->base.registers.a2 & 0xffu);
    uint32_t value_31 = value_29 | 0x40u;
    memory->write(memory->context, sp + 0x10u, 2u, value_31 & 0xffffu);
    uint32_t value_33 = value_28 | 0u;
    uint32_t value_35 = in->base.registers.a3 | 0u;
    const uint32_t arguments_33[4] = { value_33, value_35, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x0891c248u, 0x0891c45cu, sp, arguments_33, &returned_33);
    uint32_t value_36 = 0x10000000u;
    uint32_t value_37 = value_28 | 0u;
    uint32_t value_39 = value_36 + (3u);
    const uint32_t arguments_37[4] = { value_37, value_39, returned_33.a2, returned_33.a3 };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x0891c62cu, 0x0891c46cu, sp, arguments_37, &returned_37);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_37.v0;
}

uint32_t mhx_089204d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = in->base.registers.a0 | 0u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x089a51a8u, 0x089204f0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = memory->read(memory->context, value_7 + (164u), 4u);
    int take_branch_8 = value_8 == 0u;
    uint32_t value_10 = returned_5.v0 | 0u;
    if (take_branch_8) {
        uint32_t value_30 = 0u | 0x0u;
        const uint32_t arguments_30[4] = { value_10, value_8, returned_5.a2, returned_5.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x089a51b0u, 0x08920554u, sp, arguments_30, &returned_30);
        uint32_t value_33 = value_30 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_33;
    }
    uint32_t value_11 = memory->read(memory->context, value_7 + (168u), 4u);
    uint32_t value_12 = value_11 << 3u;
    uint32_t value_13 = value_7 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_13 + (176u), 4u);
    memory->write(memory->context, value_3 + 0x0u, 4u, value_14);
    uint32_t value_16 = memory->read(memory->context, value_7 + (168u), 4u);
    uint32_t value_17 = value_16 << 3u;
    uint32_t value_18 = value_7 + value_17;
    uint32_t value_19 = memory->read(memory->context, value_18 + (180u), 4u);
    memory->write(memory->context, value_3 + 0x4u, 4u, value_19);
    uint32_t value_21 = memory->read(memory->context, value_7 + (168u), 4u);
    uint32_t value_22 = memory->read(memory->context, value_7 + (164u), 4u);
    uint32_t value_23 = value_21 + (1u);
    uint32_t value_24 = value_23 & 0xfu;
    memory->write(memory->context, value_7 + 0xa8u, 4u, value_24);
    uint32_t value_26 = value_22 - 1u;
    memory->write(memory->context, value_7 + 0xa4u, 4u, value_26);
    uint32_t value_29 = 0u | 0x1u;
    const uint32_t arguments_30[4] = { value_10, value_26, value_22, returned_5.a3 };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x089a51b0u, 0x08920554u, sp, arguments_30, &returned_30);
    uint32_t value_33 = value_29 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_33;
}

uint32_t mhx_0892056c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a2 | 0u;
    uint32_t value_5 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_9 = in->base.registers.a0 | 0u;
    const uint32_t arguments_7[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x089a51a8u, 0x08920590u, sp, arguments_7, &returned_7);
    uint32_t value_10 = memory->read(memory->context, value_9 + (164u), 4u);
    uint32_t value_11 = value_10 < 0x00000010u;
    int take_branch_11 = value_11 == 0u;
    uint32_t value_13 = returned_7.v0 | 0u;
    if (take_branch_11) {
        uint32_t value_26 = 0u | 0x0u;
        uint32_t value_28 = value_13 | 0u;
        const uint32_t arguments_26[4] = { value_28, value_13, value_11, returned_7.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x089a51b0u, 0x089205dcu, sp, arguments_26, &returned_26);
        uint32_t value_29 = value_26 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return value_29;
    }
    uint32_t value_14 = memory->read(memory->context, value_9 + (172u), 4u);
    uint32_t value_15 = value_10 + (1u);
    uint32_t value_16 = value_14 << 3u;
    uint32_t value_17 = value_9 + value_16;
    uint32_t value_18 = value_14 + (1u);
    memory->write(memory->context, value_17 + 0xb0u, 4u, value_5);
    uint32_t value_20 = value_18 & 0xfu;
    memory->write(memory->context, value_17 + 0xb4u, 4u, value_4);
    memory->write(memory->context, value_9 + 0xacu, 4u, value_20);
    memory->write(memory->context, value_9 + 0xa4u, 4u, value_15);
    uint32_t value_25 = 0u | 0x1u;
    uint32_t value_28 = value_13 | 0u;
    const uint32_t arguments_26[4] = { value_28, value_13, value_20, value_17 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x089a51b0u, 0x089205dcu, sp, arguments_26, &returned_26);
    uint32_t value_29 = value_25 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return value_29;
}

uint32_t mhx_088a2d00(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (114u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_14 = value_6 | 0u;
        uint32_t value_15 = 0u | 0x12u;
        uint32_t value_16 = 0u | 0x1u;
        uint32_t value_18 = 0u | 0x10u;
        const uint32_t arguments_16[4] = { value_14, value_15, value_16, value_18 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x0880701cu, 0x088a2d48u, sp, arguments_16, &returned_16);
        uint32_t value_19 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
        uint32_t value_20 = 0u | 0x3u;
        memory->write(memory->context, value_6 + 0x25u, 1u, value_20 & 0xffu);
        uint32_t value_22 = 0u | 0xc000u;
        int take_branch_22 = value_19 != value_22;
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        if (take_branch_22) {
            uint32_t value_27 = 0u | 0x1u;
            memory->write(memory->context, value_6 + 0x27u, 1u, value_27 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_16.v0;
        }
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_16.v0;
    }
    uint32_t value_7 = value_6 | 0u;
    uint32_t value_8 = 0u | 0x11u;
    uint32_t value_9 = 0u | 0x1u;
    uint32_t value_11 = 0u | 0x10u;
    const uint32_t arguments_9[4] = { value_7, value_8, value_9, value_11 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0880701cu, 0x088a2d2cu, sp, arguments_9, &returned_9);
    uint32_t value_13 = (memory->read(memory->context, value_6 + (102u), 2u) & 0xffffu);
    uint32_t value_20 = 0u | 0x3u;
    memory->write(memory->context, value_6 + 0x25u, 1u, value_20 & 0xffu);
    uint32_t value_22 = 0u | 0xc000u;
    int take_branch_22 = value_13 != value_22;
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    if (take_branch_22) {
        uint32_t value_27 = 0u | 0x1u;
        memory->write(memory->context, value_6 + 0x27u, 1u, value_27 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_9.v0;
    }
    memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08917108(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_5 = in->base.registers.a2 << 24u;
    uint32_t value_6 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_8 = ((value_5 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    memory->write(memory->context, value_3 + 0x21au, 1u, value_6 & 0xffu);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08917220u, 0x08917138u, sp, arguments_10, &returned_10);
    int take_branch_12 = value_8 != 0u;
    uint32_t value_14 = 0u | 0x2u;
    if (take_branch_12) {
        memory->write(memory->context, value_3 + 0x219u, 1u, value_14 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_10.v0;
    }
    uint32_t value_15 = value_6 << 2u;
    uint32_t value_16 = memory->read(memory->context, value_3 + (548u), 4u);
    uint32_t value_17 = value_3 + value_15;
    uint32_t value_18 = memory->read(memory->context, value_17 + (556u), 4u);
    uint32_t value_19 = memory->read(memory->context, value_17 + (1068u), 4u);
    uint32_t value_20 = value_16 | 0u;
    uint32_t value_21 = value_18 | 0u;
    uint32_t value_23 = value_19 | 0u;
    const uint32_t arguments_21[4] = { value_20, value_21, value_23, value_19 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x0892056cu, 0x08917164u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_21.v0;
}

uint32_t mhx_08861388(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = value_3 + (44u);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_7 = 0u | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_7, value_10, value_6, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08952de8u, 0x088613b0u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_5 | 0u;
    uint32_t value_13 = 0u | 0x3u;
    const uint32_t arguments_11[4] = { value_11, value_13, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08946f10u, 0x088613bcu, sp, arguments_11, &returned_11);
    uint32_t value_14 = memory->read(memory->context, value_3 + (112u), 4u);
    int take_branch_14 = value_14 == 0u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_14) {
        uint32_t value_22 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    uint32_t value_17 = memory->read(memory->context, value_3 + (120u), 4u);
    uint32_t value_18 = memory->read(memory->context, value_14 + (8u), 4u);
    int take_branch_18 = value_17 != value_18;
    if (take_branch_18) {
        uint32_t value_20 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x24u, 1u, value_20 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_11.v0;
    }
    memory->write(memory->context, value_14 + 0x70u, 4u, 0u);
    uint32_t value_22 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_22 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_11.v0;
}

uint32_t mhx_0888df5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0u | 0xau;
    memory->write(memory->context, in->base.registers.a0 + 0xe4u, 1u, value_2 & 0xffu);
    uint32_t value_4 = (memory->read(memory->context, in->base.registers.a0 + (788u), 2u) & 0xffffu);
    uint32_t value_5 = 0u | 0x100u;
    memory->write(memory->context, in->base.registers.a0 + 0xdeu, 2u, value_5 & 0xffffu);
    uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000011u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_9 = value_7 != 0u;
    uint32_t value_11 = in->base.registers.a0 | 0u;
    if (take_branch_9) {
        uint32_t value_19 = value_11 | 0u;
        uint32_t value_20 = 0u | 0x1u;
        uint32_t value_21 = 0u | 0u;
        uint32_t value_23 = 0u | 0x10u;
        const uint32_t arguments_21[4] = { value_19, value_20, value_21, value_23 };
        mhx_call_registers returned_21;
        environment->call(memory->context, 0x0880701cu, 0x0888dfb8u, sp, arguments_21, &returned_21);
        memory->write(memory->context, value_11 + 0xe4u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_21.v0;
    }
    uint32_t value_12 = value_11 | 0u;
    uint32_t value_13 = 0u | 0u;
    uint32_t value_14 = 0u | 0u;
    uint32_t value_16 = 0u | 0x10u;
    const uint32_t arguments_14[4] = { value_12, value_13, value_14, value_16 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0880701cu, 0x0888df9cu, sp, arguments_14, &returned_14);
    memory->write(memory->context, value_11 + 0xe4u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_14.v0;
}

uint32_t mhx_0886031c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_22 = value_6 | 0u;
        const uint32_t arguments_20[4] = { value_22, value_2, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_20;
        environment->call(memory->context, 0x08807100u, 0x08860374u, sp, arguments_20, &returned_20);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_20.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x26u, 1u, value_7 & 0xffu);
    uint32_t value_9 = value_6 | 0u;
    uint32_t value_10 = 0u | 0u;
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = 0u | 0x10u;
    const uint32_t arguments_11[4] = { value_9, value_10, value_11, value_13 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0880701cu, 0x08860350u, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0xc000u;
    uint32_t value_15 = memory->read(memory->context, value_6 + (128u), 4u);
    memory->write(memory->context, value_6 + 0x60u, 2u, value_14 & 0xffffu);
    uint32_t value_17 = (memory->read(memory->context, value_15 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_6 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x66u, 2u, value_17 & 0xffffu);
    memory->write(memory->context, value_6 + 0x62u, 2u, value_17 & 0xffffu);
    uint32_t value_22 = value_6 | 0u;
    const uint32_t arguments_20[4] = { value_22, value_15, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08807100u, 0x08860374u, sp, arguments_20, &returned_20);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_20.v0;
}

uint32_t mhx_088985bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0u | 0xau;
    uint32_t value_3 = (memory->read(memory->context, in->base.registers.a0 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, in->base.registers.a0 + 0xe4u, 1u, value_2 & 0xffu);
    uint32_t value_5 = (value_3 ^ 0x80000000u) < 0x80000011u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_7 = value_5 != 0u;
    uint32_t value_9 = in->base.registers.a0 | 0u;
    if (take_branch_7) {
        uint32_t value_17 = value_9 | 0u;
        uint32_t value_18 = 0u | 0x1u;
        uint32_t value_19 = 0u | 0u;
        uint32_t value_21 = 0u | 0x10u;
        const uint32_t arguments_19[4] = { value_17, value_18, value_19, value_21 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x0880701cu, 0x08898610u, sp, arguments_19, &returned_19);
        memory->write(memory->context, value_9 + 0xe4u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_19.v0;
    }
    uint32_t value_10 = value_9 | 0u;
    uint32_t value_11 = 0u | 0u;
    uint32_t value_12 = 0u | 0u;
    uint32_t value_14 = 0u | 0x10u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0880701cu, 0x088985f4u, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_9 + 0xe4u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0889d5dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0u | 0xau;
    uint32_t value_3 = (memory->read(memory->context, in->base.registers.a0 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, in->base.registers.a0 + 0xe4u, 1u, value_2 & 0xffu);
    uint32_t value_5 = (value_3 ^ 0x80000000u) < 0x80000011u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_7 = value_5 != 0u;
    uint32_t value_9 = in->base.registers.a0 | 0u;
    if (take_branch_7) {
        uint32_t value_17 = value_9 | 0u;
        uint32_t value_18 = 0u | 0x1u;
        uint32_t value_19 = 0u | 0u;
        uint32_t value_21 = 0u | 0x10u;
        const uint32_t arguments_19[4] = { value_17, value_18, value_19, value_21 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x0880701cu, 0x0889d630u, sp, arguments_19, &returned_19);
        memory->write(memory->context, value_9 + 0xe4u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_19.v0;
    }
    uint32_t value_10 = value_9 | 0u;
    uint32_t value_11 = 0u | 0u;
    uint32_t value_12 = 0u | 0u;
    uint32_t value_14 = 0u | 0x10u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0880701cu, 0x0889d614u, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_9 + 0xe4u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088eabf4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0u | 0xfu;
    uint32_t value_3 = (memory->read(memory->context, in->base.registers.a0 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, in->base.registers.a0 + 0xe4u, 1u, value_2 & 0xffu);
    uint32_t value_5 = (value_3 ^ 0x80000000u) < 0x80000011u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_7 = value_5 != 0u;
    uint32_t value_9 = in->base.registers.a0 | 0u;
    if (take_branch_7) {
        uint32_t value_17 = value_9 | 0u;
        uint32_t value_18 = 0u | 0x1au;
        uint32_t value_19 = 0u | 0u;
        uint32_t value_21 = 0u | 0x10u;
        const uint32_t arguments_19[4] = { value_17, value_18, value_19, value_21 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x0880701cu, 0x088eac48u, sp, arguments_19, &returned_19);
        memory->write(memory->context, value_9 + 0xe4u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_19.v0;
    }
    uint32_t value_10 = value_9 | 0u;
    uint32_t value_11 = 0u | 0x19u;
    uint32_t value_12 = 0u | 0u;
    uint32_t value_14 = 0u | 0x10u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0880701cu, 0x088eac2cu, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_9 + 0xe4u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0885d21c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_5 = value_3 + (44u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_6 = value_4 == 0u;
    uint32_t value_8 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    if (take_branch_6) {
        uint32_t value_14 = value_8 | 0u;
        uint32_t value_15 = value_5 | 0u;
        uint32_t value_17 = 0u | 0u;
        const uint32_t arguments_15[4] = { value_15, value_17, value_14, in->base.registers.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x08952ee8u, 0x0885d260u, sp, arguments_15, &returned_15);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_19 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_19 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_15.v0;
    }
    uint32_t value_9 = value_8 | 0u;
    uint32_t value_11 = 0u | 0x16u;
    const uint32_t arguments_9[4] = { value_11, value_5, value_9, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0894d068u, 0x0885d248u, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_19 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_19 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0886c790(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (38u), 1u) & 0xffu);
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
    environment->call(memory->context, 0x08804000u, 0x0886c7b0u, sp, arguments_6, &returned_6);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0880e168u, 0x0886c7b8u, sp, arguments_8, &returned_8);
    uint32_t value_11 = (memory->read(memory->context, value_6 + (334u), 2u) & 0xffffu);
    int take_branch_11 = value_11 == 0u;
    uint32_t value_13 = 0u | 0x1u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_8.v0;
    }
    memory->write(memory->context, value_6 + 0x8cu, 4u, value_13);
    uint32_t value_15 = 0u | 0x2u;
    memory->write(memory->context, value_6 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_6 + 0x24u, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_8.v0;
}

uint32_t mhx_0891ee84(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_7 = in->base.registers.a1 | 0u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891e050u, 0x0891eea0u, sp, arguments_5, &returned_5);
    uint32_t value_8 = (memory->read(memory->context, value_3 + (0u), 2u) & 0xffffu);
    uint32_t value_9 = value_8 & 0x1u;
    int take_branch_9 = value_9 != 0u;
    uint32_t value_11 = returned_5.v0 | 0u;
    if (take_branch_9) {
        uint32_t value_15 = value_11 | 0u;
        uint32_t value_16 = value_3 | 0u;
        uint32_t value_18 = value_7 | 0u;
        const uint32_t arguments_16[4] = { value_16, value_15, value_18, returned_5.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x0891e208u, 0x0891eeccu, sp, arguments_16, &returned_16);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_16.v0;
    }
    uint32_t value_12 = 0u | 0x7fu;
    memory->write(memory->context, value_3 + 0x3u, 1u, value_12 & 0xffu);
    uint32_t value_14 = value_11 | 0x1u;
    uint32_t value_15 = value_14 | 0u;
    uint32_t value_16 = value_3 | 0u;
    uint32_t value_18 = value_7 | 0u;
    const uint32_t arguments_16[4] = { value_16, value_15, value_18, returned_5.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0891e208u, 0x0891eeccu, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08993ad8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_8 = memory->read(memory->context, value_3 + (124u), 4u);
    int take_branch_8 = value_8 == 0u;
    if (take_branch_8) {
        uint32_t value_10 = value_7 & 0x1u;
        int take_branch_14 = value_10 == 0u;
        if (take_branch_14) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_18 = value_3 | 0u;
        const uint32_t arguments_16[4] = { value_18, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_16;
        environment->call(memory->context, 0x08922ed4u, 0x08993b20u, sp, arguments_16, &returned_16);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_16.v0;
    }
    uint32_t value_12 = 0u | 0x3u;
    const uint32_t arguments_10[4] = { value_8, value_12, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08993ad8u, 0x08993b08u, sp, arguments_10, &returned_10);
    memory->write(memory->context, value_3 + 0x7cu, 4u, 0u);
    uint32_t value_14 = value_7 & 0x1u;
    int take_branch_14 = value_14 == 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_10.v0;
    }
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08922ed4u, 0x08993b20u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08840588(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    uint32_t value_7 = in->base.registers.a1 & 0xffu;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x407u, 1u, value_7 & 0xffu);
    memory->write(memory->context, value_3 + 0x401u, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0x405u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_16 = value_3 | 0u;
    const uint32_t arguments_14[4] = { value_16, value_8, value_4, in->base.registers.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x088408b8u, 0x088405c8u, sp, arguments_14, &returned_14);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08840530u, 0x088405d0u, sp, arguments_16, &returned_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_16.v0;
}

uint32_t mhx_08852490(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = value_4 + (21u);
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_8, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08804544u, 0x088524b0u, sp, arguments_6, &returned_6);
    uint32_t value_9 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    int take_branch_9 = value_9 == 0u;
    uint32_t value_11 = 0u | 0x5u;
    if (take_branch_9) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    uint32_t value_12 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
    uint32_t value_15 = value_3 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x088522c8u, 0x088524ccu, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_13.v0;
}

uint32_t mhx_088524e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08804544u, 0x08852508u, sp, arguments_6, &returned_6);
    uint32_t value_9 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    int take_branch_9 = value_9 == 0u;
    uint32_t value_11 = 0u | 0x5u;
    if (take_branch_9) {
        memory->write(memory->context, value_3 + 0x24u, 1u, value_11 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    uint32_t value_12 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
    uint32_t value_15 = value_3 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x088522c8u, 0x08852524u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0885dfe8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x0885dffcu, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
    int take_branch_6 = value_6 == 0u;
    uint32_t value_8 = 0u | 0x2u;
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x25u, 1u, value_8 & 0xffu);
    uint32_t value_10 = value_5 | 0u;
    uint32_t value_11 = 0u | 0x7u;
    uint32_t value_12 = 0u | 0x1u;
    uint32_t value_14 = 0u | 0x10u;
    const uint32_t arguments_12[4] = { value_10, value_11, value_12, value_14 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0880701cu, 0x0885e020u, sp, arguments_12, &returned_12);
    uint32_t value_15 = ((memory->read(memory->context, value_5 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = 0u - 5u;
    uint32_t value_17 = value_15 & value_16;
    memory->write(memory->context, value_5 + 0x14cu, 2u, value_17 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08901208(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (116u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        uint32_t value_15 = value_3 + (44u);
        const uint32_t arguments_13[4] = { value_15, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_13;
        environment->call(memory->context, 0x08952f84u, 0x08901244u, sp, arguments_13, &returned_13);
        uint32_t value_16 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_16 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_13.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (120u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    if (take_branch_9) {
        uint32_t value_15 = value_3 + (44u);
        const uint32_t arguments_13[4] = { value_15, value_8, value_9, in->base.registers.a3 };
        mhx_call_registers returned_13;
        environment->call(memory->context, 0x08952f84u, 0x08901244u, sp, arguments_13, &returned_13);
        uint32_t value_16 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_16 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_13.v0;
    }
    const uint32_t arguments_11[4] = { value_4, value_8, value_9, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0894e5c4u, 0x0890123cu, sp, arguments_11, &returned_11);
    uint32_t value_15 = value_3 + (44u);
    const uint32_t arguments_13[4] = { value_15, returned_11.a1, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08952f84u, 0x08901244u, sp, arguments_13, &returned_13);
    uint32_t value_16 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_16 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0884a160(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x0884a174u, sp, arguments_3, &returned_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + (172u), 4u);
    int take_branch_6 = value_6 == 0u;
    if (take_branch_6) {
        uint32_t value_8 = value_5 | 0u;
        uint32_t value_15 = 0u | 0u;
        const uint32_t arguments_13[4] = { value_8, value_15, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_13;
        environment->call(memory->context, 0x0880786cu, 0x0884a19cu, sp, arguments_13, &returned_13);
        uint32_t value_16 = 0u | 0x3u;
        memory->write(memory->context, value_5 + 0x24u, 1u, value_16 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_13.v0;
    }
    uint32_t value_9 = memory->read(memory->context, value_6 + (8u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_5 + (168u), 4u);
    int take_branch_10 = value_9 == value_10;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    uint32_t value_13 = value_5 | 0u;
    uint32_t value_15 = 0u | 0u;
    const uint32_t arguments_13[4] = { value_13, value_15, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0880786cu, 0x0884a19cu, sp, arguments_13, &returned_13);
    uint32_t value_16 = 0u | 0x3u;
    memory->write(memory->context, value_5 + 0x24u, 1u, value_16 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_13.v0;
}

uint32_t mhx_08912e40(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a1 | 0u;
    uint32_t value_5 = 0u | 0x0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_8 = value_4 | 0u;
    const uint32_t arguments_6[4] = { value_8, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089a5498u, 0x08912e60u, sp, arguments_6, &returned_6);
    uint32_t value_9 = returned_6.v0 | 0u;
    int take_branch_9 = (value_9 ^ 0x80000000u) <= 0x80000000u;
    uint32_t value_11 = value_9 | 0u;
    if (take_branch_9) {
        uint32_t value_16 = value_5 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_16;
    }
    uint32_t value_12 = value_4 | 0u;
    uint32_t value_14 = 0u | 0x20u;
    const uint32_t arguments_12[4] = { value_12, value_14, value_11, returned_6.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x089a5490u, 0x08912e78u, sp, arguments_12, &returned_12);
    uint32_t value_15 = returned_12.v0 | 0u;
    uint32_t value_16 = value_15 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_16;
}

uint32_t mhx_0891cefc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (6u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = (value_2 ^ 0x80000000u) < 0x80000020u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_6 = value_5 == 0u;
    if (take_branch_6) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    const uint32_t arguments_8[4] = { value_5, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089a51a8u, 0x0891cf24u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_4 + (12u), 4u);
    uint32_t value_12 = 0u - 16385u;
    uint32_t value_13 = value_11 | 0x8000u;
    uint32_t value_14 = value_13 & value_12;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_14);
    uint32_t value_17 = returned_8.v0 | 0u;
    const uint32_t arguments_15[4] = { value_17, value_12, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x089a51b0u, 0x0891cf40u, sp, arguments_15, &returned_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_15.v0;
}

uint32_t mhx_0891ee30(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0891e050u, 0x0891ee44u, sp, arguments_3, &returned_3);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (0u), 2u) & 0xffffu);
    uint32_t value_7 = value_6 & 0x1u;
    int take_branch_7 = value_7 != 0u;
    uint32_t value_9 = returned_3.v0 | 0u;
    if (take_branch_7) {
        uint32_t value_13 = value_9 | 0u;
        uint32_t value_14 = 0x10000000u;
        uint32_t value_15 = value_5 | 0u;
        uint32_t value_17 = value_14 + (3u);
        const uint32_t arguments_15[4] = { value_15, value_13, value_17, returned_3.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x0891f290u, 0x0891ee74u, sp, arguments_15, &returned_15);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_15.v0;
    }
    uint32_t value_10 = 0u | 0x7fu;
    memory->write(memory->context, value_5 + 0x3u, 1u, value_10 & 0xffu);
    uint32_t value_12 = value_9 | 0x1u;
    uint32_t value_13 = value_12 | 0u;
    uint32_t value_14 = 0x10000000u;
    uint32_t value_15 = value_5 | 0u;
    uint32_t value_17 = value_14 + (3u);
    const uint32_t arguments_15[4] = { value_15, value_13, value_17, returned_3.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0891f290u, 0x0891ee74u, sp, arguments_15, &returned_15);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_15.v0;
}

uint32_t mhx_089400dc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088078bcu, 0x089400f0u, sp, arguments_3, &returned_3);
    uint32_t value_6 = returned_3.v0 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    uint32_t value_8 = 0x00010000u;
    if (take_branch_6) {
        uint32_t value_12 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
        int take_branch_12 = value_12 == 0u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_3.v0;
        }
        memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    uint32_t value_9 = value_5 | 0u;
    uint32_t value_11 = value_8 + (134u);
    const uint32_t arguments_9[4] = { value_9, value_11, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08804544u, 0x08940108u, sp, arguments_9, &returned_9);
    uint32_t value_12 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
    int take_branch_12 = value_12 == 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_9.v0;
    }
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08943038(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088078bcu, 0x0894304cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = returned_3.v0 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    uint32_t value_8 = 0x00010000u;
    if (take_branch_6) {
        uint32_t value_12 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
        int take_branch_12 = value_12 == 0u;
        if (take_branch_12) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_3.v0;
        }
        memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    uint32_t value_9 = value_5 | 0u;
    uint32_t value_11 = value_8 + (134u);
    const uint32_t arguments_9[4] = { value_9, value_11, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08804544u, 0x08943064u, sp, arguments_9, &returned_9);
    uint32_t value_12 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
    int take_branch_12 = value_12 == 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_9.v0;
    }
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0899491c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_8 = value_3 + (52u);
    uint32_t value_10 = 0u | 0x2u;
    const uint32_t arguments_8[4] = { value_8, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08993ad8u, 0x08994944u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_7 & 0x1u;
    int take_branch_11 = value_11 == 0u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_8.v0;
    }
    uint32_t value_15 = value_3 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08922ed4u, 0x08994958u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0899496c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_8 = value_3 + (140u);
    uint32_t value_10 = 0u | 0x2u;
    const uint32_t arguments_8[4] = { value_8, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08993ad8u, 0x08994994u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_7 & 0x1u;
    int take_branch_11 = value_11 == 0u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_8.v0;
    }
    uint32_t value_15 = value_3 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08922ed4u, 0x089949a8u, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_089949d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_8 = value_3 + (112u);
    uint32_t value_10 = 0u | 0x2u;
    const uint32_t arguments_8[4] = { value_8, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08993ad8u, 0x089949f8u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_7 & 0x1u;
    int take_branch_11 = value_11 == 0u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_8.v0;
    }
    uint32_t value_15 = value_3 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08922ed4u, 0x08994a0cu, sp, arguments_13, &returned_13);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0883eeec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (996u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        memory->write(memory->context, value_6 + 0x3e4u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = value_6 | 0u;
    const uint32_t arguments_6[4] = { value_8, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x088078bcu, 0x0883ef0cu, sp, arguments_6, &returned_6);
    uint32_t value_9 = returned_6.v0 & 0x1u;
    int take_branch_9 = value_9 == 0u;
    uint32_t value_11 = 0x00020000u;
    if (take_branch_9) {
        memory->write(memory->context, value_6 + 0x3e4u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_6.v0;
    }
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_14 = value_11 + (22u);
    const uint32_t arguments_12[4] = { value_12, value_14, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08804544u, 0x0883ef24u, sp, arguments_12, &returned_12);
    memory->write(memory->context, value_6 + 0x3e4u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}

uint32_t mhx_0898bfc8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, in->base.registers.a1 + (0u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_6 = value_4 == 0u;
    uint32_t value_8 = in->base.registers.a1 | 0u;
    if (take_branch_6) {
        uint32_t value_12 = value_3 | 0u;
        uint32_t value_14 = value_8 | 0u;
        const uint32_t arguments_12[4] = { value_12, value_14, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_12;
        environment->call(memory->context, 0x08990500u, 0x0898c000u, sp, arguments_12, &returned_12);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_12.v0;
    }
    uint32_t value_9 = value_4 | 0u;
    uint32_t value_11 = value_3 | 0u;
    const uint32_t arguments_9[4] = { value_11, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0898bfc8u, 0x0898bff4u, sp, arguments_9, &returned_9);
    uint32_t value_12 = value_3 | 0u;
    uint32_t value_14 = value_8 | 0u;
    const uint32_t arguments_12[4] = { value_12, value_14, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08990500u, 0x0898c000u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_088760e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08876400u, 0x088760fcu, sp, arguments_3, &returned_3);
    int take_branch_5 = returned_3.v0 == 0u;
    uint32_t value_7 = 0u | 0x1u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_3.v0;
    }
    memory->write(memory->context, value_5 + 0x25u, 1u, value_7 & 0xffu);
    uint32_t value_9 = 0x00010000u;
    uint32_t value_10 = value_5 | 0u;
    uint32_t value_12 = value_9 + (126u);
    const uint32_t arguments_10[4] = { value_10, value_12, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08804544u, 0x08876118u, sp, arguments_10, &returned_10);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088761bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t value_8 = 0u | 0x1u;
    uint32_t value_9 = 0u | 0u;
    uint32_t value_11 = 0u | 0x10u;
    const uint32_t arguments_9[4] = { value_7, value_8, value_9, value_11 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0880701cu, 0x088761e8u, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_6 + 0x25u, 1u, 0u & 0xffu);
    uint32_t value_14 = value_6 | 0u;
    const uint32_t arguments_12[4] = { value_14, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x088763d4u, 0x088761f4u, sp, arguments_12, &returned_12);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_12.v0;
}
