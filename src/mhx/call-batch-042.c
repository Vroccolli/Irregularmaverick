#include "call_context.h"

uint32_t mhx_08960fd4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[4]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (140u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 36u, 4u, in->saved[5]);
    uint32_t value_7 = in->base.registers.a1 | 0u;
    uint32_t value_8 = in->base.registers.a2 << 5u;
    uint32_t value_9 = value_4 + value_8;
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    uint32_t value_11 = memory->read(memory->context, value_9 + (0u), 4u);
    uint32_t value_12 = value_4 + value_8;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_14 = (memory->read(memory->context, value_12 + (10u), 1u) & 0xffu);
    uint32_t value_15 = value_4 + value_8;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_17 = (memory->read(memory->context, value_15 + (11u), 1u) & 0xffu);
    uint32_t value_18 = value_4 + value_8;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, sp + 40u, 4u, in->saved[6]);
    uint32_t value_21 = value_4 + value_8;
    uint32_t value_22 = 0u < value_19;
    memory->write(memory->context, sp + 44u, 4u, in->saved[7]);
    uint32_t value_24 = in->base.registers.a2 | 0u;
    uint32_t value_25 = ((memory->read(memory->context, value_21 + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    uint32_t value_28 = in->base.registers.a3 | 0u;
    const uint32_t arguments_26[4] = { value_4, value_24, value_28, in->base.registers.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x089804b8u, 0x08961044u, sp, arguments_26, &returned_26);
    uint32_t value_29 = memory->read(memory->context, value_3 + (140u), 4u);
    uint32_t value_30 = value_29 + value_8;
    uint32_t value_31 = ((memory->read(memory->context, value_30 + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    uint32_t value_32 = 0xc3000000u;
    uint32_t value_33 = value_25 | value_32;
    uint32_t value_34 = 0xc2000000u;
    memory->write(memory->context, value_7 + 0x0u, 4u, value_33);
    uint32_t value_36 = value_22 | value_34;
    memory->write(memory->context, value_7 + 0x4u, 4u, value_36);
    uint32_t value_38 = 0x01000000u;
    uint32_t value_39 = returned_26.v0 | 0u;
    uint32_t value_40 = value_38 - 1u;
    int take_branch_40 = value_39 == 0u;
    uint32_t value_42 = 0xff000000u;
    if (take_branch_40) {
        memory->write(memory->context, value_7 + 0x8u, 4u, 0u);
        memory->write(memory->context, value_7 + 0xcu, 4u, 0u);
        memory->write(memory->context, value_7 + 0x10u, 4u, 0u);
        memory->write(memory->context, value_7 + 0x14u, 4u, 0u);
        uint32_t value_64 = 0x4a000000u;
        memory->write(memory->context, value_7 + 0x20u, 4u, value_64);
        uint32_t value_66 = 0x4b000000u;
        memory->write(memory->context, value_7 + 0x24u, 4u, value_66);
        uint32_t value_68 = value_11 & value_40;
        uint32_t value_69 = 0xa0000000u;
        uint32_t value_70 = value_68 | value_69;
        uint32_t value_71 = value_11 & value_42;
        memory->write(memory->context, value_7 + 0x18u, 4u, value_70);
        uint32_t value_73 = value_71 >> 8u;
        uint32_t value_74 = 0xa8000000u;
        uint32_t value_75 = 0u | 0x1u;
        uint32_t value_76 = value_73 | value_74;
        uint32_t value_77 = value_75 << (value_14 & 31u);
        uint32_t value_78 = value_76 | value_77;
        uint32_t value_79 = value_17 << 8u;
        uint32_t value_80 = 0xb8000000u;
        memory->write(memory->context, value_7 + 0x1cu, 4u, value_78);
        uint32_t value_82 = value_79 | value_80;
        uint32_t value_83 = value_82 | value_14;
        memory->write(memory->context, value_7 + 0x28u, 4u, value_83);
        uint32_t value_85 = 0xcb000000u;
        memory->write(memory->context, value_7 + 0x2cu, 4u, value_85);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_26.v0;
    }
    uint32_t value_43 = value_39 & value_42;
    uint32_t value_44 = value_43 >> 8u;
    uint32_t value_45 = 0xb1000000u;
    uint32_t value_46 = value_44 | value_45;
    memory->write(memory->context, value_7 + 0x8u, 4u, value_46);
    uint32_t value_48 = value_39 & value_40;
    uint32_t value_49 = 0xb0000000u;
    uint32_t value_50 = value_48 | value_49;
    uint32_t value_51 = 0xc5010000u;
    uint32_t value_52 = value_51 - 256u;
    memory->write(memory->context, value_7 + 0xcu, 4u, value_50);
    uint32_t value_54 = value_31 | value_52;
    memory->write(memory->context, value_7 + 0x10u, 4u, value_54);
    uint32_t value_56 = 0xc4000000u;
    uint32_t value_57 = value_56 + (32u);
    memory->write(memory->context, value_7 + 0x14u, 4u, value_57);
    uint32_t value_64 = 0x4a000000u;
    memory->write(memory->context, value_7 + 0x20u, 4u, value_64);
    uint32_t value_66 = 0x4b000000u;
    memory->write(memory->context, value_7 + 0x24u, 4u, value_66);
    uint32_t value_68 = value_11 & value_40;
    uint32_t value_69 = 0xa0000000u;
    uint32_t value_70 = value_68 | value_69;
    uint32_t value_71 = value_11 & value_42;
    memory->write(memory->context, value_7 + 0x18u, 4u, value_70);
    uint32_t value_73 = value_71 >> 8u;
    uint32_t value_74 = 0xa8000000u;
    uint32_t value_75 = 0u | 0x1u;
    uint32_t value_76 = value_73 | value_74;
    uint32_t value_77 = value_75 << (value_14 & 31u);
    uint32_t value_78 = value_76 | value_77;
    uint32_t value_79 = value_17 << 8u;
    uint32_t value_80 = 0xb8000000u;
    memory->write(memory->context, value_7 + 0x1cu, 4u, value_78);
    uint32_t value_82 = value_79 | value_80;
    uint32_t value_83 = value_82 | value_14;
    memory->write(memory->context, value_7 + 0x28u, 4u, value_83);
    uint32_t value_85 = 0xcb000000u;
    memory->write(memory->context, value_7 + 0x2cu, 4u, value_85);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_26.v0;
}

uint32_t mhx_0897e7c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[4]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (140u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 36u, 4u, in->saved[5]);
    uint32_t value_7 = in->base.registers.a1 | 0u;
    uint32_t value_8 = in->base.registers.a2 << 5u;
    uint32_t value_9 = value_4 + value_8;
    memory->write(memory->context, sp + 28u, 4u, in->saved[3]);
    uint32_t value_11 = memory->read(memory->context, value_9 + (0u), 4u);
    uint32_t value_12 = value_4 + value_8;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_14 = (memory->read(memory->context, value_12 + (10u), 1u) & 0xffu);
    uint32_t value_15 = value_4 + value_8;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_17 = (memory->read(memory->context, value_15 + (11u), 1u) & 0xffu);
    uint32_t value_18 = value_4 + value_8;
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, sp + 40u, 4u, in->saved[6]);
    uint32_t value_21 = value_4 + value_8;
    uint32_t value_22 = 0u < value_19;
    memory->write(memory->context, sp + 44u, 4u, in->saved[7]);
    uint32_t value_24 = in->base.registers.a2 | 0u;
    uint32_t value_25 = ((memory->read(memory->context, value_21 + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    uint32_t value_28 = in->base.registers.a3 | 0u;
    const uint32_t arguments_26[4] = { value_4, value_24, value_28, in->base.registers.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x089804b8u, 0x0897e834u, sp, arguments_26, &returned_26);
    uint32_t value_29 = memory->read(memory->context, value_3 + (140u), 4u);
    uint32_t value_30 = value_29 + value_8;
    uint32_t value_31 = ((memory->read(memory->context, value_30 + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    uint32_t value_32 = 0xc3000000u;
    uint32_t value_33 = value_25 | value_32;
    uint32_t value_34 = 0xc2000000u;
    memory->write(memory->context, value_7 + 0x0u, 4u, value_33);
    uint32_t value_36 = value_22 | value_34;
    memory->write(memory->context, value_7 + 0x4u, 4u, value_36);
    uint32_t value_38 = 0x01000000u;
    uint32_t value_39 = returned_26.v0 | 0u;
    uint32_t value_40 = value_38 - 1u;
    int take_branch_40 = value_39 == 0u;
    uint32_t value_42 = 0xff000000u;
    if (take_branch_40) {
        memory->write(memory->context, value_7 + 0x8u, 4u, 0u);
        memory->write(memory->context, value_7 + 0xcu, 4u, 0u);
        memory->write(memory->context, value_7 + 0x10u, 4u, 0u);
        memory->write(memory->context, value_7 + 0x14u, 4u, 0u);
        uint32_t value_64 = value_11 & value_40;
        uint32_t value_65 = 0xa0000000u;
        uint32_t value_66 = value_64 | value_65;
        uint32_t value_67 = value_11 & value_42;
        memory->write(memory->context, value_7 + 0x18u, 4u, value_66);
        uint32_t value_69 = value_67 >> 8u;
        uint32_t value_70 = 0xa8000000u;
        uint32_t value_71 = 0u | 0x1u;
        uint32_t value_72 = value_69 | value_70;
        uint32_t value_73 = value_71 << (value_14 & 31u);
        uint32_t value_74 = value_72 | value_73;
        memory->write(memory->context, value_7 + 0x1cu, 4u, value_74);
        uint32_t value_76 = 0x4a000000u;
        memory->write(memory->context, value_7 + 0x20u, 4u, value_76);
        uint32_t value_78 = 0x4b000000u;
        uint32_t value_79 = value_17 << 8u;
        uint32_t value_80 = 0xb8000000u;
        memory->write(memory->context, value_7 + 0x24u, 4u, value_78);
        uint32_t value_82 = value_79 | value_80;
        uint32_t value_83 = value_82 | value_14;
        memory->write(memory->context, value_7 + 0x28u, 4u, value_83);
        uint32_t value_85 = 0xcb000000u;
        memory->write(memory->context, value_7 + 0x2cu, 4u, value_85);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_26.v0;
    }
    uint32_t value_43 = value_39 & value_42;
    uint32_t value_44 = value_43 >> 8u;
    uint32_t value_45 = 0xb1000000u;
    uint32_t value_46 = value_44 | value_45;
    memory->write(memory->context, value_7 + 0x8u, 4u, value_46);
    uint32_t value_48 = value_39 & value_40;
    uint32_t value_49 = 0xb0000000u;
    uint32_t value_50 = value_48 | value_49;
    uint32_t value_51 = 0xc5010000u;
    uint32_t value_52 = value_51 - 256u;
    memory->write(memory->context, value_7 + 0xcu, 4u, value_50);
    uint32_t value_54 = value_31 | value_52;
    memory->write(memory->context, value_7 + 0x10u, 4u, value_54);
    uint32_t value_56 = 0xc4000000u;
    uint32_t value_57 = value_56 + (32u);
    memory->write(memory->context, value_7 + 0x14u, 4u, value_57);
    uint32_t value_64 = value_11 & value_40;
    uint32_t value_65 = 0xa0000000u;
    uint32_t value_66 = value_64 | value_65;
    uint32_t value_67 = value_11 & value_42;
    memory->write(memory->context, value_7 + 0x18u, 4u, value_66);
    uint32_t value_69 = value_67 >> 8u;
    uint32_t value_70 = 0xa8000000u;
    uint32_t value_71 = 0u | 0x1u;
    uint32_t value_72 = value_69 | value_70;
    uint32_t value_73 = value_71 << (value_14 & 31u);
    uint32_t value_74 = value_72 | value_73;
    memory->write(memory->context, value_7 + 0x1cu, 4u, value_74);
    uint32_t value_76 = 0x4a000000u;
    memory->write(memory->context, value_7 + 0x20u, 4u, value_76);
    uint32_t value_78 = 0x4b000000u;
    uint32_t value_79 = value_17 << 8u;
    uint32_t value_80 = 0xb8000000u;
    memory->write(memory->context, value_7 + 0x24u, 4u, value_78);
    uint32_t value_82 = value_79 | value_80;
    uint32_t value_83 = value_82 | value_14;
    memory->write(memory->context, value_7 + 0x28u, 4u, value_83);
    uint32_t value_85 = 0xcb000000u;
    memory->write(memory->context, value_7 + 0x2cu, 4u, value_85);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_26.v0;
}

uint32_t mhx_08921a6c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (0u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_11 = value_7 != 0u;
        if (take_branch_11) {
            uint32_t value_19 = value_3 | 0u;
            const uint32_t arguments_17[4] = { value_19, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_17;
            environment->call(memory->context, 0x08921d98u, 0x08921ab8u, sp, arguments_17, &returned_17);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_17.v0;
        }
        uint32_t value_23 = value_3 | 0u;
        const uint32_t arguments_21[4] = { value_23, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_21;
        environment->call(memory->context, 0x08921ea8u, 0x08921ac8u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_21.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        uint32_t value_23 = value_3 | 0u;
        const uint32_t arguments_21[4] = { value_23, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_21;
        environment->call(memory->context, 0x08921ea8u, 0x08921ac8u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_21.v0;
    }
    uint32_t value_17 = value_3 | 0u;
    const uint32_t arguments_15[4] = { value_17, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08921d74u, 0x08921ab0u, sp, arguments_15, &returned_15);
    uint32_t value_19 = value_3 | 0u;
    const uint32_t arguments_17[4] = { value_19, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08921d98u, 0x08921ab8u, sp, arguments_17, &returned_17);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_17.v0;
}

uint32_t mhx_088988d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x84u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    uint32_t value_12 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_14 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    uint32_t value_16 = 0u - 2u;
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_14 & 0xffu);
    uint32_t value_18 = value_12 & value_16;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_18 & 0xffffu);
    uint32_t value_21 = value_3 + (240u);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_24 = value_21 | 0u;
    const uint32_t arguments_22[4] = { value_24, value_14, value_16, in->base.registers.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x089267d8u, 0x08898930u, sp, arguments_22, &returned_22);
    uint32_t value_25 = value_3 | 0u;
    uint32_t value_26 = 0u | 0xd1u;
    uint32_t value_28 = value_21 | 0u;
    const uint32_t arguments_26[4] = { value_25, value_26, value_28, returned_22.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08807928u, 0x08898940u, sp, arguments_26, &returned_26);
    uint32_t value_30 = value_3 | 0u;
    const uint32_t arguments_28[4] = { value_30, returned_26.a1, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08806918u, 0x08898948u, sp, arguments_28, &returned_28);
    uint32_t value_32 = value_3 | 0u;
    const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x08806dd4u, 0x08898950u, sp, arguments_30, &returned_30);
    uint32_t value_33 = value_3 | 0u;
    uint32_t value_34 = 0u | 0u;
    uint32_t value_35 = 0u | 0u;
    uint32_t value_37 = 0u | 0x10u;
    const uint32_t arguments_35[4] = { value_33, value_34, value_35, value_37 };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x0880701cu, 0x08898964u, sp, arguments_35, &returned_35);
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    uint32_t value_39 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_39 & 0xffffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_39 & 0xffffu);
    memory->write(memory->context, value_3 + 0x74u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x7cu, 2u, 0u & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_35.v0;
}

uint32_t mhx_08942e20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (39u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_17 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
        int take_branch_17 = value_17 == 0u;
        uint32_t value_19 = 0u | 0x1u;
        if (take_branch_17) {
            uint32_t value_24 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
            int take_branch_24 = value_24 == 0u;
            uint32_t value_26 = 0u | 0x5u;
            if (take_branch_24) {
                uint32_t value_30 = value_6 | 0u;
                const uint32_t arguments_28[4] = { value_30, value_2, in->base.registers.a2, in->base.registers.a3 };
                mhx_call_registers returned_28;
                environment->call(memory->context, 0x08943364u, 0x08942e98u, sp, arguments_28, &returned_28);
                uint32_t value_32 = value_6 | 0u;
                const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
                mhx_call_registers returned_30;
                environment->call(memory->context, 0x089432e0u, 0x08942ea0u, sp, arguments_30, &returned_30);
                uint32_t value_33 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
                memory->write(memory->context, value_6 + 0x66u, 2u, value_33 & 0xffffu);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return returned_30.v0;
            }
            memory->write(memory->context, value_6 + 0x26u, 1u, value_26 & 0xffu);
            memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
            uint32_t value_30 = value_6 | 0u;
            const uint32_t arguments_28[4] = { value_30, value_2, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_28;
            environment->call(memory->context, 0x08943364u, 0x08942e98u, sp, arguments_28, &returned_28);
            uint32_t value_32 = value_6 | 0u;
            const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
            mhx_call_registers returned_30;
            environment->call(memory->context, 0x089432e0u, 0x08942ea0u, sp, arguments_30, &returned_30);
            uint32_t value_33 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_33 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_30.v0;
        }
        memory->write(memory->context, value_6 + 0x26u, 1u, value_19 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_23 = value_6 | 0u;
        const uint32_t arguments_21[4] = { value_23, value_2, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_21;
        environment->call(memory->context, 0x08943290u, 0x08942e7cu, sp, arguments_21, &returned_21);
        uint32_t value_24 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
        int take_branch_24 = value_24 == 0u;
        uint32_t value_26 = 0u | 0x5u;
        if (take_branch_24) {
            uint32_t value_30 = value_6 | 0u;
            const uint32_t arguments_28[4] = { value_30, returned_21.a1, returned_21.a2, returned_21.a3 };
            mhx_call_registers returned_28;
            environment->call(memory->context, 0x08943364u, 0x08942e98u, sp, arguments_28, &returned_28);
            uint32_t value_32 = value_6 | 0u;
            const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
            mhx_call_registers returned_30;
            environment->call(memory->context, 0x089432e0u, 0x08942ea0u, sp, arguments_30, &returned_30);
            uint32_t value_33 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_33 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_30.v0;
        }
        memory->write(memory->context, value_6 + 0x26u, 1u, value_26 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_30 = value_6 | 0u;
        const uint32_t arguments_28[4] = { value_30, returned_21.a1, returned_21.a2, returned_21.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x08943364u, 0x08942e98u, sp, arguments_28, &returned_28);
        uint32_t value_32 = value_6 | 0u;
        const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x089432e0u, 0x08942ea0u, sp, arguments_30, &returned_30);
        uint32_t value_33 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_33 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x27u, 1u, value_7 & 0xffu);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08943380u, 0x08942e48u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_6 + 0xe0u, 2u, 0u & 0xffffu);
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_13 = 0u | 0x2u;
    uint32_t value_14 = 0u | 0u;
    uint32_t value_16 = 0u | 0x10u;
    const uint32_t arguments_14[4] = { value_12, value_13, value_14, value_16 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0880701cu, 0x08942e60u, sp, arguments_14, &returned_14);
    uint32_t value_17 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
    int take_branch_17 = value_17 == 0u;
    uint32_t value_19 = 0u | 0x1u;
    if (take_branch_17) {
        uint32_t value_24 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
        int take_branch_24 = value_24 == 0u;
        uint32_t value_26 = 0u | 0x5u;
        if (take_branch_24) {
            uint32_t value_30 = value_6 | 0u;
            const uint32_t arguments_28[4] = { value_30, returned_14.a1, returned_14.a2, returned_14.a3 };
            mhx_call_registers returned_28;
            environment->call(memory->context, 0x08943364u, 0x08942e98u, sp, arguments_28, &returned_28);
            uint32_t value_32 = value_6 | 0u;
            const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
            mhx_call_registers returned_30;
            environment->call(memory->context, 0x089432e0u, 0x08942ea0u, sp, arguments_30, &returned_30);
            uint32_t value_33 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_33 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_30.v0;
        }
        memory->write(memory->context, value_6 + 0x26u, 1u, value_26 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_30 = value_6 | 0u;
        const uint32_t arguments_28[4] = { value_30, returned_14.a1, returned_14.a2, returned_14.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x08943364u, 0x08942e98u, sp, arguments_28, &returned_28);
        uint32_t value_32 = value_6 | 0u;
        const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x089432e0u, 0x08942ea0u, sp, arguments_30, &returned_30);
        uint32_t value_33 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_33 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    memory->write(memory->context, value_6 + 0x26u, 1u, value_19 & 0xffu);
    memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_23 = value_6 | 0u;
    const uint32_t arguments_21[4] = { value_23, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x08943290u, 0x08942e7cu, sp, arguments_21, &returned_21);
    uint32_t value_24 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
    int take_branch_24 = value_24 == 0u;
    uint32_t value_26 = 0u | 0x5u;
    if (take_branch_24) {
        uint32_t value_30 = value_6 | 0u;
        const uint32_t arguments_28[4] = { value_30, returned_21.a1, returned_21.a2, returned_21.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x08943364u, 0x08942e98u, sp, arguments_28, &returned_28);
        uint32_t value_32 = value_6 | 0u;
        const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x089432e0u, 0x08942ea0u, sp, arguments_30, &returned_30);
        uint32_t value_33 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_33 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    memory->write(memory->context, value_6 + 0x26u, 1u, value_26 & 0xffu);
    memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_30 = value_6 | 0u;
    const uint32_t arguments_28[4] = { value_30, returned_21.a1, returned_21.a2, returned_21.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08943364u, 0x08942e98u, sp, arguments_28, &returned_28);
    uint32_t value_32 = value_6 | 0u;
    const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x089432e0u, 0x08942ea0u, sp, arguments_30, &returned_30);
    uint32_t value_33 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
    memory->write(memory->context, value_6 + 0x66u, 2u, value_33 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_30.v0;
}

uint32_t mhx_0885e4e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    uint32_t value_7 = 0x08000000u;
    uint32_t value_8 = memory->read(memory->context, value_4 + (196u), 4u);
    uint32_t value_9 = 0u | 0x2u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_12 = value_7 | 0u;
    const uint32_t arguments_10[4] = { value_8, value_9, value_12, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08963e5cu, 0x0885e510u, sp, arguments_10, &returned_10);
    uint32_t value_13 = memory->read(memory->context, value_4 + (196u), 4u);
    uint32_t value_14 = 0u | 0x5u;
    uint32_t value_16 = value_7 | 0u;
    const uint32_t arguments_14[4] = { value_13, value_14, value_16, returned_10.a3 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08963e5cu, 0x0885e520u, sp, arguments_14, &returned_14);
    uint32_t value_17 = memory->read(memory->context, value_4 + (196u), 4u);
    uint32_t value_18 = 0u | 0x8u;
    uint32_t value_20 = value_7 | 0u;
    const uint32_t arguments_18[4] = { value_17, value_18, value_20, returned_14.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08963e5cu, 0x0885e530u, sp, arguments_18, &returned_18);
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_22 = value_4 | 0u;
    uint32_t value_24 = value_5 | 0u;
    const uint32_t arguments_22[4] = { value_22, value_24, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0893fc18u, 0x0885e540u, sp, arguments_22, &returned_22);
    uint32_t value_25 = value_4 | 0u;
    uint32_t value_26 = 0u | 0x17u;
    uint32_t value_27 = 0u | 0u;
    uint32_t value_29 = 0u | 0x10u;
    const uint32_t arguments_27[4] = { value_25, value_26, value_27, value_29 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x0880701cu, 0x0885e554u, sp, arguments_27, &returned_27);
    uint32_t value_30 = 0u | 0xbu;
    memory->write(memory->context, value_4 + 0x25u, 1u, value_30 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_27.v0;
}

uint32_t mhx_0893ff28(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (39u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_16 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
        int take_branch_16 = value_16 == 0u;
        uint32_t value_18 = 0u | 0x1u;
        if (take_branch_16) {
            uint32_t value_23 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
            int take_branch_23 = value_23 == 0u;
            uint32_t value_25 = 0u | 0x5u;
            if (take_branch_23) {
                uint32_t value_29 = value_6 | 0u;
                const uint32_t arguments_27[4] = { value_29, value_2, in->base.registers.a2, in->base.registers.a3 };
                mhx_call_registers returned_27;
                environment->call(memory->context, 0x0894051cu, 0x0893ff9cu, sp, arguments_27, &returned_27);
                uint32_t value_31 = value_6 | 0u;
                const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
                mhx_call_registers returned_29;
                environment->call(memory->context, 0x089404e8u, 0x0893ffa4u, sp, arguments_29, &returned_29);
                uint32_t value_32 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
                memory->write(memory->context, value_6 + 0x66u, 2u, value_32 & 0xffffu);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return returned_29.v0;
            }
            memory->write(memory->context, value_6 + 0x26u, 1u, value_25 & 0xffu);
            memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
            uint32_t value_29 = value_6 | 0u;
            const uint32_t arguments_27[4] = { value_29, value_2, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_27;
            environment->call(memory->context, 0x0894051cu, 0x0893ff9cu, sp, arguments_27, &returned_27);
            uint32_t value_31 = value_6 | 0u;
            const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
            mhx_call_registers returned_29;
            environment->call(memory->context, 0x089404e8u, 0x0893ffa4u, sp, arguments_29, &returned_29);
            uint32_t value_32 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_32 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_29.v0;
        }
        memory->write(memory->context, value_6 + 0x26u, 1u, value_18 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_22 = value_6 | 0u;
        const uint32_t arguments_20[4] = { value_22, value_2, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_20;
        environment->call(memory->context, 0x08940494u, 0x0893ff80u, sp, arguments_20, &returned_20);
        uint32_t value_23 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
        int take_branch_23 = value_23 == 0u;
        uint32_t value_25 = 0u | 0x5u;
        if (take_branch_23) {
            uint32_t value_29 = value_6 | 0u;
            const uint32_t arguments_27[4] = { value_29, returned_20.a1, returned_20.a2, returned_20.a3 };
            mhx_call_registers returned_27;
            environment->call(memory->context, 0x0894051cu, 0x0893ff9cu, sp, arguments_27, &returned_27);
            uint32_t value_31 = value_6 | 0u;
            const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
            mhx_call_registers returned_29;
            environment->call(memory->context, 0x089404e8u, 0x0893ffa4u, sp, arguments_29, &returned_29);
            uint32_t value_32 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_32 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_29.v0;
        }
        memory->write(memory->context, value_6 + 0x26u, 1u, value_25 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_29 = value_6 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_20.a1, returned_20.a2, returned_20.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x0894051cu, 0x0893ff9cu, sp, arguments_27, &returned_27);
        uint32_t value_31 = value_6 | 0u;
        const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_29;
        environment->call(memory->context, 0x089404e8u, 0x0893ffa4u, sp, arguments_29, &returned_29);
        uint32_t value_32 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_32 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_29.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x27u, 1u, value_7 & 0xffu);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08940538u, 0x0893ff50u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_6 | 0u;
    uint32_t value_12 = 0u | 0x2u;
    uint32_t value_13 = 0u | 0u;
    uint32_t value_15 = 0u | 0x10u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0880701cu, 0x0893ff64u, sp, arguments_13, &returned_13);
    uint32_t value_16 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
    int take_branch_16 = value_16 == 0u;
    uint32_t value_18 = 0u | 0x1u;
    if (take_branch_16) {
        uint32_t value_23 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
        int take_branch_23 = value_23 == 0u;
        uint32_t value_25 = 0u | 0x5u;
        if (take_branch_23) {
            uint32_t value_29 = value_6 | 0u;
            const uint32_t arguments_27[4] = { value_29, returned_13.a1, returned_13.a2, returned_13.a3 };
            mhx_call_registers returned_27;
            environment->call(memory->context, 0x0894051cu, 0x0893ff9cu, sp, arguments_27, &returned_27);
            uint32_t value_31 = value_6 | 0u;
            const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
            mhx_call_registers returned_29;
            environment->call(memory->context, 0x089404e8u, 0x0893ffa4u, sp, arguments_29, &returned_29);
            uint32_t value_32 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_32 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_29.v0;
        }
        memory->write(memory->context, value_6 + 0x26u, 1u, value_25 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_29 = value_6 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_13.a1, returned_13.a2, returned_13.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x0894051cu, 0x0893ff9cu, sp, arguments_27, &returned_27);
        uint32_t value_31 = value_6 | 0u;
        const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_29;
        environment->call(memory->context, 0x089404e8u, 0x0893ffa4u, sp, arguments_29, &returned_29);
        uint32_t value_32 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_32 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_29.v0;
    }
    memory->write(memory->context, value_6 + 0x26u, 1u, value_18 & 0xffu);
    memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_22 = value_6 | 0u;
    const uint32_t arguments_20[4] = { value_22, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08940494u, 0x0893ff80u, sp, arguments_20, &returned_20);
    uint32_t value_23 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
    int take_branch_23 = value_23 == 0u;
    uint32_t value_25 = 0u | 0x5u;
    if (take_branch_23) {
        uint32_t value_29 = value_6 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_20.a1, returned_20.a2, returned_20.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x0894051cu, 0x0893ff9cu, sp, arguments_27, &returned_27);
        uint32_t value_31 = value_6 | 0u;
        const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_29;
        environment->call(memory->context, 0x089404e8u, 0x0893ffa4u, sp, arguments_29, &returned_29);
        uint32_t value_32 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_32 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_29.v0;
    }
    memory->write(memory->context, value_6 + 0x26u, 1u, value_25 & 0xffu);
    memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_29 = value_6 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_20.a1, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x0894051cu, 0x0893ff9cu, sp, arguments_27, &returned_27);
    uint32_t value_31 = value_6 | 0u;
    const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x089404e8u, 0x0893ffa4u, sp, arguments_29, &returned_29);
    uint32_t value_32 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
    memory->write(memory->context, value_6 + 0x66u, 2u, value_32 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_29.v0;
}

uint32_t mhx_08876130(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    environment->call(memory->context, 0x08876400u, 0x08876150u, sp, arguments_6, &returned_6);
    int take_branch_8 = returned_6.v0 == 0u;
    uint32_t value_10 = 0u | 0x4u;
    if (take_branch_8) {
        memory->write(memory->context, value_6 + 0x25u, 1u, value_10 & 0xffu);
        uint32_t value_23 = value_6 | 0u;
        uint32_t value_24 = 0u | 0x2u;
        uint32_t value_25 = 0u | 0x1u;
        uint32_t value_27 = 0u | 0x10u;
        const uint32_t arguments_25[4] = { value_23, value_24, value_25, value_27 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x0880701cu, 0x0887619cu, sp, arguments_25, &returned_25);
        uint32_t value_28 = 0x00010000u;
        uint32_t value_29 = value_6 | 0u;
        uint32_t value_31 = value_28 + (34u);
        const uint32_t arguments_29[4] = { value_29, value_31, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_29;
        environment->call(memory->context, 0x08804544u, 0x088761acu, sp, arguments_29, &returned_29);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_29.v0;
    }
    uint32_t value_11 = 0u | 0x3u;
    memory->write(memory->context, value_6 + 0x25u, 1u, value_11 & 0xffu);
    uint32_t value_13 = value_6 | 0u;
    uint32_t value_14 = 0u | 0u;
    uint32_t value_15 = 0u | 0u;
    uint32_t value_17 = 0u | 0x10u;
    const uint32_t arguments_15[4] = { value_13, value_14, value_15, value_17 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0880701cu, 0x08876174u, sp, arguments_15, &returned_15);
    uint32_t value_19 = value_6 | 0u;
    const uint32_t arguments_17[4] = { value_19, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x088763d4u, 0x0887617cu, sp, arguments_17, &returned_17);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_17.v0;
}

uint32_t mhx_08926d54(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_9 = in->base.registers.a0 | 0u;
    const uint32_t arguments_7[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0892703cu, 0x08926d78u, sp, arguments_7, &returned_7);
    uint32_t value_10 = sp + (16u);
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_10 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_11, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08926fa4u, 0x08926d88u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_9 | 0u;
    uint32_t value_15 = value_9 | 0u;
    uint32_t value_17 = value_10 | 0u;
    const uint32_t arguments_15[4] = { value_14, value_15, value_17, returned_11.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x089266d4u, 0x08926d98u, sp, arguments_15, &returned_15);
    uint32_t value_18 = ((memory->read(memory->context, value_3 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_10 | 0u;
    const uint32_t arguments_18[4] = { value_20, value_18, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x089270d4u, 0x08926da4u, sp, arguments_18, &returned_18);
    uint32_t value_21 = value_9 | 0u;
    uint32_t value_22 = value_9 | 0u;
    uint32_t value_24 = value_10 | 0u;
    const uint32_t arguments_22[4] = { value_21, value_22, value_24, returned_18.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x089266d4u, 0x08926db4u, sp, arguments_22, &returned_22);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_22.v0;
}

uint32_t mhx_08926dcc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_9 = in->base.registers.a0 | 0u;
    const uint32_t arguments_7[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0892703cu, 0x08926df0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = sp + (16u);
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_10 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_11, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089270d4u, 0x08926e00u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_9 | 0u;
    uint32_t value_15 = value_9 | 0u;
    uint32_t value_17 = value_10 | 0u;
    const uint32_t arguments_15[4] = { value_14, value_15, value_17, returned_11.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x089266d4u, 0x08926e10u, sp, arguments_15, &returned_15);
    uint32_t value_18 = ((memory->read(memory->context, value_3 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_10 | 0u;
    const uint32_t arguments_18[4] = { value_20, value_18, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08926fa4u, 0x08926e1cu, sp, arguments_18, &returned_18);
    uint32_t value_21 = value_9 | 0u;
    uint32_t value_22 = value_9 | 0u;
    uint32_t value_24 = value_10 | 0u;
    const uint32_t arguments_22[4] = { value_21, value_22, value_24, returned_18.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x089266d4u, 0x08926e2cu, sp, arguments_22, &returned_22);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_22.v0;
}

uint32_t mhx_08926e44(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_9 = in->base.registers.a0 | 0u;
    const uint32_t arguments_7[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08926fa4u, 0x08926e68u, sp, arguments_7, &returned_7);
    uint32_t value_10 = sp + (16u);
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_10 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_11, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089270d4u, 0x08926e78u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_9 | 0u;
    uint32_t value_15 = value_9 | 0u;
    uint32_t value_17 = value_10 | 0u;
    const uint32_t arguments_15[4] = { value_14, value_15, value_17, returned_11.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x089266d4u, 0x08926e88u, sp, arguments_15, &returned_15);
    uint32_t value_18 = ((memory->read(memory->context, value_3 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_10 | 0u;
    const uint32_t arguments_18[4] = { value_20, value_18, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x0892703cu, 0x08926e94u, sp, arguments_18, &returned_18);
    uint32_t value_21 = value_9 | 0u;
    uint32_t value_22 = value_9 | 0u;
    uint32_t value_24 = value_10 | 0u;
    const uint32_t arguments_22[4] = { value_21, value_22, value_24, returned_18.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x089266d4u, 0x08926ea4u, sp, arguments_22, &returned_22);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_22.v0;
}

uint32_t mhx_0892772c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_9 = in->base.registers.a0 | 0u;
    const uint32_t arguments_7[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x089273b0u, 0x08927750u, sp, arguments_7, &returned_7);
    uint32_t value_10 = sp + (16u);
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_10 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_11, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08927328u, 0x08927760u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_9 | 0u;
    uint32_t value_15 = value_9 | 0u;
    uint32_t value_17 = value_10 | 0u;
    const uint32_t arguments_15[4] = { value_14, value_15, value_17, returned_11.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08926710u, 0x08927770u, sp, arguments_15, &returned_15);
    uint32_t value_18 = ((memory->read(memory->context, value_3 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_10 | 0u;
    const uint32_t arguments_18[4] = { value_20, value_18, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08927438u, 0x0892777cu, sp, arguments_18, &returned_18);
    uint32_t value_21 = value_9 | 0u;
    uint32_t value_22 = value_9 | 0u;
    uint32_t value_24 = value_10 | 0u;
    const uint32_t arguments_22[4] = { value_21, value_22, value_24, returned_18.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08926710u, 0x0892778cu, sp, arguments_22, &returned_22);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_22.v0;
}

uint32_t mhx_089277a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
    memory->write(memory->context, sp + 80u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 84u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 88u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 92u, 4u, in->base.ra);
    uint32_t value_9 = in->base.registers.a0 | 0u;
    const uint32_t arguments_7[4] = { in->base.registers.a0, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x089273b0u, 0x089277c8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = sp + (16u);
    uint32_t value_11 = ((memory->read(memory->context, value_3 + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_13 = value_10 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_11, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08927438u, 0x089277d8u, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_9 | 0u;
    uint32_t value_15 = value_9 | 0u;
    uint32_t value_17 = value_10 | 0u;
    const uint32_t arguments_15[4] = { value_14, value_15, value_17, returned_11.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08926710u, 0x089277e8u, sp, arguments_15, &returned_15);
    uint32_t value_18 = ((memory->read(memory->context, value_3 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = value_10 | 0u;
    const uint32_t arguments_18[4] = { value_20, value_18, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08927328u, 0x089277f4u, sp, arguments_18, &returned_18);
    uint32_t value_21 = value_9 | 0u;
    uint32_t value_22 = value_9 | 0u;
    uint32_t value_24 = value_10 | 0u;
    const uint32_t arguments_22[4] = { value_21, value_22, value_24, returned_18.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08926710u, 0x08927804u, sp, arguments_22, &returned_22);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    return returned_22.v0;
}

uint32_t mhx_0883d2ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (219u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 == 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_13 = (memory->read(memory->context, value_6 + (925u), 1u) & 0xffu);
        int take_branch_13 = value_13 == 0u;
        uint32_t value_15 = 0u | 0x2u;
        if (take_branch_13) {
            uint32_t value_21 = value_6 | 0u;
            const uint32_t arguments_19[4] = { value_21, value_2, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_19;
            environment->call(memory->context, 0x0883e6e0u, 0x0883d300u, sp, arguments_19, &returned_19);
            uint32_t value_23 = value_6 | 0u;
            const uint32_t arguments_21[4] = { value_23, returned_19.a1, returned_19.a2, returned_19.a3 };
            mhx_call_registers returned_21;
            environment->call(memory->context, 0x0883e6b8u, 0x0883d308u, sp, arguments_21, &returned_21);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_21.v0;
        }
        memory->write(memory->context, value_6 + 0x25u, 1u, value_15 & 0xffu);
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_19 = value_6 | 0u;
        const uint32_t arguments_17[4] = { value_19, value_2, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_17;
        environment->call(memory->context, 0x0883f870u, 0x0883d2f8u, sp, arguments_17, &returned_17);
        uint32_t value_21 = value_6 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_17.a1, returned_17.a2, returned_17.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x0883e6e0u, 0x0883d300u, sp, arguments_19, &returned_19);
        uint32_t value_23 = value_6 | 0u;
        const uint32_t arguments_21[4] = { value_23, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_21;
        environment->call(memory->context, 0x0883e6b8u, 0x0883d308u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_21.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x25u, 1u, value_7 & 0xffu);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08840878u, 0x0883d2d4u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_6 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0883f870u, 0x0883d2dcu, sp, arguments_10, &returned_10);
    uint32_t value_13 = (memory->read(memory->context, value_6 + (925u), 1u) & 0xffu);
    int take_branch_13 = value_13 == 0u;
    uint32_t value_15 = 0u | 0x2u;
    if (take_branch_13) {
        uint32_t value_21 = value_6 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_10.a1, returned_10.a2, returned_10.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x0883e6e0u, 0x0883d300u, sp, arguments_19, &returned_19);
        uint32_t value_23 = value_6 | 0u;
        const uint32_t arguments_21[4] = { value_23, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_21;
        environment->call(memory->context, 0x0883e6b8u, 0x0883d308u, sp, arguments_21, &returned_21);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_21.v0;
    }
    memory->write(memory->context, value_6 + 0x25u, 1u, value_15 & 0xffu);
    memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_19 = value_6 | 0u;
    const uint32_t arguments_17[4] = { value_19, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0883f870u, 0x0883d2f8u, sp, arguments_17, &returned_17);
    uint32_t value_21 = value_6 | 0u;
    const uint32_t arguments_19[4] = { value_21, returned_17.a1, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0883e6e0u, 0x0883d300u, sp, arguments_19, &returned_19);
    uint32_t value_23 = value_6 | 0u;
    const uint32_t arguments_21[4] = { value_23, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x0883e6b8u, 0x0883d308u, sp, arguments_21, &returned_21);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_21.v0;
}

uint32_t mhx_0885e1a8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08807100u, 0x0885e1bcu, sp, arguments_3, &returned_3);
    uint32_t value_7 = value_5 | 0u;
    const uint32_t arguments_5[4] = { value_7, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088040d8u, 0x0885e1c4u, sp, arguments_5, &returned_5);
    uint32_t value_9 = value_5 | 0u;
    const uint32_t arguments_7[4] = { value_9, returned_5.a1, returned_5.a2, returned_5.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08804020u, 0x0885e1ccu, sp, arguments_7, &returned_7);
    uint32_t value_11 = value_5 | 0u;
    const uint32_t arguments_9[4] = { value_11, returned_7.a1, returned_7.a2, returned_7.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08804000u, 0x0885e1d4u, sp, arguments_9, &returned_9);
    uint32_t value_12 = (memory->read(memory->context, value_5 + (219u), 1u) & 0xffu);
    int take_branch_12 = value_12 == 0u;
    uint32_t value_14 = value_5 | 0u;
    if (take_branch_12) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_9.v0;
    }
    uint32_t value_15 = 0u | 0xau;
    uint32_t value_16 = 0u | 0u;
    uint32_t value_18 = 0u | 0x10u;
    const uint32_t arguments_16[4] = { value_14, value_15, value_16, value_18 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0880701cu, 0x0885e1f0u, sp, arguments_16, &returned_16);
    uint32_t value_19 = 0u | 0x5u;
    memory->write(memory->context, value_5 + 0x25u, 1u, value_19 & 0xffu);
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_16.v0;
}

uint32_t mhx_0891199c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_4 = memory->read(memory->context, in->base.registers.a0 + (76u), 4u);
    uint32_t value_5 = in->base.registers.a1 | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_6 = in->base.registers.a1 == 0u;
    uint32_t value_8 = value_4 + (128u);
    if (take_branch_6) {
        memory->write(memory->context, value_8 + 0x0u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_8 + 0x80u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_8 + 0x100u, 1u, 0u & 0xffu);
        uint32_t value_41 = 0u | 0x4u;
        uint32_t value_42 = 0u | 0x6u;
        memory->write(memory->context, value_8 + 0x500u, 1u, value_41 & 0xffu);
        memory->write(memory->context, value_8 + 0x501u, 1u, value_42 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_10 = memory->read(memory->context, value_5 + (0u), 4u);
    const uint32_t arguments_8[4] = { value_10, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0898c708u, 0x089119c4u, sp, arguments_8, &returned_8);
    uint32_t value_11 = returned_8.v0 + (1u);
    uint32_t value_12 = (value_11 ^ 0x80000000u) < 0x80000081u;
    int take_branch_12 = value_12 == 0u;
    uint32_t value_14 = value_11 | 0u;
    if (take_branch_12) {
        uint32_t value_19 = memory->read(memory->context, value_5 + (4u), 4u);
        const uint32_t arguments_17[4] = { value_19, value_12, value_14, returned_8.a3 };
        mhx_call_registers returned_17;
        environment->call(memory->context, 0x0898c708u, 0x089119e8u, sp, arguments_17, &returned_17);
        uint32_t value_20 = returned_17.v0 + (1u);
        uint32_t value_21 = (value_20 ^ 0x80000000u) < 0x80000081u;
        int take_branch_21 = value_21 == 0u;
        uint32_t value_23 = value_20 | 0u;
        if (take_branch_21) {
            uint32_t value_28 = memory->read(memory->context, value_5 + (8u), 4u);
            const uint32_t arguments_26[4] = { value_28, value_21, value_23, returned_17.a3 };
            mhx_call_registers returned_26;
            environment->call(memory->context, 0x0898c708u, 0x08911a0cu, sp, arguments_26, &returned_26);
            uint32_t value_29 = returned_26.v0 + (1u);
            uint32_t value_30 = (value_29 ^ 0x80000000u) < 0x80000401u;
            int take_branch_30 = value_30 == 0u;
            uint32_t value_32 = value_29 | 0u;
            if (take_branch_30) {
                uint32_t value_41 = 0u | 0x4u;
                uint32_t value_42 = 0u | 0x6u;
                memory->write(memory->context, value_8 + 0x500u, 1u, value_41 & 0xffu);
                memory->write(memory->context, value_8 + 0x501u, 1u, value_42 & 0xffu);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                return returned_26.v0;
            }
            uint32_t value_33 = memory->read(memory->context, value_5 + (8u), 4u);
            uint32_t value_35 = value_8 + (256u);
            const uint32_t arguments_33[4] = { value_35, value_33, value_32, returned_26.a3 };
            mhx_call_registers returned_33;
            environment->call(memory->context, 0x0898c5f4u, 0x08911a28u, sp, arguments_33, &returned_33);
            uint32_t value_37 = 0u | 0x4u;
            uint32_t value_42 = 0u | 0x6u;
            memory->write(memory->context, value_8 + 0x500u, 1u, value_37 & 0xffu);
            memory->write(memory->context, value_8 + 0x501u, 1u, value_42 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_33.v0;
        }
        uint32_t value_24 = memory->read(memory->context, value_5 + (4u), 4u);
        uint32_t value_26 = value_8 + (128u);
        const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_17.a3 };
        mhx_call_registers returned_24;
        environment->call(memory->context, 0x0898c5f4u, 0x08911a04u, sp, arguments_24, &returned_24);
        uint32_t value_28 = memory->read(memory->context, value_5 + (8u), 4u);
        const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x0898c708u, 0x08911a0cu, sp, arguments_26, &returned_26);
        uint32_t value_29 = returned_26.v0 + (1u);
        uint32_t value_30 = (value_29 ^ 0x80000000u) < 0x80000401u;
        int take_branch_30 = value_30 == 0u;
        uint32_t value_32 = value_29 | 0u;
        if (take_branch_30) {
            uint32_t value_41 = 0u | 0x4u;
            uint32_t value_42 = 0u | 0x6u;
            memory->write(memory->context, value_8 + 0x500u, 1u, value_41 & 0xffu);
            memory->write(memory->context, value_8 + 0x501u, 1u, value_42 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_26.v0;
        }
        uint32_t value_33 = memory->read(memory->context, value_5 + (8u), 4u);
        uint32_t value_35 = value_8 + (256u);
        const uint32_t arguments_33[4] = { value_35, value_33, value_32, returned_26.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x0898c5f4u, 0x08911a28u, sp, arguments_33, &returned_33);
        uint32_t value_37 = 0u | 0x4u;
        uint32_t value_42 = 0u | 0x6u;
        memory->write(memory->context, value_8 + 0x500u, 1u, value_37 & 0xffu);
        memory->write(memory->context, value_8 + 0x501u, 1u, value_42 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_33.v0;
    }
    uint32_t value_15 = memory->read(memory->context, value_5 + (0u), 4u);
    uint32_t value_17 = value_8 | 0u;
    const uint32_t arguments_15[4] = { value_17, value_15, value_14, returned_8.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0898c5f4u, 0x089119e0u, sp, arguments_15, &returned_15);
    uint32_t value_19 = memory->read(memory->context, value_5 + (4u), 4u);
    const uint32_t arguments_17[4] = { value_19, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0898c708u, 0x089119e8u, sp, arguments_17, &returned_17);
    uint32_t value_20 = returned_17.v0 + (1u);
    uint32_t value_21 = (value_20 ^ 0x80000000u) < 0x80000081u;
    int take_branch_21 = value_21 == 0u;
    uint32_t value_23 = value_20 | 0u;
    if (take_branch_21) {
        uint32_t value_28 = memory->read(memory->context, value_5 + (8u), 4u);
        const uint32_t arguments_26[4] = { value_28, value_21, value_23, returned_17.a3 };
        mhx_call_registers returned_26;
        environment->call(memory->context, 0x0898c708u, 0x08911a0cu, sp, arguments_26, &returned_26);
        uint32_t value_29 = returned_26.v0 + (1u);
        uint32_t value_30 = (value_29 ^ 0x80000000u) < 0x80000401u;
        int take_branch_30 = value_30 == 0u;
        uint32_t value_32 = value_29 | 0u;
        if (take_branch_30) {
            uint32_t value_41 = 0u | 0x4u;
            uint32_t value_42 = 0u | 0x6u;
            memory->write(memory->context, value_8 + 0x500u, 1u, value_41 & 0xffu);
            memory->write(memory->context, value_8 + 0x501u, 1u, value_42 & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_26.v0;
        }
        uint32_t value_33 = memory->read(memory->context, value_5 + (8u), 4u);
        uint32_t value_35 = value_8 + (256u);
        const uint32_t arguments_33[4] = { value_35, value_33, value_32, returned_26.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x0898c5f4u, 0x08911a28u, sp, arguments_33, &returned_33);
        uint32_t value_37 = 0u | 0x4u;
        uint32_t value_42 = 0u | 0x6u;
        memory->write(memory->context, value_8 + 0x500u, 1u, value_37 & 0xffu);
        memory->write(memory->context, value_8 + 0x501u, 1u, value_42 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_33.v0;
    }
    uint32_t value_24 = memory->read(memory->context, value_5 + (4u), 4u);
    uint32_t value_26 = value_8 + (128u);
    const uint32_t arguments_24[4] = { value_26, value_24, value_23, returned_17.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x0898c5f4u, 0x08911a04u, sp, arguments_24, &returned_24);
    uint32_t value_28 = memory->read(memory->context, value_5 + (8u), 4u);
    const uint32_t arguments_26[4] = { value_28, returned_24.a1, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x0898c708u, 0x08911a0cu, sp, arguments_26, &returned_26);
    uint32_t value_29 = returned_26.v0 + (1u);
    uint32_t value_30 = (value_29 ^ 0x80000000u) < 0x80000401u;
    int take_branch_30 = value_30 == 0u;
    uint32_t value_32 = value_29 | 0u;
    if (take_branch_30) {
        uint32_t value_41 = 0u | 0x4u;
        uint32_t value_42 = 0u | 0x6u;
        memory->write(memory->context, value_8 + 0x500u, 1u, value_41 & 0xffu);
        memory->write(memory->context, value_8 + 0x501u, 1u, value_42 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_26.v0;
    }
    uint32_t value_33 = memory->read(memory->context, value_5 + (8u), 4u);
    uint32_t value_35 = value_8 + (256u);
    const uint32_t arguments_33[4] = { value_35, value_33, value_32, returned_26.a3 };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x0898c5f4u, 0x08911a28u, sp, arguments_33, &returned_33);
    uint32_t value_37 = 0u | 0x4u;
    uint32_t value_42 = 0u | 0x6u;
    memory->write(memory->context, value_8 + 0x500u, 1u, value_37 & 0xffu);
    memory->write(memory->context, value_8 + 0x501u, 1u, value_42 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_33.v0;
}

uint32_t mhx_0889d9ac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0u | 0x4u;
    memory->write(memory->context, in->base.registers.a0 + 0x68u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0u | 0x85u;
    uint32_t value_5 = (memory->read(memory->context, in->base.registers.a0 + (107u), 1u) & 0xffu);
    memory->write(memory->context, in->base.registers.a0 + 0x69u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_8 = value_5 != 0u;
    uint32_t value_10 = in->base.registers.a0 | 0u;
    if (take_branch_8) {
        uint32_t value_29 = 0u | 0x2u;
        memory->write(memory->context, value_10 + 0x6au, 1u, value_29 & 0xffu);
        uint32_t value_32 = value_10 | 0u;
        const uint32_t arguments_30[4] = { value_32, value_5, value_4, in->base.registers.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x08806918u, 0x0889da2cu, sp, arguments_30, &returned_30);
        uint32_t value_33 = 0u | 0xc000u;
        memory->write(memory->context, value_10 + 0x6cu, 1u, 0u & 0xffu);
        uint32_t value_35 = 0u | 0x1u;
        memory->write(memory->context, value_10 + 0x66u, 2u, value_33 & 0xffffu);
        memory->write(memory->context, value_10 + 0x24u, 1u, value_35 & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    memory->write(memory->context, value_10 + 0x6au, 1u, 0u & 0xffu);
    uint32_t value_13 = value_10 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_5, value_4, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08806918u, 0x0889d9e0u, sp, arguments_11, &returned_11);
    uint32_t value_14 = memory->read(memory->context, value_10 + (196u), 4u);
    uint32_t value_15 = 0u | 0x8u;
    uint32_t value_17 = 0x08000000u;
    const uint32_t arguments_15[4] = { value_14, value_15, value_17, returned_11.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08963e5cu, 0x0889d9f0u, sp, arguments_15, &returned_15);
    uint32_t value_19 = value_10 | 0u;
    const uint32_t arguments_17[4] = { value_19, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08806dd4u, 0x0889d9f8u, sp, arguments_17, &returned_17);
    uint32_t value_20 = value_10 | 0u;
    uint32_t value_21 = 0u | 0u;
    uint32_t value_22 = 0u | 0u;
    uint32_t value_24 = 0u | 0x10u;
    const uint32_t arguments_22[4] = { value_20, value_21, value_22, value_24 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0880701cu, 0x0889da0cu, sp, arguments_22, &returned_22);
    uint32_t value_26 = value_10 | 0u;
    const uint32_t arguments_24[4] = { value_26, returned_22.a1, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08807100u, 0x0889da14u, sp, arguments_24, &returned_24);
    uint32_t value_28 = 0u | 0xc000u;
    memory->write(memory->context, value_10 + 0x6cu, 1u, 0u & 0xffu);
    uint32_t value_35 = 0u | 0x1u;
    memory->write(memory->context, value_10 + 0x66u, 2u, value_28 & 0xffffu);
    memory->write(memory->context, value_10 + 0x24u, 1u, value_35 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_08942eb8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (39u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_17 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
        int take_branch_17 = value_17 == 0u;
        if (take_branch_17) {
            memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
            uint32_t value_25 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
            int take_branch_25 = value_25 == 0u;
            uint32_t value_27 = 0u | 0x5u;
            if (take_branch_25) {
                uint32_t value_31 = value_6 | 0u;
                const uint32_t arguments_29[4] = { value_31, value_2, in->base.registers.a2, in->base.registers.a3 };
                mhx_call_registers returned_29;
                environment->call(memory->context, 0x08943548u, 0x08942f34u, sp, arguments_29, &returned_29);
                uint32_t value_33 = value_6 | 0u;
                const uint32_t arguments_31[4] = { value_33, returned_29.a1, returned_29.a2, returned_29.a3 };
                mhx_call_registers returned_31;
                environment->call(memory->context, 0x08943364u, 0x08942f3cu, sp, arguments_31, &returned_31);
                uint32_t value_35 = value_6 | 0u;
                const uint32_t arguments_33[4] = { value_35, returned_31.a1, returned_31.a2, returned_31.a3 };
                mhx_call_registers returned_33;
                environment->call(memory->context, 0x089432e0u, 0x08942f44u, sp, arguments_33, &returned_33);
                uint32_t value_36 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
                memory->write(memory->context, value_6 + 0x66u, 2u, value_36 & 0xffffu);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return returned_33.v0;
            }
            memory->write(memory->context, value_6 + 0x26u, 1u, value_27 & 0xffu);
            memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
            uint32_t value_31 = value_6 | 0u;
            const uint32_t arguments_29[4] = { value_31, value_2, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_29;
            environment->call(memory->context, 0x08943548u, 0x08942f34u, sp, arguments_29, &returned_29);
            uint32_t value_33 = value_6 | 0u;
            const uint32_t arguments_31[4] = { value_33, returned_29.a1, returned_29.a2, returned_29.a3 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x08943364u, 0x08942f3cu, sp, arguments_31, &returned_31);
            uint32_t value_35 = value_6 | 0u;
            const uint32_t arguments_33[4] = { value_35, returned_31.a1, returned_31.a2, returned_31.a3 };
            mhx_call_registers returned_33;
            environment->call(memory->context, 0x089432e0u, 0x08942f44u, sp, arguments_33, &returned_33);
            uint32_t value_36 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_36 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_33.v0;
        }
        uint32_t value_21 = value_6 | 0u;
        const uint32_t arguments_19[4] = { value_21, value_2, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x08943290u, 0x08942f0cu, sp, arguments_19, &returned_19);
        uint32_t value_23 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
        int take_branch_25 = value_23 == 0u;
        uint32_t value_27 = 0u | 0x5u;
        if (take_branch_25) {
            uint32_t value_31 = value_6 | 0u;
            const uint32_t arguments_29[4] = { value_31, returned_19.a1, returned_19.a2, returned_19.a3 };
            mhx_call_registers returned_29;
            environment->call(memory->context, 0x08943548u, 0x08942f34u, sp, arguments_29, &returned_29);
            uint32_t value_33 = value_6 | 0u;
            const uint32_t arguments_31[4] = { value_33, returned_29.a1, returned_29.a2, returned_29.a3 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x08943364u, 0x08942f3cu, sp, arguments_31, &returned_31);
            uint32_t value_35 = value_6 | 0u;
            const uint32_t arguments_33[4] = { value_35, returned_31.a1, returned_31.a2, returned_31.a3 };
            mhx_call_registers returned_33;
            environment->call(memory->context, 0x089432e0u, 0x08942f44u, sp, arguments_33, &returned_33);
            uint32_t value_36 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_36 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_33.v0;
        }
        memory->write(memory->context, value_6 + 0x26u, 1u, value_27 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_31 = value_6 | 0u;
        const uint32_t arguments_29[4] = { value_31, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_29;
        environment->call(memory->context, 0x08943548u, 0x08942f34u, sp, arguments_29, &returned_29);
        uint32_t value_33 = value_6 | 0u;
        const uint32_t arguments_31[4] = { value_33, returned_29.a1, returned_29.a2, returned_29.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x08943364u, 0x08942f3cu, sp, arguments_31, &returned_31);
        uint32_t value_35 = value_6 | 0u;
        const uint32_t arguments_33[4] = { value_35, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x089432e0u, 0x08942f44u, sp, arguments_33, &returned_33);
        uint32_t value_36 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_36 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_33.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x27u, 1u, value_7 & 0xffu);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08943380u, 0x08942ee0u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_6 + 0xe0u, 2u, 0u & 0xffffu);
    uint32_t value_12 = value_6 | 0u;
    uint32_t value_13 = 0u | 0x10u;
    uint32_t value_14 = 0u | 0u;
    uint32_t value_16 = 0u | 0x10u;
    const uint32_t arguments_14[4] = { value_12, value_13, value_14, value_16 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0880701cu, 0x08942ef8u, sp, arguments_14, &returned_14);
    uint32_t value_17 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
    int take_branch_17 = value_17 == 0u;
    if (take_branch_17) {
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_25 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
        int take_branch_25 = value_25 == 0u;
        uint32_t value_27 = 0u | 0x5u;
        if (take_branch_25) {
            uint32_t value_31 = value_6 | 0u;
            const uint32_t arguments_29[4] = { value_31, returned_14.a1, returned_14.a2, returned_14.a3 };
            mhx_call_registers returned_29;
            environment->call(memory->context, 0x08943548u, 0x08942f34u, sp, arguments_29, &returned_29);
            uint32_t value_33 = value_6 | 0u;
            const uint32_t arguments_31[4] = { value_33, returned_29.a1, returned_29.a2, returned_29.a3 };
            mhx_call_registers returned_31;
            environment->call(memory->context, 0x08943364u, 0x08942f3cu, sp, arguments_31, &returned_31);
            uint32_t value_35 = value_6 | 0u;
            const uint32_t arguments_33[4] = { value_35, returned_31.a1, returned_31.a2, returned_31.a3 };
            mhx_call_registers returned_33;
            environment->call(memory->context, 0x089432e0u, 0x08942f44u, sp, arguments_33, &returned_33);
            uint32_t value_36 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_36 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_33.v0;
        }
        memory->write(memory->context, value_6 + 0x26u, 1u, value_27 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_31 = value_6 | 0u;
        const uint32_t arguments_29[4] = { value_31, returned_14.a1, returned_14.a2, returned_14.a3 };
        mhx_call_registers returned_29;
        environment->call(memory->context, 0x08943548u, 0x08942f34u, sp, arguments_29, &returned_29);
        uint32_t value_33 = value_6 | 0u;
        const uint32_t arguments_31[4] = { value_33, returned_29.a1, returned_29.a2, returned_29.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x08943364u, 0x08942f3cu, sp, arguments_31, &returned_31);
        uint32_t value_35 = value_6 | 0u;
        const uint32_t arguments_33[4] = { value_35, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x089432e0u, 0x08942f44u, sp, arguments_33, &returned_33);
        uint32_t value_36 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_36 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_33.v0;
    }
    uint32_t value_21 = value_6 | 0u;
    const uint32_t arguments_19[4] = { value_21, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08943290u, 0x08942f0cu, sp, arguments_19, &returned_19);
    uint32_t value_23 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
    int take_branch_25 = value_23 == 0u;
    uint32_t value_27 = 0u | 0x5u;
    if (take_branch_25) {
        uint32_t value_31 = value_6 | 0u;
        const uint32_t arguments_29[4] = { value_31, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_29;
        environment->call(memory->context, 0x08943548u, 0x08942f34u, sp, arguments_29, &returned_29);
        uint32_t value_33 = value_6 | 0u;
        const uint32_t arguments_31[4] = { value_33, returned_29.a1, returned_29.a2, returned_29.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x08943364u, 0x08942f3cu, sp, arguments_31, &returned_31);
        uint32_t value_35 = value_6 | 0u;
        const uint32_t arguments_33[4] = { value_35, returned_31.a1, returned_31.a2, returned_31.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x089432e0u, 0x08942f44u, sp, arguments_33, &returned_33);
        uint32_t value_36 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_36 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_33.v0;
    }
    memory->write(memory->context, value_6 + 0x26u, 1u, value_27 & 0xffu);
    memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_31 = value_6 | 0u;
    const uint32_t arguments_29[4] = { value_31, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08943548u, 0x08942f34u, sp, arguments_29, &returned_29);
    uint32_t value_33 = value_6 | 0u;
    const uint32_t arguments_31[4] = { value_33, returned_29.a1, returned_29.a2, returned_29.a3 };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x08943364u, 0x08942f3cu, sp, arguments_31, &returned_31);
    uint32_t value_35 = value_6 | 0u;
    const uint32_t arguments_33[4] = { value_35, returned_31.a1, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x089432e0u, 0x08942f44u, sp, arguments_33, &returned_33);
    uint32_t value_36 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
    memory->write(memory->context, value_6 + 0x66u, 2u, value_36 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_33.v0;
}

uint32_t mhx_0893ffbc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (39u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    uint32_t value_6 = in->base.registers.a0 | 0u;
    if (take_branch_4) {
        uint32_t value_16 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
        int take_branch_16 = value_16 == 0u;
        if (take_branch_16) {
            memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
            uint32_t value_24 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
            int take_branch_24 = value_24 == 0u;
            uint32_t value_26 = 0u | 0x5u;
            if (take_branch_24) {
                uint32_t value_30 = value_6 | 0u;
                const uint32_t arguments_28[4] = { value_30, value_2, in->base.registers.a2, in->base.registers.a3 };
                mhx_call_registers returned_28;
                environment->call(memory->context, 0x08940640u, 0x08940034u, sp, arguments_28, &returned_28);
                uint32_t value_32 = value_6 | 0u;
                const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
                mhx_call_registers returned_30;
                environment->call(memory->context, 0x0894051cu, 0x0894003cu, sp, arguments_30, &returned_30);
                uint32_t value_34 = value_6 | 0u;
                const uint32_t arguments_32[4] = { value_34, returned_30.a1, returned_30.a2, returned_30.a3 };
                mhx_call_registers returned_32;
                environment->call(memory->context, 0x089404e8u, 0x08940044u, sp, arguments_32, &returned_32);
                uint32_t value_35 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
                memory->write(memory->context, value_6 + 0x66u, 2u, value_35 & 0xffffu);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return returned_32.v0;
            }
            memory->write(memory->context, value_6 + 0x26u, 1u, value_26 & 0xffu);
            memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
            uint32_t value_30 = value_6 | 0u;
            const uint32_t arguments_28[4] = { value_30, value_2, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_28;
            environment->call(memory->context, 0x08940640u, 0x08940034u, sp, arguments_28, &returned_28);
            uint32_t value_32 = value_6 | 0u;
            const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
            mhx_call_registers returned_30;
            environment->call(memory->context, 0x0894051cu, 0x0894003cu, sp, arguments_30, &returned_30);
            uint32_t value_34 = value_6 | 0u;
            const uint32_t arguments_32[4] = { value_34, returned_30.a1, returned_30.a2, returned_30.a3 };
            mhx_call_registers returned_32;
            environment->call(memory->context, 0x089404e8u, 0x08940044u, sp, arguments_32, &returned_32);
            uint32_t value_35 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_35 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_32.v0;
        }
        uint32_t value_20 = value_6 | 0u;
        const uint32_t arguments_18[4] = { value_20, value_2, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_18;
        environment->call(memory->context, 0x08940494u, 0x0894000cu, sp, arguments_18, &returned_18);
        uint32_t value_22 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
        int take_branch_24 = value_22 == 0u;
        uint32_t value_26 = 0u | 0x5u;
        if (take_branch_24) {
            uint32_t value_30 = value_6 | 0u;
            const uint32_t arguments_28[4] = { value_30, returned_18.a1, returned_18.a2, returned_18.a3 };
            mhx_call_registers returned_28;
            environment->call(memory->context, 0x08940640u, 0x08940034u, sp, arguments_28, &returned_28);
            uint32_t value_32 = value_6 | 0u;
            const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
            mhx_call_registers returned_30;
            environment->call(memory->context, 0x0894051cu, 0x0894003cu, sp, arguments_30, &returned_30);
            uint32_t value_34 = value_6 | 0u;
            const uint32_t arguments_32[4] = { value_34, returned_30.a1, returned_30.a2, returned_30.a3 };
            mhx_call_registers returned_32;
            environment->call(memory->context, 0x089404e8u, 0x08940044u, sp, arguments_32, &returned_32);
            uint32_t value_35 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_35 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_32.v0;
        }
        memory->write(memory->context, value_6 + 0x26u, 1u, value_26 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_30 = value_6 | 0u;
        const uint32_t arguments_28[4] = { value_30, returned_18.a1, returned_18.a2, returned_18.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x08940640u, 0x08940034u, sp, arguments_28, &returned_28);
        uint32_t value_32 = value_6 | 0u;
        const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0894051cu, 0x0894003cu, sp, arguments_30, &returned_30);
        uint32_t value_34 = value_6 | 0u;
        const uint32_t arguments_32[4] = { value_34, returned_30.a1, returned_30.a2, returned_30.a3 };
        mhx_call_registers returned_32;
        environment->call(memory->context, 0x089404e8u, 0x08940044u, sp, arguments_32, &returned_32);
        uint32_t value_35 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_35 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_32.v0;
    }
    uint32_t value_7 = 0u | 0x1u;
    memory->write(memory->context, value_6 + 0x27u, 1u, value_7 & 0xffu);
    uint32_t value_10 = value_6 | 0u;
    const uint32_t arguments_8[4] = { value_10, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08940538u, 0x0893ffe4u, sp, arguments_8, &returned_8);
    uint32_t value_11 = value_6 | 0u;
    uint32_t value_12 = 0u | 0x10u;
    uint32_t value_13 = 0u | 0u;
    uint32_t value_15 = 0u | 0x10u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0880701cu, 0x0893fff8u, sp, arguments_13, &returned_13);
    uint32_t value_16 = (memory->read(memory->context, value_6 + (112u), 1u) & 0xffu);
    int take_branch_16 = value_16 == 0u;
    if (take_branch_16) {
        memory->write(memory->context, value_6 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_24 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
        int take_branch_24 = value_24 == 0u;
        uint32_t value_26 = 0u | 0x5u;
        if (take_branch_24) {
            uint32_t value_30 = value_6 | 0u;
            const uint32_t arguments_28[4] = { value_30, returned_13.a1, returned_13.a2, returned_13.a3 };
            mhx_call_registers returned_28;
            environment->call(memory->context, 0x08940640u, 0x08940034u, sp, arguments_28, &returned_28);
            uint32_t value_32 = value_6 | 0u;
            const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
            mhx_call_registers returned_30;
            environment->call(memory->context, 0x0894051cu, 0x0894003cu, sp, arguments_30, &returned_30);
            uint32_t value_34 = value_6 | 0u;
            const uint32_t arguments_32[4] = { value_34, returned_30.a1, returned_30.a2, returned_30.a3 };
            mhx_call_registers returned_32;
            environment->call(memory->context, 0x089404e8u, 0x08940044u, sp, arguments_32, &returned_32);
            uint32_t value_35 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
            memory->write(memory->context, value_6 + 0x66u, 2u, value_35 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_32.v0;
        }
        memory->write(memory->context, value_6 + 0x26u, 1u, value_26 & 0xffu);
        memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
        uint32_t value_30 = value_6 | 0u;
        const uint32_t arguments_28[4] = { value_30, returned_13.a1, returned_13.a2, returned_13.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x08940640u, 0x08940034u, sp, arguments_28, &returned_28);
        uint32_t value_32 = value_6 | 0u;
        const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0894051cu, 0x0894003cu, sp, arguments_30, &returned_30);
        uint32_t value_34 = value_6 | 0u;
        const uint32_t arguments_32[4] = { value_34, returned_30.a1, returned_30.a2, returned_30.a3 };
        mhx_call_registers returned_32;
        environment->call(memory->context, 0x089404e8u, 0x08940044u, sp, arguments_32, &returned_32);
        uint32_t value_35 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_35 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_32.v0;
    }
    uint32_t value_20 = value_6 | 0u;
    const uint32_t arguments_18[4] = { value_20, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08940494u, 0x0894000cu, sp, arguments_18, &returned_18);
    uint32_t value_22 = (memory->read(memory->context, value_6 + (120u), 1u) & 0xffu);
    int take_branch_24 = value_22 == 0u;
    uint32_t value_26 = 0u | 0x5u;
    if (take_branch_24) {
        uint32_t value_30 = value_6 | 0u;
        const uint32_t arguments_28[4] = { value_30, returned_18.a1, returned_18.a2, returned_18.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x08940640u, 0x08940034u, sp, arguments_28, &returned_28);
        uint32_t value_32 = value_6 | 0u;
        const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0894051cu, 0x0894003cu, sp, arguments_30, &returned_30);
        uint32_t value_34 = value_6 | 0u;
        const uint32_t arguments_32[4] = { value_34, returned_30.a1, returned_30.a2, returned_30.a3 };
        mhx_call_registers returned_32;
        environment->call(memory->context, 0x089404e8u, 0x08940044u, sp, arguments_32, &returned_32);
        uint32_t value_35 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
        memory->write(memory->context, value_6 + 0x66u, 2u, value_35 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_32.v0;
    }
    memory->write(memory->context, value_6 + 0x26u, 1u, value_26 & 0xffu);
    memory->write(memory->context, value_6 + 0x27u, 1u, 0u & 0xffu);
    uint32_t value_30 = value_6 | 0u;
    const uint32_t arguments_28[4] = { value_30, returned_18.a1, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08940640u, 0x08940034u, sp, arguments_28, &returned_28);
    uint32_t value_32 = value_6 | 0u;
    const uint32_t arguments_30[4] = { value_32, returned_28.a1, returned_28.a2, returned_28.a3 };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x0894051cu, 0x0894003cu, sp, arguments_30, &returned_30);
    uint32_t value_34 = value_6 | 0u;
    const uint32_t arguments_32[4] = { value_34, returned_30.a1, returned_30.a2, returned_30.a3 };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x089404e8u, 0x08940044u, sp, arguments_32, &returned_32);
    uint32_t value_35 = (memory->read(memory->context, value_6 + (128u), 2u) & 0xffffu);
    memory->write(memory->context, value_6 + 0x66u, 2u, value_35 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_32.v0;
}

uint32_t mhx_08879e7c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 52u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 56u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = sp + (16u);
    uint32_t value_6 = value_5 | 0u;
    memory->write(memory->context, sp + 60u, 4u, in->base.ra);
    uint32_t value_9 = value_4 | 0u;
    const uint32_t arguments_7[4] = { value_6, value_9, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08805928u, 0x08879ea0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    uint32_t value_11 = 0u | 0u;
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_11, value_13, value_10, returned_7.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08952de8u, 0x08879eb0u, sp, arguments_11, &returned_11);
    uint32_t value_14 = (memory->read(memory->context, value_4 + (107u), 1u) & 0xffu);
    int take_branch_14 = value_14 != 0u;
    memory->write(memory->context, value_4 + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_14) {
        uint32_t value_26 = sp + (40u);
        uint32_t value_27 = value_26 | 0u;
        uint32_t value_29 = value_4 | 0u;
        const uint32_t arguments_27[4] = { value_27, value_29, returned_11.a2, returned_11.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x08805928u, 0x08879ef0u, sp, arguments_27, &returned_27);
        uint32_t value_30 = value_26 | 0u;
        uint32_t value_32 = 0u | 0x2u;
        const uint32_t arguments_30[4] = { value_30, value_32, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x08946f10u, 0x08879efcu, sp, arguments_30, &returned_30);
        uint32_t value_33 = 0u | 0x3u;
        memory->write(memory->context, value_4 + 0x24u, 1u, value_33 & 0xffu);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        return returned_30.v0;
    }
    uint32_t value_17 = sp + (28u);
    uint32_t value_18 = value_17 | 0u;
    uint32_t value_20 = value_4 | 0u;
    const uint32_t arguments_18[4] = { value_18, value_20, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08805928u, 0x08879eccu, sp, arguments_18, &returned_18);
    uint32_t value_21 = value_17 | 0u;
    uint32_t value_23 = 0u | 0x3u;
    const uint32_t arguments_21[4] = { value_21, value_23, returned_18.a2, returned_18.a3 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x08946f10u, 0x08879ed8u, sp, arguments_21, &returned_21);
    uint32_t value_25 = 0u | 0x3u;
    memory->write(memory->context, value_4 + 0x24u, 1u, value_25 & 0xffu);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    return returned_21.v0;
}

uint32_t mhx_088a9a08(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963ea4u, 0x088a9a30u, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x2u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963ea4u, 0x088a9a40u, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_15, value_16, value_18, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08963ea4u, 0x088a9a50u, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_20 = 0u | 0x4u;
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_20, value_22, returned_16.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08963ea4u, 0x088a9a60u, sp, arguments_20, &returned_20);
    uint32_t value_23 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_24 = 0u | 0xau;
    uint32_t value_26 = value_5 | 0u;
    const uint32_t arguments_24[4] = { value_23, value_24, value_26, returned_20.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08963ea4u, 0x088a9a70u, sp, arguments_24, &returned_24);
    uint32_t value_27 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_28 = 0u | 0x16u;
    uint32_t value_30 = value_5 | 0u;
    const uint32_t arguments_28[4] = { value_27, value_28, value_30, returned_24.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08963ea4u, 0x088a9a80u, sp, arguments_28, &returned_28);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_28.v0;
}

uint32_t mhx_088a9a94(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_5 = 0x08000000u;
    uint32_t value_6 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_7 = 0u | 0u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_10 = value_5 | 0u;
    const uint32_t arguments_8[4] = { value_6, value_7, value_10, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963e5cu, 0x088a9abcu, sp, arguments_8, &returned_8);
    uint32_t value_11 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_12 = 0u | 0x2u;
    uint32_t value_14 = value_5 | 0u;
    const uint32_t arguments_12[4] = { value_11, value_12, value_14, returned_8.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08963e5cu, 0x088a9accu, sp, arguments_12, &returned_12);
    uint32_t value_15 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_16 = 0u | 0x3u;
    uint32_t value_18 = value_5 | 0u;
    const uint32_t arguments_16[4] = { value_15, value_16, value_18, returned_12.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x08963e5cu, 0x088a9adcu, sp, arguments_16, &returned_16);
    uint32_t value_19 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_20 = 0u | 0x4u;
    uint32_t value_22 = value_5 | 0u;
    const uint32_t arguments_20[4] = { value_19, value_20, value_22, returned_16.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08963e5cu, 0x088a9aecu, sp, arguments_20, &returned_20);
    uint32_t value_23 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_24 = 0u | 0xau;
    uint32_t value_26 = value_5 | 0u;
    const uint32_t arguments_24[4] = { value_23, value_24, value_26, returned_20.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08963e5cu, 0x088a9afcu, sp, arguments_24, &returned_24);
    uint32_t value_27 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_28 = 0u | 0x16u;
    uint32_t value_30 = value_5 | 0u;
    const uint32_t arguments_28[4] = { value_27, value_28, value_30, returned_24.a3 };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08963e5cu, 0x088a9b0cu, sp, arguments_28, &returned_28);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_28.v0;
}

uint32_t mhx_088a97c4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x088078bcu, 0x088a97d8u, sp, arguments_3, &returned_3);
    uint32_t value_6 = returned_3.v0 & 0x1u;
    int take_branch_6 = value_6 == 0u;
    uint32_t value_8 = 0x00010000u;
    if (take_branch_6) {
        uint32_t value_13 = value_5 | 0u;
        const uint32_t arguments_11[4] = { value_13, value_8, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_11;
        environment->call(memory->context, 0x088078bcu, 0x088a97f8u, sp, arguments_11, &returned_11);
        uint32_t value_14 = returned_11.v0 & 0x2u;
        int take_branch_14 = value_14 == 0u;
        uint32_t value_16 = 0x00010000u;
        if (take_branch_14) {
            uint32_t value_21 = value_5 | 0u;
            const uint32_t arguments_19[4] = { value_21, value_16, returned_11.a2, returned_11.a3 };
            mhx_call_registers returned_19;
            environment->call(memory->context, 0x088078bcu, 0x088a9818u, sp, arguments_19, &returned_19);
            uint32_t value_22 = returned_19.v0 & 0x4u;
            int take_branch_22 = value_22 == 0u;
            uint32_t value_24 = 0x00010000u;
            if (take_branch_22) {
                uint32_t value_29 = value_5 | 0u;
                const uint32_t arguments_27[4] = { value_29, value_24, returned_19.a2, returned_19.a3 };
                mhx_call_registers returned_27;
                environment->call(memory->context, 0x088078bcu, 0x088a9838u, sp, arguments_27, &returned_27);
                uint32_t value_30 = returned_27.v0 & 0x8u;
                int take_branch_30 = value_30 == 0u;
                uint32_t value_32 = 0x00030000u;
                if (take_branch_30) {
                    (void)memory->read(memory->context, sp + 16u, 4u);
                    (void)memory->read(memory->context, sp + 20u, 4u);
                    return returned_27.v0;
                }
                uint32_t value_33 = value_5 | 0u;
                uint32_t value_35 = value_32 + (102u);
                const uint32_t arguments_33[4] = { value_33, value_35, returned_27.a2, returned_27.a3 };
                mhx_call_registers returned_33;
                environment->call(memory->context, 0x08804544u, 0x088a9850u, sp, arguments_33, &returned_33);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return returned_33.v0;
            }
            uint32_t value_25 = value_5 | 0u;
            uint32_t value_27 = value_24 + (36u);
            const uint32_t arguments_25[4] = { value_25, value_27, returned_19.a2, returned_19.a3 };
            mhx_call_registers returned_25;
            environment->call(memory->context, 0x08804544u, 0x088a9830u, sp, arguments_25, &returned_25);
            uint32_t value_29 = value_5 | 0u;
            const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
            mhx_call_registers returned_27;
            environment->call(memory->context, 0x088078bcu, 0x088a9838u, sp, arguments_27, &returned_27);
            uint32_t value_30 = returned_27.v0 & 0x8u;
            int take_branch_30 = value_30 == 0u;
            uint32_t value_32 = 0x00030000u;
            if (take_branch_30) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return returned_27.v0;
            }
            uint32_t value_33 = value_5 | 0u;
            uint32_t value_35 = value_32 + (102u);
            const uint32_t arguments_33[4] = { value_33, value_35, returned_27.a2, returned_27.a3 };
            mhx_call_registers returned_33;
            environment->call(memory->context, 0x08804544u, 0x088a9850u, sp, arguments_33, &returned_33);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_33.v0;
        }
        uint32_t value_17 = value_5 | 0u;
        uint32_t value_19 = value_16 + (35u);
        const uint32_t arguments_17[4] = { value_17, value_19, returned_11.a2, returned_11.a3 };
        mhx_call_registers returned_17;
        environment->call(memory->context, 0x08804544u, 0x088a9810u, sp, arguments_17, &returned_17);
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, returned_17.a1, returned_17.a2, returned_17.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x088078bcu, 0x088a9818u, sp, arguments_19, &returned_19);
        uint32_t value_22 = returned_19.v0 & 0x4u;
        int take_branch_22 = value_22 == 0u;
        uint32_t value_24 = 0x00010000u;
        if (take_branch_22) {
            uint32_t value_29 = value_5 | 0u;
            const uint32_t arguments_27[4] = { value_29, value_24, returned_19.a2, returned_19.a3 };
            mhx_call_registers returned_27;
            environment->call(memory->context, 0x088078bcu, 0x088a9838u, sp, arguments_27, &returned_27);
            uint32_t value_30 = returned_27.v0 & 0x8u;
            int take_branch_30 = value_30 == 0u;
            uint32_t value_32 = 0x00030000u;
            if (take_branch_30) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return returned_27.v0;
            }
            uint32_t value_33 = value_5 | 0u;
            uint32_t value_35 = value_32 + (102u);
            const uint32_t arguments_33[4] = { value_33, value_35, returned_27.a2, returned_27.a3 };
            mhx_call_registers returned_33;
            environment->call(memory->context, 0x08804544u, 0x088a9850u, sp, arguments_33, &returned_33);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_33.v0;
        }
        uint32_t value_25 = value_5 | 0u;
        uint32_t value_27 = value_24 + (36u);
        const uint32_t arguments_25[4] = { value_25, value_27, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08804544u, 0x088a9830u, sp, arguments_25, &returned_25);
        uint32_t value_29 = value_5 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x088078bcu, 0x088a9838u, sp, arguments_27, &returned_27);
        uint32_t value_30 = returned_27.v0 & 0x8u;
        int take_branch_30 = value_30 == 0u;
        uint32_t value_32 = 0x00030000u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_27.v0;
        }
        uint32_t value_33 = value_5 | 0u;
        uint32_t value_35 = value_32 + (102u);
        const uint32_t arguments_33[4] = { value_33, value_35, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x08804544u, 0x088a9850u, sp, arguments_33, &returned_33);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_33.v0;
    }
    uint32_t value_9 = value_5 | 0u;
    uint32_t value_11 = value_8 + (93u);
    const uint32_t arguments_9[4] = { value_9, value_11, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08804544u, 0x088a97f0u, sp, arguments_9, &returned_9);
    uint32_t value_13 = value_5 | 0u;
    const uint32_t arguments_11[4] = { value_13, returned_9.a1, returned_9.a2, returned_9.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x088078bcu, 0x088a97f8u, sp, arguments_11, &returned_11);
    uint32_t value_14 = returned_11.v0 & 0x2u;
    int take_branch_14 = value_14 == 0u;
    uint32_t value_16 = 0x00010000u;
    if (take_branch_14) {
        uint32_t value_21 = value_5 | 0u;
        const uint32_t arguments_19[4] = { value_21, value_16, returned_11.a2, returned_11.a3 };
        mhx_call_registers returned_19;
        environment->call(memory->context, 0x088078bcu, 0x088a9818u, sp, arguments_19, &returned_19);
        uint32_t value_22 = returned_19.v0 & 0x4u;
        int take_branch_22 = value_22 == 0u;
        uint32_t value_24 = 0x00010000u;
        if (take_branch_22) {
            uint32_t value_29 = value_5 | 0u;
            const uint32_t arguments_27[4] = { value_29, value_24, returned_19.a2, returned_19.a3 };
            mhx_call_registers returned_27;
            environment->call(memory->context, 0x088078bcu, 0x088a9838u, sp, arguments_27, &returned_27);
            uint32_t value_30 = returned_27.v0 & 0x8u;
            int take_branch_30 = value_30 == 0u;
            uint32_t value_32 = 0x00030000u;
            if (take_branch_30) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return returned_27.v0;
            }
            uint32_t value_33 = value_5 | 0u;
            uint32_t value_35 = value_32 + (102u);
            const uint32_t arguments_33[4] = { value_33, value_35, returned_27.a2, returned_27.a3 };
            mhx_call_registers returned_33;
            environment->call(memory->context, 0x08804544u, 0x088a9850u, sp, arguments_33, &returned_33);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_33.v0;
        }
        uint32_t value_25 = value_5 | 0u;
        uint32_t value_27 = value_24 + (36u);
        const uint32_t arguments_25[4] = { value_25, value_27, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_25;
        environment->call(memory->context, 0x08804544u, 0x088a9830u, sp, arguments_25, &returned_25);
        uint32_t value_29 = value_5 | 0u;
        const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x088078bcu, 0x088a9838u, sp, arguments_27, &returned_27);
        uint32_t value_30 = returned_27.v0 & 0x8u;
        int take_branch_30 = value_30 == 0u;
        uint32_t value_32 = 0x00030000u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_27.v0;
        }
        uint32_t value_33 = value_5 | 0u;
        uint32_t value_35 = value_32 + (102u);
        const uint32_t arguments_33[4] = { value_33, value_35, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x08804544u, 0x088a9850u, sp, arguments_33, &returned_33);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_33.v0;
    }
    uint32_t value_17 = value_5 | 0u;
    uint32_t value_19 = value_16 + (35u);
    const uint32_t arguments_17[4] = { value_17, value_19, returned_11.a2, returned_11.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08804544u, 0x088a9810u, sp, arguments_17, &returned_17);
    uint32_t value_21 = value_5 | 0u;
    const uint32_t arguments_19[4] = { value_21, returned_17.a1, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x088078bcu, 0x088a9818u, sp, arguments_19, &returned_19);
    uint32_t value_22 = returned_19.v0 & 0x4u;
    int take_branch_22 = value_22 == 0u;
    uint32_t value_24 = 0x00010000u;
    if (take_branch_22) {
        uint32_t value_29 = value_5 | 0u;
        const uint32_t arguments_27[4] = { value_29, value_24, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x088078bcu, 0x088a9838u, sp, arguments_27, &returned_27);
        uint32_t value_30 = returned_27.v0 & 0x8u;
        int take_branch_30 = value_30 == 0u;
        uint32_t value_32 = 0x00030000u;
        if (take_branch_30) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_27.v0;
        }
        uint32_t value_33 = value_5 | 0u;
        uint32_t value_35 = value_32 + (102u);
        const uint32_t arguments_33[4] = { value_33, value_35, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x08804544u, 0x088a9850u, sp, arguments_33, &returned_33);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_33.v0;
    }
    uint32_t value_25 = value_5 | 0u;
    uint32_t value_27 = value_24 + (36u);
    const uint32_t arguments_25[4] = { value_25, value_27, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08804544u, 0x088a9830u, sp, arguments_25, &returned_25);
    uint32_t value_29 = value_5 | 0u;
    const uint32_t arguments_27[4] = { value_29, returned_25.a1, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x088078bcu, 0x088a9838u, sp, arguments_27, &returned_27);
    uint32_t value_30 = returned_27.v0 & 0x8u;
    int take_branch_30 = value_30 == 0u;
    uint32_t value_32 = 0x00030000u;
    if (take_branch_30) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_27.v0;
    }
    uint32_t value_33 = value_5 | 0u;
    uint32_t value_35 = value_32 + (102u);
    const uint32_t arguments_33[4] = { value_33, value_35, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x08804544u, 0x088a9850u, sp, arguments_33, &returned_33);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_33.v0;
}

uint32_t mhx_08985d34(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 272u;
    memory->write(memory->context, sp + 244u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 248u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 - 24916u, 4u);
    uint32_t value_7 = sp + (20u);
    memory->write(memory->context, sp + 0x14u, 4u, value_6);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_7);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x18u, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    uint32_t value_13 = sp + (132u);
    memory->write(memory->context, sp + 0x84u, 4u, value_7);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_13);
    uint32_t value_16 = 0u | 0x1u;
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, sp + 0x88u, 1u, value_16 & 0xffu);
    uint32_t value_19 = value_17 - 25144u;
    memory->write(memory->context, sp + 252u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 0x8cu, 4u, value_19);
    uint32_t value_22 = 0x089d0000u;
    uint32_t value_23 = sp + (16u);
    uint32_t value_24 = (memory->read(memory->context, value_22 - 24920u, 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x90u, 4u, value_23);
    uint32_t value_26 = 0u | 0xffffu;
    memory->write(memory->context, sp + 0x98u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    memory->write(memory->context, sp + 256u, 4u, in->base.ra);
    uint32_t value_31 = value_4 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_26, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08985bf4u, 0x08985db0u, sp, arguments_29, &returned_29);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, 0u & 0xffffu);
    uint32_t value_33 = 0x089d0000u;
    memory->write(memory->context, sp + 0x10u, 4u, value_4);
    uint32_t value_35 = value_33 - 3388u;
    uint32_t value_36 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
    memory->write(memory->context, value_4 + 0x0u, 4u, value_35);
    uint32_t value_38 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_36 & 0xffffu);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_38);
    uint32_t value_41 = value_4 | 0u;
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    return value_41;
}

uint32_t mhx_08985df0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 272u;
    memory->write(memory->context, sp + 244u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 248u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 - 24916u, 4u);
    uint32_t value_7 = sp + (20u);
    memory->write(memory->context, sp + 0x14u, 4u, value_6);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_7);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x18u, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    uint32_t value_13 = sp + (132u);
    memory->write(memory->context, sp + 0x84u, 4u, value_7);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_13);
    uint32_t value_16 = 0u | 0x1u;
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, sp + 0x88u, 1u, value_16 & 0xffu);
    uint32_t value_19 = value_17 - 25132u;
    memory->write(memory->context, sp + 252u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 0x8cu, 4u, value_19);
    uint32_t value_22 = 0x089d0000u;
    uint32_t value_23 = sp + (16u);
    uint32_t value_24 = (memory->read(memory->context, value_22 - 24920u, 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x90u, 4u, value_23);
    uint32_t value_26 = 0u | 0xffffu;
    memory->write(memory->context, sp + 0x98u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    memory->write(memory->context, sp + 256u, 4u, in->base.ra);
    uint32_t value_31 = value_4 | 0u;
    const uint32_t arguments_29[4] = { value_31, in->base.registers.a1, value_26, in->base.registers.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08985c34u, 0x08985e6cu, sp, arguments_29, &returned_29);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, 0u & 0xffffu);
    uint32_t value_33 = 0x089d0000u;
    memory->write(memory->context, sp + 0x10u, 4u, value_4);
    uint32_t value_35 = value_33 - 3388u;
    uint32_t value_36 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
    memory->write(memory->context, value_4 + 0x0u, 4u, value_35);
    uint32_t value_38 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_36 & 0xffffu);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_38);
    uint32_t value_41 = value_4 | 0u;
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    return value_41;
}

uint32_t mhx_089872c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 272u;
    memory->write(memory->context, sp + 244u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 248u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 - 24916u, 4u);
    uint32_t value_7 = sp + (20u);
    memory->write(memory->context, sp + 0x14u, 4u, value_6);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_7);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x18u, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    uint32_t value_13 = sp + (132u);
    memory->write(memory->context, sp + 0x84u, 4u, value_7);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_13);
    uint32_t value_16 = 0u | 0x1u;
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, sp + 0x88u, 1u, value_16 & 0xffu);
    uint32_t value_19 = value_17 - 25000u;
    memory->write(memory->context, sp + 252u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 0x8cu, 4u, value_19);
    uint32_t value_22 = 0x089d0000u;
    uint32_t value_23 = sp + (16u);
    uint32_t value_24 = (memory->read(memory->context, value_22 - 24920u, 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x90u, 4u, value_23);
    uint32_t value_26 = 0u | 0xffffu;
    memory->write(memory->context, sp + 0x98u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    memory->write(memory->context, sp + 256u, 4u, in->base.ra);
    uint32_t value_31 = value_4 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_26, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08985bf4u, 0x0898733cu, sp, arguments_29, &returned_29);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, 0u & 0xffffu);
    uint32_t value_33 = 0x089d0000u;
    memory->write(memory->context, sp + 0x10u, 4u, value_4);
    uint32_t value_35 = value_33 - 3304u;
    uint32_t value_36 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
    memory->write(memory->context, value_4 + 0x0u, 4u, value_35);
    uint32_t value_38 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_36 & 0xffffu);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_38);
    uint32_t value_41 = value_4 | 0u;
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    return value_41;
}

uint32_t mhx_0898737c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 272u;
    memory->write(memory->context, sp + 244u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 248u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 - 24916u, 4u);
    uint32_t value_7 = sp + (20u);
    memory->write(memory->context, sp + 0x14u, 4u, value_6);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_7);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x18u, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    uint32_t value_13 = sp + (132u);
    memory->write(memory->context, sp + 0x84u, 4u, value_7);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_13);
    uint32_t value_16 = 0u | 0x1u;
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, sp + 0x88u, 1u, value_16 & 0xffu);
    uint32_t value_19 = value_17 - 24988u;
    memory->write(memory->context, sp + 252u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 0x8cu, 4u, value_19);
    uint32_t value_22 = 0x089d0000u;
    uint32_t value_23 = sp + (16u);
    uint32_t value_24 = (memory->read(memory->context, value_22 - 24920u, 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x90u, 4u, value_23);
    uint32_t value_26 = 0u | 0xffffu;
    memory->write(memory->context, sp + 0x98u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    memory->write(memory->context, sp + 256u, 4u, in->base.ra);
    uint32_t value_31 = value_4 | 0u;
    const uint32_t arguments_29[4] = { value_31, in->base.registers.a1, value_26, in->base.registers.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08985c34u, 0x089873f8u, sp, arguments_29, &returned_29);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, 0u & 0xffffu);
    uint32_t value_33 = 0x089d0000u;
    memory->write(memory->context, sp + 0x10u, 4u, value_4);
    uint32_t value_35 = value_33 - 3304u;
    uint32_t value_36 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
    memory->write(memory->context, value_4 + 0x0u, 4u, value_35);
    uint32_t value_38 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_36 & 0xffffu);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_38);
    uint32_t value_41 = value_4 | 0u;
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    return value_41;
}

uint32_t mhx_089875a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 272u;
    memory->write(memory->context, sp + 244u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 248u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 - 24916u, 4u);
    uint32_t value_7 = sp + (20u);
    memory->write(memory->context, sp + 0x14u, 4u, value_6);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_7);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x18u, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    uint32_t value_13 = sp + (132u);
    memory->write(memory->context, sp + 0x84u, 4u, value_7);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_13);
    uint32_t value_16 = 0u | 0x1u;
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, sp + 0x88u, 1u, value_16 & 0xffu);
    uint32_t value_19 = value_17 - 24964u;
    memory->write(memory->context, sp + 252u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 0x8cu, 4u, value_19);
    uint32_t value_22 = 0x089d0000u;
    uint32_t value_23 = sp + (16u);
    uint32_t value_24 = (memory->read(memory->context, value_22 - 24920u, 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x90u, 4u, value_23);
    uint32_t value_26 = 0u | 0xffffu;
    memory->write(memory->context, sp + 0x98u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    memory->write(memory->context, sp + 256u, 4u, in->base.ra);
    uint32_t value_31 = value_4 | 0u;
    const uint32_t arguments_29[4] = { value_31, value_26, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08985bf4u, 0x08987620u, sp, arguments_29, &returned_29);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, 0u & 0xffffu);
    uint32_t value_33 = 0x089d0000u;
    memory->write(memory->context, sp + 0x10u, 4u, value_4);
    uint32_t value_35 = value_33 - 3280u;
    uint32_t value_36 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
    memory->write(memory->context, value_4 + 0x0u, 4u, value_35);
    uint32_t value_38 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_36 & 0xffffu);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_38);
    uint32_t value_41 = value_4 | 0u;
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    return value_41;
}

uint32_t mhx_08987660(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 272u;
    memory->write(memory->context, sp + 244u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 248u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0x089d0000u;
    uint32_t value_6 = memory->read(memory->context, value_5 - 24916u, 4u);
    uint32_t value_7 = sp + (20u);
    memory->write(memory->context, sp + 0x14u, 4u, value_6);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_7);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x18u, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    uint32_t value_13 = sp + (132u);
    memory->write(memory->context, sp + 0x84u, 4u, value_7);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_13);
    uint32_t value_16 = 0u | 0x1u;
    uint32_t value_17 = 0x089d0000u;
    memory->write(memory->context, sp + 0x88u, 1u, value_16 & 0xffu);
    uint32_t value_19 = value_17 - 24952u;
    memory->write(memory->context, sp + 252u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 0x8cu, 4u, value_19);
    uint32_t value_22 = 0x089d0000u;
    uint32_t value_23 = sp + (16u);
    uint32_t value_24 = (memory->read(memory->context, value_22 - 24920u, 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x90u, 4u, value_23);
    uint32_t value_26 = 0u | 0xffffu;
    memory->write(memory->context, sp + 0x98u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    memory->write(memory->context, sp + 256u, 4u, in->base.ra);
    uint32_t value_31 = value_4 | 0u;
    const uint32_t arguments_29[4] = { value_31, in->base.registers.a1, value_26, in->base.registers.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08985c34u, 0x089876dcu, sp, arguments_29, &returned_29);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, 0u & 0xffffu);
    uint32_t value_33 = 0x089d0000u;
    memory->write(memory->context, sp + 0x10u, 4u, value_4);
    uint32_t value_35 = value_33 - 3280u;
    uint32_t value_36 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
    memory->write(memory->context, value_4 + 0x0u, 4u, value_35);
    uint32_t value_38 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_36 & 0xffffu);
    memory->write(memory->context, value_5 + 0xffff9eacu, 4u, value_38);
    uint32_t value_41 = value_4 | 0u;
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    return value_41;
}

uint32_t mhx_08985eac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 272u;
    memory->write(memory->context, sp + 256u, 4u, in->saved[3]);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 - 24916u, 4u);
    memory->write(memory->context, sp + 248u, 4u, in->saved[1]);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    uint32_t value_7 = sp + (20u);
    memory->write(memory->context, sp + 0x14u, 4u, value_4);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_7);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x18u, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    uint32_t value_13 = sp + (132u);
    memory->write(memory->context, sp + 0x84u, 4u, value_7);
    uint32_t value_15 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_13);
    memory->write(memory->context, sp + 0x88u, 1u, value_15 & 0xffu);
    uint32_t value_18 = 0x089d0000u;
    uint32_t value_19 = value_18 - 25120u;
    memory->write(memory->context, sp + 252u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 0x8cu, 4u, value_19);
    uint32_t value_22 = 0x089d0000u;
    uint32_t value_23 = sp + (16u);
    uint32_t value_24 = (memory->read(memory->context, value_22 - 24920u, 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x90u, 4u, value_23);
    uint32_t value_26 = 0u | 0xffffu;
    memory->write(memory->context, sp + 0x98u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    memory->write(memory->context, sp + 244u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 260u, 4u, in->base.ra);
    int take_branch_30 = value_6 == 0u;
    uint32_t value_32 = in->base.registers.a1 | 0u;
    if (take_branch_30) {
        uint32_t value_46 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
        uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_46 & 0xffffu);
        memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
        (void)memory->read(memory->context, sp + 244u, 4u);
        (void)memory->read(memory->context, sp + 248u, 4u);
        (void)memory->read(memory->context, sp + 252u, 4u);
        (void)memory->read(memory->context, sp + 256u, 4u);
        (void)memory->read(memory->context, sp + 260u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_33 = 0x089d0000u;
    uint32_t value_34 = value_33 - 3388u;
    memory->write(memory->context, value_6 + 0x0u, 4u, value_34);
    memory->write(memory->context, sp + 0x10u, 4u, value_6);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    uint32_t value_38 = value_6 | 0u;
    uint32_t value_40 = 0u | 0u;
    const uint32_t arguments_38[4] = { value_38, value_40, value_23, value_24 };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x08985c74u, 0x08985f4cu, sp, arguments_38, &returned_38);
    uint32_t value_41 = value_32 & 0x1u;
    int take_branch_41 = value_41 == 0u;
    if (take_branch_41) {
        uint32_t value_43 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
        uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_43 & 0xffffu);
        memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
        (void)memory->read(memory->context, sp + 244u, 4u);
        (void)memory->read(memory->context, sp + 248u, 4u);
        (void)memory->read(memory->context, sp + 252u, 4u);
        (void)memory->read(memory->context, sp + 256u, 4u);
        (void)memory->read(memory->context, sp + 260u, 4u);
        return returned_38.v0;
    }
    uint32_t value_45 = value_6 | 0u;
    const uint32_t arguments_43[4] = { value_45, returned_38.a1, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_43;
    environment->call(memory->context, 0x08922ed4u, 0x08985f60u, sp, arguments_43, &returned_43);
    uint32_t value_46 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
    uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_46 & 0xffffu);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    (void)memory->read(memory->context, sp + 260u, 4u);
    return returned_43.v0;
}

uint32_t mhx_08987494(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 272u;
    memory->write(memory->context, sp + 256u, 4u, in->saved[3]);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 - 24916u, 4u);
    memory->write(memory->context, sp + 248u, 4u, in->saved[1]);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    uint32_t value_7 = sp + (20u);
    memory->write(memory->context, sp + 0x14u, 4u, value_4);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_7);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x18u, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    uint32_t value_13 = sp + (132u);
    memory->write(memory->context, sp + 0x84u, 4u, value_7);
    uint32_t value_15 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_13);
    memory->write(memory->context, sp + 0x88u, 1u, value_15 & 0xffu);
    uint32_t value_18 = 0x089d0000u;
    uint32_t value_19 = value_18 - 24976u;
    memory->write(memory->context, sp + 252u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 0x8cu, 4u, value_19);
    uint32_t value_22 = 0x089d0000u;
    uint32_t value_23 = sp + (16u);
    uint32_t value_24 = (memory->read(memory->context, value_22 - 24920u, 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x90u, 4u, value_23);
    uint32_t value_26 = 0u | 0xffffu;
    memory->write(memory->context, sp + 0x98u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    memory->write(memory->context, sp + 244u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 260u, 4u, in->base.ra);
    int take_branch_30 = value_6 == 0u;
    uint32_t value_32 = in->base.registers.a1 | 0u;
    if (take_branch_30) {
        uint32_t value_46 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
        uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_46 & 0xffffu);
        memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
        (void)memory->read(memory->context, sp + 244u, 4u);
        (void)memory->read(memory->context, sp + 248u, 4u);
        (void)memory->read(memory->context, sp + 252u, 4u);
        (void)memory->read(memory->context, sp + 256u, 4u);
        (void)memory->read(memory->context, sp + 260u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_33 = 0x089d0000u;
    uint32_t value_34 = value_33 - 3304u;
    memory->write(memory->context, value_6 + 0x0u, 4u, value_34);
    memory->write(memory->context, sp + 0x10u, 4u, value_6);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    uint32_t value_38 = value_6 | 0u;
    uint32_t value_40 = 0u | 0u;
    const uint32_t arguments_38[4] = { value_38, value_40, value_23, value_24 };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x08985c74u, 0x08987534u, sp, arguments_38, &returned_38);
    uint32_t value_41 = value_32 & 0x1u;
    int take_branch_41 = value_41 == 0u;
    if (take_branch_41) {
        uint32_t value_43 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
        uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_43 & 0xffffu);
        memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
        (void)memory->read(memory->context, sp + 244u, 4u);
        (void)memory->read(memory->context, sp + 248u, 4u);
        (void)memory->read(memory->context, sp + 252u, 4u);
        (void)memory->read(memory->context, sp + 256u, 4u);
        (void)memory->read(memory->context, sp + 260u, 4u);
        return returned_38.v0;
    }
    uint32_t value_45 = value_6 | 0u;
    const uint32_t arguments_43[4] = { value_45, returned_38.a1, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_43;
    environment->call(memory->context, 0x08922ed4u, 0x08987548u, sp, arguments_43, &returned_43);
    uint32_t value_46 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
    uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_46 & 0xffffu);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    (void)memory->read(memory->context, sp + 260u, 4u);
    return returned_43.v0;
}

uint32_t mhx_08987778(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 272u;
    memory->write(memory->context, sp + 256u, 4u, in->saved[3]);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 - 24916u, 4u);
    memory->write(memory->context, sp + 248u, 4u, in->saved[1]);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    uint32_t value_7 = sp + (20u);
    memory->write(memory->context, sp + 0x14u, 4u, value_4);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_7);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x18u, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    uint32_t value_13 = sp + (132u);
    memory->write(memory->context, sp + 0x84u, 4u, value_7);
    uint32_t value_15 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_13);
    memory->write(memory->context, sp + 0x88u, 1u, value_15 & 0xffu);
    uint32_t value_18 = 0x089d0000u;
    uint32_t value_19 = value_18 - 24940u;
    memory->write(memory->context, sp + 252u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 0x8cu, 4u, value_19);
    uint32_t value_22 = 0x089d0000u;
    uint32_t value_23 = sp + (16u);
    uint32_t value_24 = (memory->read(memory->context, value_22 - 24920u, 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x90u, 4u, value_23);
    uint32_t value_26 = 0u | 0xffffu;
    memory->write(memory->context, sp + 0x98u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    memory->write(memory->context, sp + 244u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 260u, 4u, in->base.ra);
    int take_branch_30 = value_6 == 0u;
    uint32_t value_32 = in->base.registers.a1 | 0u;
    if (take_branch_30) {
        uint32_t value_46 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
        uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_46 & 0xffffu);
        memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
        (void)memory->read(memory->context, sp + 244u, 4u);
        (void)memory->read(memory->context, sp + 248u, 4u);
        (void)memory->read(memory->context, sp + 252u, 4u);
        (void)memory->read(memory->context, sp + 256u, 4u);
        (void)memory->read(memory->context, sp + 260u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_33 = 0x089d0000u;
    uint32_t value_34 = value_33 - 3280u;
    memory->write(memory->context, value_6 + 0x0u, 4u, value_34);
    memory->write(memory->context, sp + 0x10u, 4u, value_6);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    uint32_t value_38 = value_6 | 0u;
    uint32_t value_40 = 0u | 0u;
    const uint32_t arguments_38[4] = { value_38, value_40, value_23, value_24 };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x08985c74u, 0x08987818u, sp, arguments_38, &returned_38);
    uint32_t value_41 = value_32 & 0x1u;
    int take_branch_41 = value_41 == 0u;
    if (take_branch_41) {
        uint32_t value_43 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
        uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_43 & 0xffffu);
        memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
        (void)memory->read(memory->context, sp + 244u, 4u);
        (void)memory->read(memory->context, sp + 248u, 4u);
        (void)memory->read(memory->context, sp + 252u, 4u);
        (void)memory->read(memory->context, sp + 256u, 4u);
        (void)memory->read(memory->context, sp + 260u, 4u);
        return returned_38.v0;
    }
    uint32_t value_45 = value_6 | 0u;
    const uint32_t arguments_43[4] = { value_45, returned_38.a1, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_43;
    environment->call(memory->context, 0x08922ed4u, 0x0898782cu, sp, arguments_43, &returned_43);
    uint32_t value_46 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
    uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_46 & 0xffffu);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    (void)memory->read(memory->context, sp + 260u, 4u);
    return returned_43.v0;
}

uint32_t mhx_089a4fd0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 272u;
    memory->write(memory->context, sp + 256u, 4u, in->saved[3]);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 - 24916u, 4u);
    memory->write(memory->context, sp + 248u, 4u, in->saved[1]);
    uint32_t value_6 = in->base.registers.a0 | 0u;
    uint32_t value_7 = sp + (20u);
    memory->write(memory->context, sp + 0x14u, 4u, value_4);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_7);
    uint32_t value_10 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x18u, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    uint32_t value_13 = sp + (132u);
    memory->write(memory->context, sp + 0x84u, 4u, value_7);
    uint32_t value_15 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_13);
    memory->write(memory->context, sp + 0x88u, 1u, value_15 & 0xffu);
    uint32_t value_18 = 0x089d0000u;
    uint32_t value_19 = value_18 - 25168u;
    memory->write(memory->context, sp + 252u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 0x8cu, 4u, value_19);
    uint32_t value_22 = 0x089d0000u;
    uint32_t value_23 = sp + (16u);
    uint32_t value_24 = (memory->read(memory->context, value_22 - 24920u, 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x90u, 4u, value_23);
    uint32_t value_26 = 0u | 0xffffu;
    memory->write(memory->context, sp + 0x98u, 2u, value_24 & 0xffffu);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    memory->write(memory->context, sp + 244u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 260u, 4u, in->base.ra);
    int take_branch_30 = value_6 == 0u;
    uint32_t value_32 = in->base.registers.a1 | 0u;
    if (take_branch_30) {
        uint32_t value_46 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
        uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_46 & 0xffffu);
        memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
        (void)memory->read(memory->context, sp + 244u, 4u);
        (void)memory->read(memory->context, sp + 248u, 4u);
        (void)memory->read(memory->context, sp + 252u, 4u);
        (void)memory->read(memory->context, sp + 256u, 4u);
        (void)memory->read(memory->context, sp + 260u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_33 = 0x089d0000u;
    uint32_t value_34 = value_33 + (3256u);
    memory->write(memory->context, value_6 + 0x0u, 4u, value_34);
    memory->write(memory->context, sp + 0x10u, 4u, value_6);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_26 & 0xffffu);
    uint32_t value_38 = value_6 | 0u;
    uint32_t value_40 = 0u | 0u;
    const uint32_t arguments_38[4] = { value_38, value_40, value_23, value_24 };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x08985c74u, 0x089a5070u, sp, arguments_38, &returned_38);
    uint32_t value_41 = value_32 & 0x1u;
    int take_branch_41 = value_41 == 0u;
    if (take_branch_41) {
        uint32_t value_43 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
        uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
        memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_43 & 0xffffu);
        memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
        (void)memory->read(memory->context, sp + 244u, 4u);
        (void)memory->read(memory->context, sp + 248u, 4u);
        (void)memory->read(memory->context, sp + 252u, 4u);
        (void)memory->read(memory->context, sp + 256u, 4u);
        (void)memory->read(memory->context, sp + 260u, 4u);
        return returned_38.v0;
    }
    uint32_t value_45 = value_6 | 0u;
    const uint32_t arguments_43[4] = { value_45, returned_38.a1, returned_38.a2, returned_38.a3 };
    mhx_call_registers returned_43;
    environment->call(memory->context, 0x08922ed4u, 0x089a5084u, sp, arguments_43, &returned_43);
    uint32_t value_46 = (memory->read(memory->context, sp + (152u), 2u) & 0xffffu);
    uint32_t value_47 = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, value_22 + 0xffff9ea8u, 2u, value_46 & 0xffffu);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_47);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    (void)memory->read(memory->context, sp + 256u, 4u);
    (void)memory->read(memory->context, sp + 260u, 4u);
    return returned_43.v0;
}

uint32_t mhx_088a2f0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (120u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    int take_branch_6 = value_4 == 0u;
    uint32_t value_8 = 0u | 0x5u;
    if (take_branch_6) {
        uint32_t value_11 = 0x08a20000u;
        uint32_t value_12 = value_11 + (30784u);
        uint32_t value_14 = value_12 + (56u);
        const uint32_t arguments_12[4] = { value_14, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_12;
        environment->call(memory->context, 0x08922efcu, 0x088a2f44u, sp, arguments_12, &returned_12);
        uint32_t value_15 = returned_12.v0 & 0xfu;
        uint32_t value_16 = (value_15 ^ 0x80000000u) < 0x80000008u;
        int take_branch_16 = value_16 == 0u;
        uint32_t value_18 = (value_15 ^ 0x80000000u) < 0x8000000eu;
        if (take_branch_16) {
            int take_branch_21 = value_18 == 0u;
            uint32_t value_23 = 0u | 0x7u;
            if (take_branch_21) {
                memory->write(memory->context, value_3 + 0x73u, 1u, value_23 & 0xffu);
                memory->write(memory->context, value_3 + 0xe4u, 1u, value_8 & 0xffu);
                uint32_t value_28 = value_3 | 0u;
                uint32_t value_29 = 0u | 0x1au;
                uint32_t value_30 = 0u | 0x1u;
                uint32_t value_32 = 0u | 0x10u;
                const uint32_t arguments_30[4] = { value_28, value_29, value_30, value_32 };
                mhx_call_registers returned_30;
                environment->call(memory->context, 0x0880701cu, 0x088a2f8cu, sp, arguments_30, &returned_30);
                uint32_t value_33 = 0u | 0x4u;
                memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
                memory->write(memory->context, value_3 + 0x25u, 1u, value_33 & 0xffu);
                memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
                memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                return returned_30.v0;
            }
            memory->write(memory->context, value_3 + 0x73u, 1u, value_8 & 0xffu);
            memory->write(memory->context, value_3 + 0xe4u, 1u, value_8 & 0xffu);
            uint32_t value_28 = value_3 | 0u;
            uint32_t value_29 = 0u | 0x1au;
            uint32_t value_30 = 0u | 0x1u;
            uint32_t value_32 = 0u | 0x10u;
            const uint32_t arguments_30[4] = { value_28, value_29, value_30, value_32 };
            mhx_call_registers returned_30;
            environment->call(memory->context, 0x0880701cu, 0x088a2f8cu, sp, arguments_30, &returned_30);
            uint32_t value_33 = 0u | 0x4u;
            memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x25u, 1u, value_33 & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_30.v0;
        }
        uint32_t value_19 = 0u | 0x3u;
        memory->write(memory->context, value_3 + 0x73u, 1u, value_19 & 0xffu);
        memory->write(memory->context, value_3 + 0xe4u, 1u, value_8 & 0xffu);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_29 = 0u | 0x1au;
        uint32_t value_30 = 0u | 0x1u;
        uint32_t value_32 = 0u | 0x10u;
        const uint32_t arguments_30[4] = { value_28, value_29, value_30, value_32 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0880701cu, 0x088a2f8cu, sp, arguments_30, &returned_30);
        uint32_t value_33 = 0u | 0x4u;
        memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_33 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_30.v0;
    }
    uint32_t value_9 = value_4 - 1u;
    memory->write(memory->context, value_3 + 0x78u, 1u, value_9 & 0xffu);
    uint32_t value_11 = 0x08a20000u;
    uint32_t value_12 = value_11 + (30784u);
    uint32_t value_14 = value_12 + (56u);
    const uint32_t arguments_12[4] = { value_14, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x08922efcu, 0x088a2f44u, sp, arguments_12, &returned_12);
    uint32_t value_15 = returned_12.v0 & 0xfu;
    uint32_t value_16 = (value_15 ^ 0x80000000u) < 0x80000008u;
    int take_branch_16 = value_16 == 0u;
    uint32_t value_18 = (value_15 ^ 0x80000000u) < 0x8000000eu;
    if (take_branch_16) {
        int take_branch_21 = value_18 == 0u;
        uint32_t value_23 = 0u | 0x7u;
        if (take_branch_21) {
            memory->write(memory->context, value_3 + 0x73u, 1u, value_23 & 0xffu);
            memory->write(memory->context, value_3 + 0xe4u, 1u, value_8 & 0xffu);
            uint32_t value_28 = value_3 | 0u;
            uint32_t value_29 = 0u | 0x1au;
            uint32_t value_30 = 0u | 0x1u;
            uint32_t value_32 = 0u | 0x10u;
            const uint32_t arguments_30[4] = { value_28, value_29, value_30, value_32 };
            mhx_call_registers returned_30;
            environment->call(memory->context, 0x0880701cu, 0x088a2f8cu, sp, arguments_30, &returned_30);
            uint32_t value_33 = 0u | 0x4u;
            memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x25u, 1u, value_33 & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            return returned_30.v0;
        }
        memory->write(memory->context, value_3 + 0x73u, 1u, value_8 & 0xffu);
        memory->write(memory->context, value_3 + 0xe4u, 1u, value_8 & 0xffu);
        uint32_t value_28 = value_3 | 0u;
        uint32_t value_29 = 0u | 0x1au;
        uint32_t value_30 = 0u | 0x1u;
        uint32_t value_32 = 0u | 0x10u;
        const uint32_t arguments_30[4] = { value_28, value_29, value_30, value_32 };
        mhx_call_registers returned_30;
        environment->call(memory->context, 0x0880701cu, 0x088a2f8cu, sp, arguments_30, &returned_30);
        uint32_t value_33 = 0u | 0x4u;
        memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_33 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return returned_30.v0;
    }
    uint32_t value_19 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x73u, 1u, value_19 & 0xffu);
    memory->write(memory->context, value_3 + 0xe4u, 1u, value_8 & 0xffu);
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_29 = 0u | 0x1au;
    uint32_t value_30 = 0u | 0x1u;
    uint32_t value_32 = 0u | 0x10u;
    const uint32_t arguments_30[4] = { value_28, value_29, value_30, value_32 };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x0880701cu, 0x088a2f8cu, sp, arguments_30, &returned_30);
    uint32_t value_33 = 0u | 0x4u;
    memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x25u, 1u, value_33 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_30.v0;
}

uint32_t mhx_08822758(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    uint32_t value_3 = (memory->read(memory->context, value_2 + (14152u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_5 = 0x08a30000u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_6 = (value_3 ^ 0x80000000u) > 0x80000000u;
    uint32_t value_8 = value_5 - 19504u;
    if (take_branch_6) {
        uint32_t value_15 = (value_3 ^ 0x80000000u) < 0x80000002u;
        int take_branch_15 = value_15 == 0u;
        uint32_t value_17 = 0x08a30000u;
        if (take_branch_15) {
            uint32_t value_25 = memory->read(memory->context, value_8 + (44u), 4u);
            int take_branch_25 = value_25 != 0u;
            if (take_branch_25) {
                memory->write(memory->context, value_8 + 0x2cu, 4u, 0u);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_18 = value_17 + (10096u);
        memory->write(memory->context, value_18 + 0x4u, 1u, 0u & 0xffu);
        uint32_t value_20 = 0x08a30000u;
        uint32_t value_21 = 0x08820000u;
        uint32_t value_22 = value_20 + (9384u);
        uint32_t value_24 = value_21 - 752u;
        const uint32_t arguments_22[4] = { value_22, value_24, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_22;
        environment->call(memory->context, 0x08922670u, 0x088227b8u, sp, arguments_22, &returned_22);
        uint32_t value_25 = memory->read(memory->context, value_8 + (44u), 4u);
        int take_branch_25 = value_25 != 0u;
        if (take_branch_25) {
            memory->write(memory->context, value_8 + 0x2cu, 4u, 0u);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_22.v0;
        }
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_22.v0;
    }
    int take_branch_8 = (value_3 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        uint32_t value_10 = memory->read(memory->context, value_8 + (44u), 4u);
        int take_branch_25 = value_10 != 0u;
        if (take_branch_25) {
            memory->write(memory->context, value_8 + 0x2cu, 4u, 0u);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_12 = value_2 + (14152u);
    const uint32_t arguments_10[4] = { value_12, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08822934u, 0x08822788u, sp, arguments_10, &returned_10);
    uint32_t value_14 = memory->read(memory->context, value_8 + (44u), 4u);
    int take_branch_25 = value_14 != 0u;
    if (take_branch_25) {
        memory->write(memory->context, value_8 + 0x2cu, 4u, 0u);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_10.v0;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_089218a4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_4 = 0u | 0x1u;
    uint32_t value_5 = 0x089b0000u;
    memory->write(memory->context, value_5 + 0x5bc0u, 4u, value_4);
    uint32_t value_7 = 0x089d0000u;
    uint32_t value_8 = memory->read(memory->context, value_7 + (20928u), 4u);
    uint32_t value_10 = 0u | 0u;
    const uint32_t arguments_8[4] = { value_8, value_10, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089a51c8u, 0x089218ccu, sp, arguments_8, &returned_8);
    uint32_t value_12 = memory->read(memory->context, value_7 + (20928u), 4u);
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x089a5188u, 0x089218d4u, sp, arguments_10, &returned_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_08818718(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a1 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0881877cu, 0x0881872cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x08a20000u;
    uint32_t value_7 = 0u | 0x2u;
    uint32_t value_8 = value_5 | 0u;
    uint32_t value_9 = 0u | 0x50u;
    uint32_t value_11 = value_6 + (31256u);
    const uint32_t arguments_9[4] = { value_11, value_7, value_8, value_9 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x089806e4u, 0x08818744u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0897e048(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0897fafcu, 0x0897e05cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + (268u), 4u);
    uint32_t value_7 = 0x089f0000u;
    uint32_t value_8 = memory->read(memory->context, value_5 + (272u), 4u);
    uint32_t value_9 = 0u | 0u;
    uint32_t value_11 = value_7 - 2416u;
    const uint32_t arguments_9[4] = { value_11, value_6, value_8, value_9 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0897d80cu, 0x0897e074u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_0898054c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    uint32_t value_3 = value_2 - 19504u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = memory->read(memory->context, value_3 + (8u), 4u);
    const uint32_t arguments_5[4] = { value_3, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x089a50c8u, 0x08980568u, sp, arguments_5, &returned_5);
    uint32_t value_8 = returned_5.v0 >> 2u;
    uint32_t value_9 = value_7 | 0u;
    uint32_t value_11 = 0u | 0u;
    const uint32_t arguments_9[4] = { value_9, value_11, value_8, returned_5.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0898c634u, 0x08980578u, sp, arguments_9, &returned_9);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08919744(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->base.ra);
    const uint32_t arguments_2[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x0891c7f8u, 0x08919754u, sp, arguments_2, &returned_2);
    const uint32_t arguments_4[4] = { returned_2.a0, returned_2.a1, returned_2.a2, returned_2.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x0891b894u, 0x0891975cu, sp, arguments_4, &returned_4);
    uint32_t value_7 = 0x089d0000u;
    uint32_t value_8 = memory->read(memory->context, value_7 + (3456u), 4u);
    uint32_t value_9 = value_8 + (1u);
    uint32_t value_10 = 0u | 0u;
    memory->write(memory->context, value_7 + 0xd80u, 4u, value_9);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return value_10;
}

uint32_t mhx_0880529c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_5 = value_2 + (29440u);
    const uint32_t arguments_3[4] = { value_5, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08804df8u, 0x088052b0u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x089b0000u;
    uint32_t value_8 = value_6 - 23568u;
    const uint32_t arguments_6[4] = { value_8, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08985184u, 0x088052bcu, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08820544(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_5 = value_2 + (10096u);
    const uint32_t arguments_3[4] = { value_5, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08820180u, 0x08820558u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x089b0000u;
    uint32_t value_8 = value_6 - 19168u;
    const uint32_t arguments_6[4] = { value_8, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08985184u, 0x08820564u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08820bcc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    const uint32_t arguments_2[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x08820b14u, 0x08820bdcu, sp, arguments_2, &returned_2);
    uint32_t value_5 = 0x08a20000u;
    uint32_t value_6 = 0u | 0x1u;
    uint32_t value_8 = value_5 + (29456u);
    const uint32_t arguments_6[4] = { value_8, value_6, returned_2.a2, returned_2.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08922f74u, 0x08820becu, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08822648(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_5 = value_2 + (11952u);
    const uint32_t arguments_3[4] = { value_5, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08822068u, 0x0882265cu, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x089b0000u;
    uint32_t value_8 = value_6 - 18728u;
    const uint32_t arguments_6[4] = { value_8, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08985184u, 0x08822668u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0897dd4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x089f0000u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_5 = value_2 - 2416u;
    const uint32_t arguments_3[4] = { value_5, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0897d8e0u, 0x0897dd60u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0x089d0000u;
    uint32_t value_8 = value_6 - 25224u;
    const uint32_t arguments_6[4] = { value_8, returned_3.a1, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08985184u, 0x0897dd6cu, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_6.v0;
}

uint32_t mhx_089879e8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    uint32_t value_2 = 0u | 0x1u;
    uint32_t value_3 = 0x089d0000u;
    memory->write(memory->context, sp + 0u, 4u, in->base.ra);
    memory->write(memory->context, value_3 + 0xffff9eb8u, 4u, value_2);
    const uint32_t arguments_4[4] = { value_2, value_3, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08987a14u, 0x08987a00u, sp, arguments_4, &returned_4);
    const uint32_t arguments_6[4] = { returned_4.a0, returned_4.a1, returned_4.a2, returned_4.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0898c444u, 0x08987a08u, sp, arguments_6, &returned_6);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return returned_6.v0;
}

uint32_t mhx_0897e948(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a0);
    uint32_t value_3 = 0x08a30000u;
    uint32_t value_4 = 0u | 0x1c8u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_8 = value_3 - 19504u;
    const uint32_t arguments_6[4] = { value_8, value_4, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08925928u, 0x0897e968u, sp, arguments_6, &returned_6);
    uint32_t value_9 = returned_6.v0 | 0u;
    int take_branch_9 = value_9 == 0u;
    uint32_t value_11 = memory->read(memory->context, sp + (16u), 4u);
    if (take_branch_9) {
        uint32_t value_89 = value_9 | 0u;
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        return value_89;
    }
    uint32_t value_12 = memory->read(memory->context, value_11 + (284u), 4u);
    uint32_t value_13 = value_9 | 0u;
    uint32_t value_15 = 0u | 0x184u;
    const uint32_t arguments_13[4] = { value_13, value_12, value_15, returned_6.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0898c5f4u, 0x0897e984u, sp, arguments_13, &returned_13);
    memory->write(memory->context, value_9 + 0x17cu, 4u, 0u);
    memory->write(memory->context, value_9 + 0x180u, 4u, 0u);
    uint32_t value_18 = 0x3a000000u;
    uint32_t value_19 = 0x3b400000u;
    memory->write(memory->context, value_9 + 0x10u, 4u, value_18);
    uint32_t value_21 = value_19 - 32768u;
    memory->write(memory->context, value_9 + 0x14u, 4u, value_21);
    uint32_t value_23 = 0x3b000000u;
    memory->write(memory->context, value_9 + 0x18u, 4u, value_23);
    memory->write(memory->context, value_9 + 0x1cu, 4u, value_23);
    memory->write(memory->context, value_9 + 0x20u, 4u, value_23);
    memory->write(memory->context, value_9 + 0x24u, 4u, value_21);
    memory->write(memory->context, value_9 + 0x28u, 4u, value_23);
    memory->write(memory->context, value_9 + 0x2cu, 4u, value_23);
    memory->write(memory->context, value_9 + 0x30u, 4u, value_23);
    memory->write(memory->context, value_9 + 0x34u, 4u, value_21);
    memory->write(memory->context, value_9 + 0x38u, 4u, value_23);
    memory->write(memory->context, value_9 + 0x3cu, 4u, value_23);
    memory->write(memory->context, value_9 + 0x40u, 4u, value_23);
    uint32_t value_35 = 0x2a000000u;
    memory->write(memory->context, value_9 + 0x44u, 4u, value_35);
    uint32_t value_37 = 0x2b400000u;
    uint32_t value_38 = value_37 - 32768u;
    memory->write(memory->context, value_9 + 0x48u, 4u, value_38);
    uint32_t value_40 = 0x2b000000u;
    memory->write(memory->context, value_9 + 0x4cu, 4u, value_40);
    memory->write(memory->context, value_9 + 0x50u, 4u, value_40);
    memory->write(memory->context, value_9 + 0x54u, 4u, value_40);
    memory->write(memory->context, value_9 + 0x58u, 4u, value_38);
    memory->write(memory->context, value_9 + 0x5cu, 4u, value_40);
    memory->write(memory->context, value_9 + 0x60u, 4u, value_40);
    memory->write(memory->context, value_9 + 0x64u, 4u, value_40);
    memory->write(memory->context, value_9 + 0x68u, 4u, value_38);
    uint32_t value_49 = value_9 + (388u);
    memory->write(memory->context, value_9 + 0x6cu, 4u, value_40);
    uint32_t value_51 = value_49 + (8u);
    uint32_t value_52 = 0xff000000u;
    memory->write(memory->context, value_9 + 0x70u, 4u, value_40);
    uint32_t value_54 = value_51 & value_52;
    memory->write(memory->context, value_9 + 0x74u, 4u, value_40);
    uint32_t value_56 = value_54 >> 8u;
    uint32_t value_57 = 0x10000000u;
    uint32_t value_58 = 0x01000000u;
    uint32_t value_59 = value_56 | value_57;
    uint32_t value_60 = value_58 - 1u;
    memory->write(memory->context, value_9 + 0x184u, 4u, value_59);
    uint32_t value_62 = value_51 & value_60;
    uint32_t value_63 = 0x08000000u;
    uint32_t value_64 = value_62 | value_63;
    memory->write(memory->context, value_9 + 0x188u, 4u, value_64);
    memory->write(memory->context, value_9 + 0x18cu, 4u, value_18);
    memory->write(memory->context, value_9 + 0x190u, 4u, value_21);
    memory->write(memory->context, value_9 + 0x194u, 4u, value_23);
    memory->write(memory->context, value_9 + 0x198u, 4u, value_23);
    memory->write(memory->context, value_9 + 0x19cu, 4u, value_23);
    memory->write(memory->context, value_9 + 0x1a0u, 4u, value_21);
    memory->write(memory->context, value_9 + 0x1a4u, 4u, value_23);
    memory->write(memory->context, value_9 + 0x1a8u, 4u, value_23);
    memory->write(memory->context, value_9 + 0x1acu, 4u, value_23);
    memory->write(memory->context, value_9 + 0x1b0u, 4u, value_21);
    memory->write(memory->context, value_9 + 0x1b4u, 4u, value_23);
    memory->write(memory->context, value_9 + 0x1b8u, 4u, value_23);
    memory->write(memory->context, value_9 + 0x1bcu, 4u, value_23);
    uint32_t value_79 = 0x0f000000u;
    memory->write(memory->context, value_9 + 0x1c0u, 4u, value_79);
    uint32_t value_81 = 0x0c000000u;
    memory->write(memory->context, value_9 + 0x1c4u, 4u, value_81);
    uint32_t value_83 = 0x089f0000u;
    uint32_t value_84 = value_9 + (448u);
    uint32_t value_85 = value_9 | 0u;
    uint32_t value_86 = 0u | 0u;
    uint32_t value_88 = value_83 - 2416u;
    const uint32_t arguments_86[4] = { value_88, value_85, value_84, value_86 };
    mhx_call_registers returned_86;
    environment->call(memory->context, 0x0897d80cu, 0x0897eaa8u, sp, arguments_86, &returned_86);
    uint32_t value_89 = value_9 | 0u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return value_89;
}

uint32_t mhx_088e0058(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 352u;
    memory->write(memory->context, sp + 328u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 336u, 4u, in->saved[2]);
    uint32_t value_4 = in->base.registers.a1 & 0xffu;
    uint32_t value_5 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 332u, 4u, in->saved[1]);
    uint32_t value_7 = 0x089b0000u;
    uint32_t value_8 = 0u | 0x0u;
    uint32_t value_9 = sp + (16u);
    uint32_t value_10 = 0u | 0x138u;
    memory->write(memory->context, sp + 340u, 4u, in->base.ra);
    uint32_t value_13 = value_7 + (17784u);
    const uint32_t arguments_11[4] = { value_9, value_13, value_10, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x0898c5f4u, 0x088e008cu, sp, arguments_11, &returned_11);
    uint32_t value_14 = value_4 + value_4;
    uint32_t value_15 = value_4 + value_14;
    uint32_t value_16 = value_15 << 2u;
    uint32_t value_17 = sp + value_16;
    uint32_t value_18 = memory->read(memory->context, value_17 + (20u), 4u);
    uint32_t value_19 = 0u | 0xffu;
    int take_branch_19 = value_18 != value_19;
    uint32_t value_21 = 0u | 0xddu;
    if (take_branch_19) {
        int take_branch_24 = value_18 != value_21;
        uint32_t value_26 = 0u | 0xeeu;
        if (take_branch_24) {
            int take_branch_31 = value_18 == value_26;
            uint32_t value_33 = 0u | 0x1u;
            if (take_branch_31) {
                uint32_t value_43 = memory->read(memory->context, value_5 + (112u), 4u);
                int take_branch_43 = value_43 == 0u;
                if (take_branch_43) {
                    uint32_t value_45 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
                    memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
                    uint32_t value_51 = value_45 | value_8;
                    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
                    uint32_t value_53 = 0u < value_51;
                    (void)memory->read(memory->context, sp + 328u, 4u);
                    (void)memory->read(memory->context, sp + 332u, 4u);
                    (void)memory->read(memory->context, sp + 336u, 4u);
                    (void)memory->read(memory->context, sp + 340u, 4u);
                    return value_53;
                }
                uint32_t value_47 = value_4 | 0u;
                const uint32_t arguments_45[4] = { value_43, value_47, value_33, returned_11.a3 };
                mhx_call_registers returned_45;
                environment->call(memory->context, 0x088dfe80u, 0x088e0114u, sp, arguments_45, &returned_45);
                uint32_t value_48 = returned_45.v0 | 0u;
                uint32_t value_49 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
                memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
                uint32_t value_51 = value_49 | value_48;
                memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
                uint32_t value_53 = 0u < value_51;
                (void)memory->read(memory->context, sp + 328u, 4u);
                (void)memory->read(memory->context, sp + 332u, 4u);
                (void)memory->read(memory->context, sp + 336u, 4u);
                (void)memory->read(memory->context, sp + 340u, 4u);
                return value_53;
            }
            memory->write(memory->context, value_5 + 0x6cu, 1u, value_33 & 0xffu);
            memory->write(memory->context, value_5 + 0x31du, 1u, value_33 & 0xffu);
            uint32_t value_36 = memory->read(memory->context, value_17 + (24u), 4u);
            uint32_t value_37 = value_18 & 0xffffu;
            memory->write(memory->context, value_5 + 0x7cu, 4u, 0u);
            uint32_t value_39 = value_36 & 0xffu;
            uint32_t value_40 = value_5 | 0u;
            uint32_t value_42 = 0u | 0x10u;
            const uint32_t arguments_40[4] = { value_40, value_37, value_39, value_42 };
            mhx_call_registers returned_40;
            environment->call(memory->context, 0x0880701cu, 0x088e0100u, sp, arguments_40, &returned_40);
            uint32_t value_43 = memory->read(memory->context, value_5 + (112u), 4u);
            int take_branch_43 = value_43 == 0u;
            if (take_branch_43) {
                uint32_t value_45 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
                memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
                uint32_t value_51 = value_45 | value_8;
                memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
                uint32_t value_53 = 0u < value_51;
                (void)memory->read(memory->context, sp + 328u, 4u);
                (void)memory->read(memory->context, sp + 332u, 4u);
                (void)memory->read(memory->context, sp + 336u, 4u);
                (void)memory->read(memory->context, sp + 340u, 4u);
                return value_53;
            }
            uint32_t value_47 = value_4 | 0u;
            const uint32_t arguments_45[4] = { value_43, value_47, returned_40.a2, returned_40.a3 };
            mhx_call_registers returned_45;
            environment->call(memory->context, 0x088dfe80u, 0x088e0114u, sp, arguments_45, &returned_45);
            uint32_t value_48 = returned_45.v0 | 0u;
            uint32_t value_49 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
            memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
            uint32_t value_51 = value_49 | value_48;
            memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
            uint32_t value_53 = 0u < value_51;
            (void)memory->read(memory->context, sp + 328u, 4u);
            (void)memory->read(memory->context, sp + 332u, 4u);
            (void)memory->read(memory->context, sp + 336u, 4u);
            (void)memory->read(memory->context, sp + 340u, 4u);
            return value_53;
        }
        uint32_t value_27 = 0u | 0x1u;
        memory->write(memory->context, value_5 + 0x6cu, 1u, value_27 & 0xffu);
        memory->write(memory->context, value_5 + 0x31du, 1u, value_27 & 0xffu);
        memory->write(memory->context, value_5 + 0x7cu, 4u, value_27);
        uint32_t value_43 = memory->read(memory->context, value_5 + (112u), 4u);
        int take_branch_43 = value_43 == 0u;
        if (take_branch_43) {
            uint32_t value_45 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
            memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
            uint32_t value_51 = value_45 | value_8;
            memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
            uint32_t value_53 = 0u < value_51;
            (void)memory->read(memory->context, sp + 328u, 4u);
            (void)memory->read(memory->context, sp + 332u, 4u);
            (void)memory->read(memory->context, sp + 336u, 4u);
            (void)memory->read(memory->context, sp + 340u, 4u);
            return value_53;
        }
        uint32_t value_47 = value_4 | 0u;
        const uint32_t arguments_45[4] = { value_43, value_47, value_26, returned_11.a3 };
        mhx_call_registers returned_45;
        environment->call(memory->context, 0x088dfe80u, 0x088e0114u, sp, arguments_45, &returned_45);
        uint32_t value_48 = returned_45.v0 | 0u;
        uint32_t value_49 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
        memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
        uint32_t value_51 = value_49 | value_48;
        memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_53 = 0u < value_51;
        (void)memory->read(memory->context, sp + 328u, 4u);
        (void)memory->read(memory->context, sp + 332u, 4u);
        (void)memory->read(memory->context, sp + 336u, 4u);
        (void)memory->read(memory->context, sp + 340u, 4u);
        return value_53;
    }
    memory->write(memory->context, value_5 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
    uint32_t value_43 = memory->read(memory->context, value_5 + (112u), 4u);
    int take_branch_43 = value_43 == 0u;
    if (take_branch_43) {
        uint32_t value_45 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
        memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
        uint32_t value_51 = value_45 | value_8;
        memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
        uint32_t value_53 = 0u < value_51;
        (void)memory->read(memory->context, sp + 328u, 4u);
        (void)memory->read(memory->context, sp + 332u, 4u);
        (void)memory->read(memory->context, sp + 336u, 4u);
        (void)memory->read(memory->context, sp + 340u, 4u);
        return value_53;
    }
    uint32_t value_47 = value_4 | 0u;
    const uint32_t arguments_45[4] = { value_43, value_47, value_21, returned_11.a3 };
    mhx_call_registers returned_45;
    environment->call(memory->context, 0x088dfe80u, 0x088e0114u, sp, arguments_45, &returned_45);
    uint32_t value_48 = returned_45.v0 | 0u;
    uint32_t value_49 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
    uint32_t value_51 = value_49 | value_48;
    memory->write(memory->context, value_5 + 0x26u, 1u, 0u & 0xffu);
    uint32_t value_53 = 0u < value_51;
    (void)memory->read(memory->context, sp + 328u, 4u);
    (void)memory->read(memory->context, sp + 332u, 4u);
    (void)memory->read(memory->context, sp + 336u, 4u);
    (void)memory->read(memory->context, sp + 340u, 4u);
    return value_53;
}

uint32_t mhx_0881bcec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
    memory->write(memory->context, sp + 60u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 64u, 4u, in->saved[1]);
    uint32_t value_5 = in->base.registers.a1 | 0u;
    uint32_t value_6 = 0x089b0000u;
    memory->write(memory->context, value_3 + 0xcu, 1u, value_5 & 0xffu);
    uint32_t value_8 = value_6 - 22056u;
    memory->write(memory->context, sp + 0x30u, 4u, value_8);
    uint32_t value_10 = 0x089b0000u;
    uint32_t value_11 = value_10 - 22029u;
    memory->write(memory->context, sp + 0x34u, 4u, value_11);
    uint32_t value_13 = 0x089b0000u;
    uint32_t value_14 = value_13 - 20345u;
    memory->write(memory->context, sp + 0x38u, 4u, value_14);
    memory->write(memory->context, sp + 68u, 4u, in->base.ra);
    uint32_t value_18 = value_3 | 0u;
    const uint32_t arguments_16[4] = { value_18, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0881da7cu, 0x0881bd34u, sp, arguments_16, &returned_16);
    uint32_t value_19 = 0x08a30000u;
    uint32_t value_20 = 0x089a0000u;
    uint32_t value_21 = 0x089a0000u;
    uint32_t value_22 = value_3 + (16u);
    uint32_t value_23 = value_19 + (9232u);
    uint32_t value_24 = value_20 + (25120u);
    uint32_t value_25 = value_21 + (25132u);
    int take_branch_25 = value_5 != 0u;
    uint32_t value_27 = sp + (48u);
    if (take_branch_25) {
        uint32_t value_43 = value_22 | 0u;
        uint32_t value_44 = value_24 | 0u;
        uint32_t value_45 = value_27 | 0u;
        uint32_t value_46 = value_43 | 0u;
        uint32_t value_47 = value_23 | 0u;
        uint32_t value_48 = value_45 | 0u;
        (void)value_48;
        uint32_t value_49 = 0u | 0x34u;
        (void)value_49;
        uint32_t value_51 = 0u | 0u;
        (void)value_51;
        const uint32_t arguments_49[4] = { value_47, value_44, value_25, value_46 };
        mhx_call_registers returned_49;
        environment->call(memory->context, 0x08910740u, 0x0881bdb8u, sp, arguments_49, &returned_49);
        memory->write(memory->context, value_3 + 0x1u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        (void)memory->read(memory->context, sp + 68u, 4u);
        return returned_49.v0;
    }
    uint32_t value_28 = value_22 | 0u;
    uint32_t value_29 = 0u - 1u;
    uint32_t value_30 = value_24 | 0u;
    uint32_t value_31 = value_27 | 0u;
    uint32_t value_32 = value_28 | 0u;
    memory->write(memory->context, sp + 0x0u, 4u, value_29);
    uint32_t value_34 = value_23 | 0u;
    uint32_t value_35 = value_31 | 0u;
    (void)value_35;
    uint32_t value_36 = 0x089b0000u;
    uint32_t value_37 = 0u | 0x34u;
    (void)value_37;
    uint32_t value_38 = 0u | 0u;
    (void)value_38;
    uint32_t value_40 = value_36 - 21977u;
    (void)value_40;
    const uint32_t arguments_38[4] = { value_34, value_30, value_25, value_32 };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x08910940u, 0x0881bd8cu, sp, arguments_38, &returned_38);
    memory->write(memory->context, value_3 + 0x1u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    return returned_38.v0;
}

uint32_t mhx_088b9df4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_3 = (memory->read(memory->context, in->base.registers.a0 + (122u), 1u) & 0xffu);
    uint32_t value_4 = 0u | 0x2u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    int take_branch_7 = value_3 == value_4;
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
    uint32_t value_13 = 0x089b0000u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_14 = value_3 + value_3;
    uint32_t value_15 = value_13 + (12320u);
    uint32_t value_16 = value_14 + value_15;
    uint32_t value_17 = (memory->read(memory->context, value_16 + (0u), 2u) & 0xffffu);
    uint32_t value_18 = (value_10 ^ 0x80000000u) < (value_17 ^ 0x80000000u);
    int take_branch_18 = value_18 != 0u;
    uint32_t value_20 = 0u | 0x0u;
    if (take_branch_18) {
        uint32_t value_49 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
        uint32_t value_50 = value_49 + (1u);
        memory->write(memory->context, value_9 + 0x72u, 2u, value_50 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_22 = 0u | 0x140u;
    const uint32_t arguments_20[4] = { value_22, value_17, value_15, in->base.registers.a3 };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x088052c8u, 0x088b9e4cu, sp, arguments_20, &returned_20);
    uint32_t value_23 = returned_20.v0 | 0u;
    int take_branch_23 = value_23 == 0u;
    uint32_t value_25 = value_20 | 0u;
    if (take_branch_23) {
        int take_branch_32 = value_25 == 0u;
        uint32_t value_34 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
        if (take_branch_32) {
            uint32_t value_40 = value_34 + (1u);
            memory->write(memory->context, value_9 + 0x7au, 1u, value_40 & 0xffu);
            uint32_t value_42 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
            uint32_t value_43 = 0u | 0x1u;
            int take_branch_43 = value_42 != value_43;
            uint32_t value_45 = 0x00030000u;
            if (take_branch_43) {
                uint32_t value_49 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
                uint32_t value_50 = value_49 + (1u);
                memory->write(memory->context, value_9 + 0x72u, 2u, value_50 & 0xffffu);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                (void)memory->read(memory->context, sp + 28u, 4u);
                return returned_20.v0;
            }
            uint32_t value_46 = value_9 | 0u;
            uint32_t value_48 = value_45 + (151u);
            const uint32_t arguments_46[4] = { value_46, value_48, returned_20.a2, returned_20.a3 };
            mhx_call_registers returned_46;
            environment->call(memory->context, 0x08804544u, 0x088b9eb4u, sp, arguments_46, &returned_46);
            uint32_t value_49 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
            uint32_t value_50 = value_49 + (1u);
            memory->write(memory->context, value_9 + 0x72u, 2u, value_50 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_46.v0;
        }
        memory->write(memory->context, value_25 + 0x6bu, 1u, value_34 & 0xffu);
        memory->write(memory->context, value_25 + 0x70u, 4u, value_9);
        uint32_t value_37 = memory->read(memory->context, value_9 + (8u), 4u);
        memory->write(memory->context, value_25 + 0x74u, 4u, value_37);
        uint32_t value_39 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
        uint32_t value_40 = value_39 + (1u);
        memory->write(memory->context, value_9 + 0x7au, 1u, value_40 & 0xffu);
        uint32_t value_42 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
        uint32_t value_43 = 0u | 0x1u;
        int take_branch_43 = value_42 != value_43;
        uint32_t value_45 = 0x00030000u;
        if (take_branch_43) {
            uint32_t value_49 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
            uint32_t value_50 = value_49 + (1u);
            memory->write(memory->context, value_9 + 0x72u, 2u, value_50 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_20.v0;
        }
        uint32_t value_46 = value_9 | 0u;
        uint32_t value_48 = value_45 + (151u);
        const uint32_t arguments_46[4] = { value_46, value_48, returned_20.a2, returned_20.a3 };
        mhx_call_registers returned_46;
        environment->call(memory->context, 0x08804544u, 0x088b9eb4u, sp, arguments_46, &returned_46);
        uint32_t value_49 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
        uint32_t value_50 = value_49 + (1u);
        memory->write(memory->context, value_9 + 0x72u, 2u, value_50 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_46.v0;
    }
    uint32_t value_27 = value_23 | 0u;
    const uint32_t arguments_25[4] = { value_27, returned_20.a1, returned_20.a2, returned_20.a3 };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x088074acu, 0x088b9e60u, sp, arguments_25, &returned_25);
    uint32_t value_28 = 0x089d0000u;
    uint32_t value_29 = value_28 - 11024u;
    memory->write(memory->context, value_23 + 0xb0u, 4u, value_29);
    uint32_t value_31 = value_23 | 0u;
    uint32_t value_32 = value_31 | 0u;
    int take_branch_32 = value_32 == 0u;
    uint32_t value_34 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
    if (take_branch_32) {
        uint32_t value_40 = value_34 + (1u);
        memory->write(memory->context, value_9 + 0x7au, 1u, value_40 & 0xffu);
        uint32_t value_42 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
        uint32_t value_43 = 0u | 0x1u;
        int take_branch_43 = value_42 != value_43;
        uint32_t value_45 = 0x00030000u;
        if (take_branch_43) {
            uint32_t value_49 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
            uint32_t value_50 = value_49 + (1u);
            memory->write(memory->context, value_9 + 0x72u, 2u, value_50 & 0xffffu);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_25.v0;
        }
        uint32_t value_46 = value_9 | 0u;
        uint32_t value_48 = value_45 + (151u);
        const uint32_t arguments_46[4] = { value_46, value_48, returned_25.a2, returned_25.a3 };
        mhx_call_registers returned_46;
        environment->call(memory->context, 0x08804544u, 0x088b9eb4u, sp, arguments_46, &returned_46);
        uint32_t value_49 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
        uint32_t value_50 = value_49 + (1u);
        memory->write(memory->context, value_9 + 0x72u, 2u, value_50 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_46.v0;
    }
    memory->write(memory->context, value_32 + 0x6bu, 1u, value_34 & 0xffu);
    memory->write(memory->context, value_32 + 0x70u, 4u, value_9);
    uint32_t value_37 = memory->read(memory->context, value_9 + (8u), 4u);
    memory->write(memory->context, value_32 + 0x74u, 4u, value_37);
    uint32_t value_39 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
    uint32_t value_40 = value_39 + (1u);
    memory->write(memory->context, value_9 + 0x7au, 1u, value_40 & 0xffu);
    uint32_t value_42 = (memory->read(memory->context, value_9 + (122u), 1u) & 0xffu);
    uint32_t value_43 = 0u | 0x1u;
    int take_branch_43 = value_42 != value_43;
    uint32_t value_45 = 0x00030000u;
    if (take_branch_43) {
        uint32_t value_49 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
        uint32_t value_50 = value_49 + (1u);
        memory->write(memory->context, value_9 + 0x72u, 2u, value_50 & 0xffffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_25.v0;
    }
    uint32_t value_46 = value_9 | 0u;
    uint32_t value_48 = value_45 + (151u);
    const uint32_t arguments_46[4] = { value_46, value_48, returned_25.a2, returned_25.a3 };
    mhx_call_registers returned_46;
    environment->call(memory->context, 0x08804544u, 0x088b9eb4u, sp, arguments_46, &returned_46);
    uint32_t value_49 = (memory->read(memory->context, value_9 + (114u), 2u) & 0xffffu);
    uint32_t value_50 = value_49 + (1u);
    memory->write(memory->context, value_9 + 0x72u, 2u, value_50 & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_46.v0;
}
