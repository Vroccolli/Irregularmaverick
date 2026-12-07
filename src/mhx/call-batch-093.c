#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_0889c3bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (160u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = value_4 == 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_3 + (164u), 4u);
    uint32_t value_9 = memory->read(memory->context, value_4 + (8u), 4u);
    int take_branch_9 = value_8 != value_9;
    uint32_t value_11 = value_3 + (44u);
    if (take_branch_9) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_11 + 0x0u, 4u);
    uint32_t value_13 = memory->read(memory->context, value_11 + 0x4u, 4u);
    uint32_t value_14 = value_4 + (44u);
    uint32_t value_15 = value_12;
    uint32_t value_16 = memory->read(memory->context, value_11 + 0x8u, 4u);
    uint32_t value_17 = value_13;
    memory->write(memory->context, value_14 + 0x0u, 4u, value_15);
    uint32_t value_19 = value_16;
    memory->write(memory->context, value_14 + 0x4u, 4u, value_17);
    memory->write(memory->context, value_14 + 0x8u, 4u, value_19);
    uint32_t value_22 = memory->read(memory->context, value_3 + (160u), 4u);
    uint32_t value_23 = 0x41300000u;
    uint32_t value_24 = memory->read(memory->context, value_22 + 0x30u, 4u);
    uint32_t value_25 = value_23;
    uint32_t value_26 = mhx_bits32(mhx_float32(value_24) + mhx_float32(value_25));
    uint32_t value_27 = value_3 + (304u);
    memory->write(memory->context, value_22 + 0x30u, 4u, value_26);
    uint32_t value_29 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_30 = memory->read(memory->context, value_3 + (160u), 4u);
    memory->write(memory->context, value_30 + 0x66u, 2u, value_29 & 0xffffu);
    uint32_t value_32 = memory->read(memory->context, value_3 + (160u), 4u);
    uint32_t value_33 = memory->read(memory->context, value_27 + 0x0u, 4u);
    uint32_t value_34 = memory->read(memory->context, value_27 + 0x4u, 4u);
    uint32_t value_35 = value_32 + (304u);
    uint32_t value_36 = value_33;
    uint32_t value_37 = memory->read(memory->context, value_27 + 0x8u, 4u);
    uint32_t value_38 = value_34;
    memory->write(memory->context, value_35 + 0x0u, 4u, value_36);
    uint32_t value_40 = value_37;
    memory->write(memory->context, value_35 + 0x4u, 4u, value_38);
    memory->write(memory->context, value_35 + 0x8u, 4u, value_40);
    uint32_t value_43 = memory->read(memory->context, value_3 + (144u), 4u);
    int take_branch_43 = value_43 == 0u;
    if (take_branch_43) {
        memory->write(memory->context, value_3 + 0x90u, 4u, 0u);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_33;
        in->floating.fpr[13] = value_34;
        in->floating.fpr[14] = value_37;
        in->floating.fpr[15] = value_24;
        return in->base.base.registers.v0;
    }
    uint32_t value_46 = memory->read(memory->context, value_3 + (148u), 4u);
    uint32_t value_47 = memory->read(memory->context, value_43 + (8u), 4u);
    int take_branch_47 = value_46 != value_47;
    if (take_branch_47) {
        memory->write(memory->context, value_3 + 0x90u, 4u, 0u);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_33;
        in->floating.fpr[13] = value_34;
        in->floating.fpr[14] = value_37;
        in->floating.fpr[15] = value_24;
        return in->base.base.registers.v0;
    }
    uint32_t value_50 = (memory->read(memory->context, value_3 + (108u), 1u) & 0xffu);
    int take_branch_50 = value_50 == 0u;
    if (take_branch_50) {
        uint32_t value_52 = memory->read(memory->context, value_3 + (160u), 4u);
        uint32_t value_68 = memory->read(memory->context, value_52 + 0x2cu, 4u);
        memory->write(memory->context, value_43 + 0x120u, 4u, value_68);
        uint32_t value_70 = memory->read(memory->context, value_3 + (160u), 4u);
        uint32_t value_71 = memory->read(memory->context, value_3 + (144u), 4u);
        uint32_t value_72 = memory->read(memory->context, value_70 + 0x30u, 4u);
        memory->write(memory->context, value_71 + 0x124u, 4u, value_72);
        uint32_t value_74 = memory->read(memory->context, value_3 + (160u), 4u);
        uint32_t value_75 = memory->read(memory->context, value_3 + (144u), 4u);
        uint32_t value_76 = memory->read(memory->context, value_74 + 0x34u, 4u);
        memory->write(memory->context, value_75 + 0x128u, 4u, value_76);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[12] = value_76;
        in->floating.fpr[13] = value_34;
        in->floating.fpr[14] = value_37;
        in->floating.fpr[15] = value_24;
        return in->base.base.registers.v0;
    }
    uint32_t value_53 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_55 = 0u | 0x1u;
    const uint32_t arguments_53[4] = { value_53, value_55, value_47, in->base.base.registers.a3 };
    mhx_call_registers returned_53;
    const mhx_floating_registers floating_in_53 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_33, value_34, value_37, value_24,
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08963d88u, 0x0889c498u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    uint32_t value_56 = memory->read(memory->context, value_3 + (144u), 4u);
    uint32_t value_57 = returned_53.v0 + (48u);
    uint32_t value_58 = memory->read(memory->context, value_57 + (0u), 4u);
    uint32_t value_59 = memory->read(memory->context, value_57 + (4u), 4u);
    uint32_t value_60 = value_56 + (288u);
    uint32_t value_61 = memory->read(memory->context, value_57 + (8u), 4u);
    memory->write(memory->context, value_60 + 0x0u, 4u, value_58);
    uint32_t value_63 = memory->read(memory->context, value_57 + (12u), 4u);
    memory->write(memory->context, value_60 + 0x4u, 4u, value_59);
    memory->write(memory->context, value_60 + 0x8u, 4u, value_61);
    memory->write(memory->context, value_60 + 0xcu, 4u, value_63);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_53.fpr[0];
    in->floating.fpr[1] = floating_out_53.fpr[1];
    in->floating.fpr[2] = floating_out_53.fpr[2];
    in->floating.fpr[3] = floating_out_53.fpr[3];
    in->floating.fpr[4] = floating_out_53.fpr[4];
    in->floating.fpr[5] = floating_out_53.fpr[5];
    in->floating.fpr[6] = floating_out_53.fpr[6];
    in->floating.fpr[7] = floating_out_53.fpr[7];
    in->floating.fpr[8] = floating_out_53.fpr[8];
    in->floating.fpr[9] = floating_out_53.fpr[9];
    in->floating.fpr[10] = floating_out_53.fpr[10];
    in->floating.fpr[11] = floating_out_53.fpr[11];
    in->floating.fpr[12] = floating_out_53.fpr[12];
    in->floating.fpr[13] = floating_out_53.fpr[13];
    in->floating.fpr[14] = floating_out_53.fpr[14];
    in->floating.fpr[15] = floating_out_53.fpr[15];
    in->floating.fpr[16] = floating_out_53.fpr[16];
    in->floating.fpr[17] = floating_out_53.fpr[17];
    in->floating.fpr[18] = floating_out_53.fpr[18];
    in->floating.fpr[19] = floating_out_53.fpr[19];
    in->floating.condition = floating_out_53.condition;
    return returned_53.v0;
}

uint32_t mhx_0894e128(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [31] = in->base.ra,
    };
    uint32_t visits_54 = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_45;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (168u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_9 = gpr[5] != gpr[4];
    if (take_branch_9) {
        goto block_45;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[5] = gpr[16] + (240u);
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (16u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (20u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[4] + (24u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (28u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (32u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[4] + (36u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (40u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (44u), 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[4] + (48u), 4u);
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[4] + (52u), 4u);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[4] + (56u), 4u);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, gpr[4] + (60u), 4u);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x38u, 4u, gpr[8]);
    memory->write(memory->context, gpr[5] + 0x3cu, 4u, gpr[4]);
    block_45: ;
    gpr[31] = 0x0894e1e4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    environment->call(memory->context, 0x088073f4u, 0x0894e1e4u, sp, arguments_45, &returned_45);
    gpr[1] = returned_45.at;
    gpr[2] = returned_45.v0;
    gpr[3] = returned_45.v1;
    gpr[4] = returned_45.a0;
    gpr[5] = returned_45.a1;
    gpr[6] = returned_45.a2;
    gpr[7] = returned_45.a3;
    gpr[8] = returned_45.t0;
    gpr[9] = returned_45.t1;
    gpr[10] = returned_45.t2;
    gpr[11] = returned_45.t3;
    gpr[12] = returned_45.t4;
    gpr[13] = returned_45.t5;
    gpr[14] = returned_45.t6;
    gpr[15] = returned_45.t7;
    gpr[24] = returned_45.t8;
    gpr[25] = returned_45.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (208u), 4u);
    gpr[8] = 0u | 0x0u;
    gpr[7] = ((memory->read(memory->context, gpr[4] + (64u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = (gpr[8] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_51 = gpr[5] == 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_51) {
        goto block_64;
    }
    gpr[5] = 0x40000000u;
    block_54: ;
    if (++visits_54 > 32u) abort();
    gpr[9] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[9] = memory->read(memory->context, gpr[9] + (192u), 4u);
    gpr[9] = gpr[9] & gpr[5];
    int take_branch_57 = gpr[9] != 0u;
    gpr[8] = gpr[8] + (1u);
    if (take_branch_57) {
        goto block_61;
    }
    gpr[4] = 0u | 0x0u;
    goto block_66;
    block_61: ;
    gpr[9] = (gpr[8] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_62 = gpr[9] != 0u;
    gpr[6] = gpr[6] + (4u);
    if (take_branch_62) {
        goto block_54;
    }
    block_64: ;
    gpr[4] = ((memory->read(memory->context, gpr[4] + (68u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] < 0x00000001u;
    block_66: ;
    int take_branch_66 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_66) {
        goto block_69;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_69: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0885fbf0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = memory->read(memory->context, gpr[4] + (172u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = gpr[5] == 0u;
    if (take_branch_3) {
        goto block_51;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (168u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_7 = gpr[6] != gpr[7];
    if (take_branch_7) {
        goto block_51;
    }
    gpr[7] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    int take_branch_10 = gpr[7] != 0u;
    if (take_branch_10) {
        gpr[5] = gpr[5] + (44u);
        goto block_23;
    }
    gpr[8] = (memory->read(memory->context, gpr[5] + (36u), 1u) & 0xffu);
    gpr[6] = 0u | 0x1u;
    int take_branch_14 = gpr[8] != gpr[6];
    if (take_branch_14) {
        gpr[5] = gpr[5] + (44u);
        goto block_23;
    }
    gpr[8] = (memory->read(memory->context, gpr[5] + (37u), 1u) & 0xffu);
    int take_branch_17 = gpr[8] != gpr[6];
    gpr[6] = 0u | 0x1u;
    if (take_branch_17) {
        goto block_22;
    }
    gpr[7] = gpr[7] + (1u);
    memory->write(memory->context, gpr[4] + 0x31du, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[7] & 0xffu);
    block_22: ;
    gpr[5] = gpr[5] + (44u);
    block_23: ;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = gpr[4] + (44u);
    gpr[7] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[7]);
    gpr[7] = fpr[14];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[7]);
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[4] + (112u), 2u) & 0xffffu);
    int take_branch_35 = gpr[5] == gpr[6];
    if (take_branch_35) {
        goto block_60;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (172u), 4u);
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, gpr[5] + 0x75u, 1u, gpr[6] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[4] + (172u), 4u);
    memory->write(memory->context, gpr[6] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (792u), 2u) & 0xffffu);
    gpr[6] = memory->read(memory->context, gpr[4] + (172u), 4u);
    memory->write(memory->context, gpr[6] + 0x318u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x70u, 2u, gpr[5] & 0xffffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_51: ;
    int take_branch_51 = gpr[4] == 0u;
    if (take_branch_51) {
        goto block_60;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_58 = gpr[6];
    gpr[31] = 0x0885fce0u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, target_58, 0x0885fce0u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
    memcpy(fpr, floating_out_58.fpr, sizeof floating_out_58.fpr);
    condition = floating_out_58.condition;
    gpr[1] = returned_58.at;
    gpr[2] = returned_58.v0;
    gpr[3] = returned_58.v1;
    gpr[4] = returned_58.a0;
    gpr[5] = returned_58.a1;
    gpr[6] = returned_58.a2;
    gpr[7] = returned_58.a3;
    gpr[8] = returned_58.t0;
    gpr[9] = returned_58.t1;
    gpr[10] = returned_58.t2;
    gpr[11] = returned_58.t3;
    gpr[12] = returned_58.t4;
    gpr[13] = returned_58.t5;
    gpr[14] = returned_58.t6;
    gpr[15] = returned_58.t7;
    gpr[24] = returned_58.t8;
    gpr[25] = returned_58.t9;
    block_60: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883839c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_28 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (808u), 1u) & 0xffu);
    gpr[6] = memory->read(memory->context, gpr[16] + (876u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[5] << 24u;
    gpr[7] = gpr[6] & 0x200u;
    gpr[17] = ((gpr[17] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    gpr[4] = 0u | 0x0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_11 = gpr[7] == 0u;
    gpr[6] = gpr[6] & 0x100u;
    if (take_branch_11) {
        goto block_21;
    }
    int take_branch_13 = gpr[6] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_13) {
        goto block_21;
    }
    memory->write(memory->context, gpr[16] + 0x328u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_21: ;
    int take_branch_21 = gpr[6] != 0u;
    if (take_branch_21) {
        gpr[4] = 0u - 1u;
        goto block_23;
    }
    block_23: ;
    int take_branch_23 = gpr[4] == 0u;
    gpr[6] = gpr[17] + gpr[4];
    if (take_branch_23) {
        goto block_43;
    }
    fpr[12] = 0u;
    gpr[17] = gpr[6] << 24u;
    gpr[17] = ((gpr[17] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    block_28: ;
    if (++visits_28 > 32u) abort();
    gpr[6] = (gpr[17] ^ 0x80000000u) < 0x80000009u;
    int take_branch_29 = gpr[6] == 0u;
    if (take_branch_29) {
        gpr[17] = 0u | 0x0u;
        goto block_31;
    }
    block_31: ;
    int take_branch_31 = (gpr[17] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_31) {
        gpr[17] = 0u | 0x8u;
        goto block_33;
    }
    block_33: ;
    gpr[6] = gpr[17] << 2u;
    gpr[6] = gpr[16] + gpr[6];
    fpr[13] = memory->read(memory->context, gpr[6] + 0x32cu, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_38 = condition == 0u;
    gpr[6] = gpr[17] + gpr[4];
    if (take_branch_38) {
        goto block_43;
    }
    gpr[17] = gpr[6] << 24u;
    gpr[17] = ((gpr[17] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    goto block_28;
    block_43: ;
    int take_branch_43 = gpr[5] == gpr[17];
    gpr[5] = 0x00010000u;
    if (take_branch_43) {
        goto block_48;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883845cu;
    gpr[5] = gpr[5] + (15u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08804544u, 0x0883845cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    memcpy(fpr, floating_out_46.fpr, sizeof floating_out_46.fpr);
    condition = floating_out_46.condition;
    gpr[1] = returned_46.at;
    gpr[2] = returned_46.v0;
    gpr[3] = returned_46.v1;
    gpr[4] = returned_46.a0;
    gpr[5] = returned_46.a1;
    gpr[6] = returned_46.a2;
    gpr[7] = returned_46.a3;
    gpr[8] = returned_46.t0;
    gpr[9] = returned_46.t1;
    gpr[10] = returned_46.t2;
    gpr[11] = returned_46.t3;
    gpr[12] = returned_46.t4;
    gpr[13] = returned_46.t5;
    gpr[14] = returned_46.t6;
    gpr[15] = returned_46.t7;
    gpr[24] = returned_46.t8;
    gpr[25] = returned_46.t9;
    block_48: ;
    memory->write(memory->context, gpr[16] + 0x328u, 1u, gpr[17] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08986950(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (44u), 1u) & 0xffu);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    int take_branch_4 = value_2 != 0u;
    if (take_branch_4) {
        uint32_t value_6 = memory->read(memory->context, in->base.registers.a0 + (36u), 4u);
        uint32_t value_7 = (memory->read(memory->context, in->base.registers.a0 + (45u), 1u) & 0xffu);
        int take_branch_7 = value_7 != 0u;
        uint32_t value_9 = 0u | 0x1u;
        if (take_branch_7) {
            uint32_t value_14 = memory->read(memory->context, value_6 + (40u), 4u);
            int take_branch_14 = value_14 != 0u;
            if (take_branch_14) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_17 = (memory->read(memory->context, value_6 + (46u), 1u) & 0xffu);
            int take_branch_17 = value_17 != 0u;
            uint32_t value_19 = 0u | 0x1u;
            if (take_branch_17) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_20 = memory->read(memory->context, value_6 + (24u), 4u);
            memory->write(memory->context, value_6 + 0x2eu, 1u, value_19 & 0xffu);
            uint32_t value_22 = (memory->read(memory->context, value_6 + (49u), 1u) & 0xffu);
            int take_branch_22 = value_22 == 0u;
            uint32_t value_24 = value_20 | 0u;
            if (take_branch_22) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_25 = (memory->read(memory->context, value_6 + (12u), 1u) & 0xffu);
            uint32_t value_26 = value_25 & 0x1u;
            int take_branch_26 = value_26 != 0u;
            if (take_branch_26) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t value_29 = memory->read(memory->context, value_6 + (8u), 4u);
            int take_branch_29 = value_29 == 0u;
            uint32_t value_31 = value_29 | 0u;
            if (take_branch_29) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                return in->base.registers.v0;
            }
            uint32_t target_31 = value_31;
            uint32_t value_33 = 0u | 0x2u;
            const uint32_t arguments_31[4] = { value_24, value_33, value_31, value_22 };
            mhx_call_registers returned_31;
            environment->call(memory->context, target_31, 0x089869d4u, sp, arguments_31, &returned_31);
            (void)memory->read(memory->context, sp + 16u, 4u);
            return returned_31.v0;
        }
        memory->write(memory->context, in->base.registers.a0 + 0x2du, 1u, value_9 & 0xffu);
        uint32_t value_11 = memory->read(memory->context, value_6 + (40u), 4u);
        uint32_t value_12 = value_11 - 1u;
        memory->write(memory->context, value_6 + 0x28u, 4u, value_12);
        uint32_t value_14 = memory->read(memory->context, value_6 + (40u), 4u);
        int take_branch_14 = value_14 != 0u;
        if (take_branch_14) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_17 = (memory->read(memory->context, value_6 + (46u), 1u) & 0xffu);
        int take_branch_17 = value_17 != 0u;
        uint32_t value_19 = 0u | 0x1u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_20 = memory->read(memory->context, value_6 + (24u), 4u);
        memory->write(memory->context, value_6 + 0x2eu, 1u, value_19 & 0xffu);
        uint32_t value_22 = (memory->read(memory->context, value_6 + (49u), 1u) & 0xffu);
        int take_branch_22 = value_22 == 0u;
        uint32_t value_24 = value_20 | 0u;
        if (take_branch_22) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_25 = (memory->read(memory->context, value_6 + (12u), 1u) & 0xffu);
        uint32_t value_26 = value_25 & 0x1u;
        int take_branch_26 = value_26 != 0u;
        if (take_branch_26) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_29 = memory->read(memory->context, value_6 + (8u), 4u);
        int take_branch_29 = value_29 == 0u;
        uint32_t value_31 = value_29 | 0u;
        if (take_branch_29) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t target_31 = value_31;
        uint32_t value_33 = 0u | 0x2u;
        const uint32_t arguments_31[4] = { value_24, value_33, value_31, value_22 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x089869d4u, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_31.v0;
    }
    uint32_t value_7 = (memory->read(memory->context, in->base.registers.a0 + (45u), 1u) & 0xffu);
    int take_branch_7 = value_7 != 0u;
    uint32_t value_9 = 0u | 0x1u;
    if (take_branch_7) {
        uint32_t value_14 = memory->read(memory->context, value_3 + (40u), 4u);
        int take_branch_14 = value_14 != 0u;
        if (take_branch_14) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_17 = (memory->read(memory->context, value_3 + (46u), 1u) & 0xffu);
        int take_branch_17 = value_17 != 0u;
        uint32_t value_19 = 0u | 0x1u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_20 = memory->read(memory->context, value_3 + (24u), 4u);
        memory->write(memory->context, value_3 + 0x2eu, 1u, value_19 & 0xffu);
        uint32_t value_22 = (memory->read(memory->context, value_3 + (49u), 1u) & 0xffu);
        int take_branch_22 = value_22 == 0u;
        uint32_t value_24 = value_20 | 0u;
        if (take_branch_22) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_25 = (memory->read(memory->context, value_3 + (12u), 1u) & 0xffu);
        uint32_t value_26 = value_25 & 0x1u;
        int take_branch_26 = value_26 != 0u;
        if (take_branch_26) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_29 = memory->read(memory->context, value_3 + (8u), 4u);
        int take_branch_29 = value_29 == 0u;
        uint32_t value_31 = value_29 | 0u;
        if (take_branch_29) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            return in->base.registers.v0;
        }
        uint32_t target_31 = value_31;
        uint32_t value_33 = 0u | 0x2u;
        const uint32_t arguments_31[4] = { value_24, value_33, value_31, value_22 };
        mhx_call_registers returned_31;
        environment->call(memory->context, target_31, 0x089869d4u, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 16u, 4u);
        return returned_31.v0;
    }
    memory->write(memory->context, in->base.registers.a0 + 0x2du, 1u, value_9 & 0xffu);
    uint32_t value_11 = memory->read(memory->context, value_3 + (40u), 4u);
    uint32_t value_12 = value_11 - 1u;
    memory->write(memory->context, value_3 + 0x28u, 4u, value_12);
    uint32_t value_14 = memory->read(memory->context, value_3 + (40u), 4u);
    int take_branch_14 = value_14 != 0u;
    if (take_branch_14) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_17 = (memory->read(memory->context, value_3 + (46u), 1u) & 0xffu);
    int take_branch_17 = value_17 != 0u;
    uint32_t value_19 = 0u | 0x1u;
    if (take_branch_17) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_20 = memory->read(memory->context, value_3 + (24u), 4u);
    memory->write(memory->context, value_3 + 0x2eu, 1u, value_19 & 0xffu);
    uint32_t value_22 = (memory->read(memory->context, value_3 + (49u), 1u) & 0xffu);
    int take_branch_22 = value_22 == 0u;
    uint32_t value_24 = value_20 | 0u;
    if (take_branch_22) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_25 = (memory->read(memory->context, value_3 + (12u), 1u) & 0xffu);
    uint32_t value_26 = value_25 & 0x1u;
    int take_branch_26 = value_26 != 0u;
    if (take_branch_26) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_29 = memory->read(memory->context, value_3 + (8u), 4u);
    int take_branch_29 = value_29 == 0u;
    uint32_t value_31 = value_29 | 0u;
    if (take_branch_29) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        return in->base.registers.v0;
    }
    uint32_t target_31 = value_31;
    uint32_t value_33 = 0u | 0x2u;
    const uint32_t arguments_31[4] = { value_24, value_33, value_31, value_22 };
    mhx_call_registers returned_31;
    environment->call(memory->context, target_31, 0x089869d4u, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_31.v0;
}

uint32_t mhx_08965924(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[31] = 0x08965934u;
    const uint32_t arguments_2[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_2;
    environment->call(memory->context, 0x08966cd8u, 0x08965934u, sp, arguments_2, &returned_2);
    gpr[1] = returned_2.at;
    gpr[2] = returned_2.v0;
    gpr[3] = returned_2.v1;
    gpr[4] = returned_2.a0;
    gpr[5] = returned_2.a1;
    gpr[6] = returned_2.a2;
    gpr[7] = returned_2.a3;
    gpr[8] = returned_2.t0;
    gpr[9] = returned_2.t1;
    gpr[10] = returned_2.t2;
    gpr[11] = returned_2.t3;
    gpr[12] = returned_2.t4;
    gpr[13] = returned_2.t5;
    gpr[14] = returned_2.t6;
    gpr[15] = returned_2.t7;
    gpr[24] = returned_2.t8;
    gpr[25] = returned_2.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        goto block_31;
    }
    gpr[2] = memory->read(memory->context, gpr[4] + (1364u), 4u);
    gpr[5] = 0x00080000u;
    gpr[5] = gpr[2] & gpr[5];
    int take_branch_10 = gpr[5] != 0u;
    gpr[5] = gpr[2] | 0x8u;
    if (take_branch_10) {
        goto block_27;
    }
    memory->write(memory->context, gpr[4] + 0x554u, 4u, gpr[5]);
    gpr[5] = gpr[5] & 0x10u;
    int take_branch_14 = gpr[5] == 0u;
    gpr[2] = memory->read(memory->context, gpr[4] + (1368u), 4u);
    if (take_branch_14) {
        goto block_24;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (1384u), 4u);
    gpr[5] = 0u | 0x100u;
    int take_branch_18 = gpr[4] != gpr[5];
    if (take_branch_18) {
        goto block_24;
    }
    gpr[2] = gpr[2] & 0x3u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_24: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_27: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_31: ;
    gpr[2] = 0u | 0x10u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_089249ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [18] = in->saved[2],
        [19] = in->saved[3],
        [31] = in->base.ra,
    };
    uint32_t visits_12 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_9 = gpr[4] == 0u;
    gpr[16] = gpr[5] | 0u;
    if (take_branch_9) {
        goto block_26;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (12u), 1u) & 0xffu);
    block_12: ;
    if (++visits_12 > 32u) abort();
    gpr[5] = gpr[5] & gpr[16];
    int take_branch_13 = gpr[5] == 0u;
    gpr[18] = memory->read(memory->context, gpr[4] + (0u), 4u);
    if (take_branch_13) {
        goto block_22;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[4] = gpr[17] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[31] = 0x08924a3cu;
    gpr[7] = 0u | 0x1u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x089250bcu, 0x08924a3cu, sp, arguments_18, &returned_18);
    gpr[1] = returned_18.at;
    gpr[2] = returned_18.v0;
    gpr[3] = returned_18.v1;
    gpr[4] = returned_18.a0;
    gpr[5] = returned_18.a1;
    gpr[6] = returned_18.a2;
    gpr[7] = returned_18.a3;
    gpr[8] = returned_18.t0;
    gpr[9] = returned_18.t1;
    gpr[10] = returned_18.t2;
    gpr[11] = returned_18.t3;
    gpr[12] = returned_18.t4;
    gpr[13] = returned_18.t5;
    gpr[14] = returned_18.t6;
    gpr[15] = returned_18.t7;
    gpr[24] = returned_18.t8;
    gpr[25] = returned_18.t9;
    gpr[4] = gpr[18] | 0u;
    goto block_24;
    block_22: ;
    gpr[19] = gpr[4] | 0u;
    gpr[4] = gpr[18] | 0u;
    block_24: ;
    int take_branch_24 = gpr[4] != 0u;
    if (take_branch_24) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (12u), 1u) & 0xffu);
        goto block_12;
    }
    block_26: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_08925204(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [18] = in->saved[2],
        [19] = in->saved[3],
        [31] = in->base.ra,
    };
    uint32_t visits_12 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = 0u | 0x0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_9 = gpr[4] == 0u;
    gpr[16] = gpr[5] | 0u;
    if (take_branch_9) {
        goto block_25;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (9u), 1u) & 0xffu);
    block_12: ;
    if (++visits_12 > 32u) abort();
    gpr[5] = gpr[5] & gpr[16];
    int take_branch_13 = gpr[5] == 0u;
    gpr[18] = memory->read(memory->context, gpr[4] + (0u), 4u);
    if (take_branch_13) {
        goto block_21;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08925250u;
    gpr[6] = gpr[19] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x08925600u, 0x08925250u, sp, arguments_17, &returned_17);
    gpr[1] = returned_17.at;
    gpr[2] = returned_17.v0;
    gpr[3] = returned_17.v1;
    gpr[4] = returned_17.a0;
    gpr[5] = returned_17.a1;
    gpr[6] = returned_17.a2;
    gpr[7] = returned_17.a3;
    gpr[8] = returned_17.t0;
    gpr[9] = returned_17.t1;
    gpr[10] = returned_17.t2;
    gpr[11] = returned_17.t3;
    gpr[12] = returned_17.t4;
    gpr[13] = returned_17.t5;
    gpr[14] = returned_17.t6;
    gpr[15] = returned_17.t7;
    gpr[24] = returned_17.t8;
    gpr[25] = returned_17.t9;
    gpr[4] = gpr[18] | 0u;
    goto block_23;
    block_21: ;
    gpr[19] = gpr[4] | 0u;
    gpr[4] = gpr[18] | 0u;
    block_23: ;
    int take_branch_23 = gpr[4] != 0u;
    if (take_branch_23) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (9u), 1u) & 0xffu);
        goto block_12;
    }
    block_25: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_08931374(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[5] = gpr[5] & 0x8u;
    int take_branch_6 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    if (take_branch_6) {
        goto block_41;
    }
    int take_branch_8 = gpr[4] == 0u;
    if (take_branch_8) {
        goto block_22;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_12 = gpr[5] != gpr[6];
    if (take_branch_12) {
        goto block_22;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (798u), 1u) & 0xffu);
    gpr[6] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31eu, 1u, gpr[5] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (852u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x374u, 2u, gpr[5] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    int take_branch_20 = gpr[4] == gpr[6];
    if (take_branch_20) {
        memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
        goto block_34;
    }
    block_22: ;
    gpr[31] = 0x089313d4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x088044dcu, 0x089313d4u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    memcpy(fpr, floating_out_22.fpr, sizeof floating_out_22.fpr);
    condition = floating_out_22.condition;
    gpr[1] = returned_22.at;
    gpr[2] = returned_22.v0;
    gpr[3] = returned_22.v1;
    gpr[4] = returned_22.a0;
    gpr[5] = returned_22.a1;
    gpr[6] = returned_22.a2;
    gpr[7] = returned_22.a3;
    gpr[8] = returned_22.t0;
    gpr[9] = returned_22.t1;
    gpr[10] = returned_22.t2;
    gpr[11] = returned_22.t3;
    gpr[12] = returned_22.t4;
    gpr[13] = returned_22.t5;
    gpr[14] = returned_22.t6;
    gpr[15] = returned_22.t7;
    gpr[24] = returned_22.t8;
    gpr[25] = returned_22.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089313e0u;
    fpr[12] = fpr[0];
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x088041e8u, 0x089313e0u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    memcpy(fpr, floating_out_25.fpr, sizeof floating_out_25.fpr);
    condition = floating_out_25.condition;
    gpr[1] = returned_25.at;
    gpr[2] = returned_25.v0;
    gpr[3] = returned_25.v1;
    gpr[4] = returned_25.a0;
    gpr[5] = returned_25.a1;
    gpr[6] = returned_25.a2;
    gpr[7] = returned_25.a3;
    gpr[8] = returned_25.t0;
    gpr[9] = returned_25.t1;
    gpr[10] = returned_25.t2;
    gpr[11] = returned_25.t3;
    gpr[12] = returned_25.t4;
    gpr[13] = returned_25.t5;
    gpr[14] = returned_25.t6;
    gpr[15] = returned_25.t7;
    gpr[24] = returned_25.t8;
    gpr[25] = returned_25.t9;
    int take_branch_27 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_27) {
        goto block_66;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_34: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31eu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_41: ;
    int take_branch_41 = gpr[4] == 0u;
    if (take_branch_41) {
        goto block_58;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_45 = gpr[5] != gpr[6];
    if (take_branch_45) {
        goto block_58;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    gpr[6] = 0u | 0x2u;
    int take_branch_49 = gpr[5] != gpr[6];
    if (take_branch_49) {
        goto block_58;
    }
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_58: ;
    int take_branch_58 = gpr[4] == 0u;
    if (take_branch_58) {
        gpr[4] = 0u | 0x3u;
        goto block_65;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_62 = gpr[5] == gpr[4];
    if (take_branch_62) {
        goto block_66;
    }
    gpr[4] = 0u | 0x3u;
    block_65: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_66: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08980800(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [18] = in->saved[2],
        [19] = in->saved[3],
        [31] = in->base.ra,
    };
    uint32_t visits_21 = 0u;
    uint32_t visits_33 = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[5] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[17] = memory->read(memory->context, gpr[18] + (28u), 4u);
    gpr[19] = gpr[6] & 0xffu;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0898082cu;
    gpr[5] = (memory->read(memory->context, gpr[17] + (3u), 1u) & 0xffu);
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x089806b0u, 0x0898082cu, sp, arguments_9, &returned_9);
    gpr[1] = returned_9.at;
    gpr[2] = returned_9.v0;
    gpr[3] = returned_9.v1;
    gpr[4] = returned_9.a0;
    gpr[5] = returned_9.a1;
    gpr[6] = returned_9.a2;
    gpr[7] = returned_9.a3;
    gpr[8] = returned_9.t0;
    gpr[9] = returned_9.t1;
    gpr[10] = returned_9.t2;
    gpr[11] = returned_9.t3;
    gpr[12] = returned_9.t4;
    gpr[13] = returned_9.t5;
    gpr[14] = returned_9.t6;
    gpr[15] = returned_9.t7;
    gpr[24] = returned_9.t8;
    gpr[25] = returned_9.t9;
    int take_branch_11 = gpr[19] == 0u;
    gpr[16] = gpr[2] | 0u;
    if (take_branch_11) {
        goto block_16;
    }
    gpr[5] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[31] = 0x08980840u;
    gpr[4] = gpr[16] + (28u);
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08922bdcu, 0x08980840u, sp, arguments_14, &returned_14);
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    block_16: ;
    gpr[5] = (memory->read(memory->context, gpr[17] + (6u), 2u) & 0xffffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[4] < gpr[5];
    int take_branch_19 = gpr[5] == 0u;
    if (take_branch_19) {
        memory->write(memory->context, gpr[17] + 0x4u, 2u, 0u & 0xffffu);
        goto block_28;
    }
    block_21: ;
    if (++visits_21 > 32u) abort();
    memory->write(memory->context, gpr[18] + 0x16u, 1u, 0u & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[17] + (6u), 2u) & 0xffffu);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = gpr[4] < gpr[5];
    int take_branch_25 = gpr[5] != 0u;
    gpr[18] = gpr[18] + (32u);
    if (take_branch_25) {
        goto block_21;
    }
    memory->write(memory->context, gpr[17] + 0x4u, 2u, 0u & 0xffffu);
    block_28: ;
    gpr[6] = gpr[16] + (4u);
    gpr[5] = memory->read(memory->context, gpr[6] + (16u), 4u);
    int take_branch_30 = gpr[5] == gpr[17];
    gpr[4] = memory->read(memory->context, gpr[17] + (16u), 4u);
    if (take_branch_30) {
        goto block_36;
    }
    gpr[6] = gpr[5] | 0u;
    block_33: ;
    if (++visits_33 > 32u) abort();
    gpr[5] = memory->read(memory->context, gpr[6] + (16u), 4u);
    int take_branch_34 = gpr[5] != gpr[17];
    if (take_branch_34) {
        gpr[6] = gpr[5] | 0u;
        goto block_33;
    }
    block_36: ;
    memory->write(memory->context, gpr[6] + 0x10u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (24u), 4u);
    int take_branch_38 = gpr[4] == gpr[17];
    if (take_branch_38) {
        memory->write(memory->context, gpr[16] + 0x18u, 4u, gpr[6]);
        goto block_40;
    }
    block_40: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_08933b40(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_20 = value_7 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_24 = value_3 | 0u;
        const uint32_t arguments_22[4] = { value_24, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x088040d8u, 0x08933ba0u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_26 = 0xc4070000u;
        uint32_t value_27 = value_26;
        uint32_t value_28 = mhx_float32(value_25) <= mhx_float32(value_27);
        int take_branch_29 = value_28 == 0u;
        if (take_branch_29) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_22.fpr[0];
            in->floating.fpr[1] = floating_out_22.fpr[1];
            in->floating.fpr[2] = floating_out_22.fpr[2];
            in->floating.fpr[3] = floating_out_22.fpr[3];
            in->floating.fpr[4] = floating_out_22.fpr[4];
            in->floating.fpr[5] = floating_out_22.fpr[5];
            in->floating.fpr[6] = floating_out_22.fpr[6];
            in->floating.fpr[7] = floating_out_22.fpr[7];
            in->floating.fpr[8] = floating_out_22.fpr[8];
            in->floating.fpr[9] = floating_out_22.fpr[9];
            in->floating.fpr[10] = floating_out_22.fpr[10];
            in->floating.fpr[11] = floating_out_22.fpr[11];
            in->floating.fpr[12] = value_27;
            in->floating.fpr[13] = value_25;
            in->floating.fpr[14] = floating_out_22.fpr[14];
            in->floating.fpr[15] = floating_out_22.fpr[15];
            in->floating.fpr[16] = floating_out_22.fpr[16];
            in->floating.fpr[17] = floating_out_22.fpr[17];
            in->floating.fpr[18] = floating_out_22.fpr[18];
            in->floating.fpr[19] = floating_out_22.fpr[19];
            in->floating.condition = value_28;
            return returned_22.v0;
        }
        uint32_t value_32 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
        uint32_t value_33 = 0u;
        memory->write(memory->context, value_3 + 0x30u, 4u, value_27);
        memory->write(memory->context, value_3 + 0x48u, 4u, value_33);
        uint32_t value_36 = value_32 + (1u);
        memory->write(memory->context, value_3 + 0x25u, 1u, value_36 & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_22.fpr[0];
        in->floating.fpr[1] = floating_out_22.fpr[1];
        in->floating.fpr[2] = floating_out_22.fpr[2];
        in->floating.fpr[3] = floating_out_22.fpr[3];
        in->floating.fpr[4] = floating_out_22.fpr[4];
        in->floating.fpr[5] = floating_out_22.fpr[5];
        in->floating.fpr[6] = floating_out_22.fpr[6];
        in->floating.fpr[7] = floating_out_22.fpr[7];
        in->floating.fpr[8] = floating_out_22.fpr[8];
        in->floating.fpr[9] = floating_out_22.fpr[9];
        in->floating.fpr[10] = floating_out_22.fpr[10];
        in->floating.fpr[11] = floating_out_22.fpr[11];
        in->floating.fpr[12] = value_27;
        in->floating.fpr[13] = value_33;
        in->floating.fpr[14] = floating_out_22.fpr[14];
        in->floating.fpr[15] = floating_out_22.fpr[15];
        in->floating.fpr[16] = floating_out_22.fpr[16];
        in->floating.fpr[17] = floating_out_22.fpr[17];
        in->floating.fpr[18] = floating_out_22.fpr[18];
        in->floating.fpr[19] = floating_out_22.fpr[19];
        in->floating.condition = value_28;
        return returned_22.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = 0x00010000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_12 = value_9 + (19u);
    const uint32_t arguments_10[4] = { value_10, value_12, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08804544u, 0x08933b70u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = 0xbe190000u;
    uint32_t value_14 = value_13 | 0x999au;
    uint32_t value_15 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_16 = value_14;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_16);
    uint32_t value_18 = value_15 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_18 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_10.fpr[0];
    in->floating.fpr[1] = floating_out_10.fpr[1];
    in->floating.fpr[2] = floating_out_10.fpr[2];
    in->floating.fpr[3] = floating_out_10.fpr[3];
    in->floating.fpr[4] = floating_out_10.fpr[4];
    in->floating.fpr[5] = floating_out_10.fpr[5];
    in->floating.fpr[6] = floating_out_10.fpr[6];
    in->floating.fpr[7] = floating_out_10.fpr[7];
    in->floating.fpr[8] = floating_out_10.fpr[8];
    in->floating.fpr[9] = floating_out_10.fpr[9];
    in->floating.fpr[10] = floating_out_10.fpr[10];
    in->floating.fpr[11] = floating_out_10.fpr[11];
    in->floating.fpr[12] = value_16;
    in->floating.fpr[13] = floating_out_10.fpr[13];
    in->floating.fpr[14] = floating_out_10.fpr[14];
    in->floating.fpr[15] = floating_out_10.fpr[15];
    in->floating.fpr[16] = floating_out_10.fpr[16];
    in->floating.fpr[17] = floating_out_10.fpr[17];
    in->floating.fpr[18] = floating_out_10.fpr[18];
    in->floating.fpr[19] = floating_out_10.fpr[19];
    in->floating.condition = floating_out_10.condition;
    return returned_10.v0;
}

uint32_t mhx_08933c40(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_20 = value_7 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_24 = value_3 | 0u;
        const uint32_t arguments_22[4] = { value_24, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x088040d8u, 0x08933ca0u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_26 = 0xc3fa0000u;
        uint32_t value_27 = value_26;
        uint32_t value_28 = mhx_float32(value_25) < mhx_float32(value_27);
        int take_branch_29 = value_28 != 0u;
        uint32_t value_31 = 0u | 0x2u;
        if (take_branch_29) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_22.fpr[0];
            in->floating.fpr[1] = floating_out_22.fpr[1];
            in->floating.fpr[2] = floating_out_22.fpr[2];
            in->floating.fpr[3] = floating_out_22.fpr[3];
            in->floating.fpr[4] = floating_out_22.fpr[4];
            in->floating.fpr[5] = floating_out_22.fpr[5];
            in->floating.fpr[6] = floating_out_22.fpr[6];
            in->floating.fpr[7] = floating_out_22.fpr[7];
            in->floating.fpr[8] = floating_out_22.fpr[8];
            in->floating.fpr[9] = floating_out_22.fpr[9];
            in->floating.fpr[10] = floating_out_22.fpr[10];
            in->floating.fpr[11] = floating_out_22.fpr[11];
            in->floating.fpr[12] = value_25;
            in->floating.fpr[13] = value_27;
            in->floating.fpr[14] = floating_out_22.fpr[14];
            in->floating.fpr[15] = floating_out_22.fpr[15];
            in->floating.fpr[16] = floating_out_22.fpr[16];
            in->floating.fpr[17] = floating_out_22.fpr[17];
            in->floating.fpr[18] = floating_out_22.fpr[18];
            in->floating.fpr[19] = floating_out_22.fpr[19];
            in->floating.condition = value_28;
            return returned_22.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_22.fpr[0];
        in->floating.fpr[1] = floating_out_22.fpr[1];
        in->floating.fpr[2] = floating_out_22.fpr[2];
        in->floating.fpr[3] = floating_out_22.fpr[3];
        in->floating.fpr[4] = floating_out_22.fpr[4];
        in->floating.fpr[5] = floating_out_22.fpr[5];
        in->floating.fpr[6] = floating_out_22.fpr[6];
        in->floating.fpr[7] = floating_out_22.fpr[7];
        in->floating.fpr[8] = floating_out_22.fpr[8];
        in->floating.fpr[9] = floating_out_22.fpr[9];
        in->floating.fpr[10] = floating_out_22.fpr[10];
        in->floating.fpr[11] = floating_out_22.fpr[11];
        in->floating.fpr[12] = value_25;
        in->floating.fpr[13] = value_27;
        in->floating.fpr[14] = floating_out_22.fpr[14];
        in->floating.fpr[15] = floating_out_22.fpr[15];
        in->floating.fpr[16] = floating_out_22.fpr[16];
        in->floating.fpr[17] = floating_out_22.fpr[17];
        in->floating.fpr[18] = floating_out_22.fpr[18];
        in->floating.fpr[19] = floating_out_22.fpr[19];
        in->floating.condition = value_28;
        return returned_22.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = 0x00010000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_12 = value_9 + (18u);
    const uint32_t arguments_10[4] = { value_10, value_12, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08804544u, 0x08933c70u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = 0x3e990000u;
    uint32_t value_14 = value_13 | 0x999au;
    uint32_t value_15 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_16 = value_14;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_16);
    uint32_t value_18 = value_15 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_18 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_10.fpr[0];
    in->floating.fpr[1] = floating_out_10.fpr[1];
    in->floating.fpr[2] = floating_out_10.fpr[2];
    in->floating.fpr[3] = floating_out_10.fpr[3];
    in->floating.fpr[4] = floating_out_10.fpr[4];
    in->floating.fpr[5] = floating_out_10.fpr[5];
    in->floating.fpr[6] = floating_out_10.fpr[6];
    in->floating.fpr[7] = floating_out_10.fpr[7];
    in->floating.fpr[8] = floating_out_10.fpr[8];
    in->floating.fpr[9] = floating_out_10.fpr[9];
    in->floating.fpr[10] = floating_out_10.fpr[10];
    in->floating.fpr[11] = floating_out_10.fpr[11];
    in->floating.fpr[12] = value_16;
    in->floating.fpr[13] = floating_out_10.fpr[13];
    in->floating.fpr[14] = floating_out_10.fpr[14];
    in->floating.fpr[15] = floating_out_10.fpr[15];
    in->floating.fpr[16] = floating_out_10.fpr[16];
    in->floating.fpr[17] = floating_out_10.fpr[17];
    in->floating.fpr[18] = floating_out_10.fpr[18];
    in->floating.fpr[19] = floating_out_10.fpr[19];
    in->floating.condition = floating_out_10.condition;
    return returned_10.v0;
}

uint32_t mhx_0893d45c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_20 = value_7 == 0u;
        if (take_branch_20) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.base.registers.v0;
        }
        uint32_t value_24 = value_3 | 0u;
        const uint32_t arguments_22[4] = { value_24, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_22;
        const mhx_floating_registers floating_in_22 = {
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
        mhx_floating_return floating_out_22;
        environment->call(memory->context, 0x088040d8u, 0x0893d4bcu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
        uint32_t value_25 = memory->read(memory->context, value_3 + 0x30u, 4u);
        uint32_t value_26 = 0xc1e00000u;
        uint32_t value_27 = value_26;
        uint32_t value_28 = mhx_float32(value_25) < mhx_float32(value_27);
        int take_branch_29 = value_28 != 0u;
        uint32_t value_31 = 0u | 0x2u;
        if (take_branch_29) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_22.fpr[0];
            in->floating.fpr[1] = floating_out_22.fpr[1];
            in->floating.fpr[2] = floating_out_22.fpr[2];
            in->floating.fpr[3] = floating_out_22.fpr[3];
            in->floating.fpr[4] = floating_out_22.fpr[4];
            in->floating.fpr[5] = floating_out_22.fpr[5];
            in->floating.fpr[6] = floating_out_22.fpr[6];
            in->floating.fpr[7] = floating_out_22.fpr[7];
            in->floating.fpr[8] = floating_out_22.fpr[8];
            in->floating.fpr[9] = floating_out_22.fpr[9];
            in->floating.fpr[10] = floating_out_22.fpr[10];
            in->floating.fpr[11] = floating_out_22.fpr[11];
            in->floating.fpr[12] = value_25;
            in->floating.fpr[13] = value_27;
            in->floating.fpr[14] = floating_out_22.fpr[14];
            in->floating.fpr[15] = floating_out_22.fpr[15];
            in->floating.fpr[16] = floating_out_22.fpr[16];
            in->floating.fpr[17] = floating_out_22.fpr[17];
            in->floating.fpr[18] = floating_out_22.fpr[18];
            in->floating.fpr[19] = floating_out_22.fpr[19];
            in->floating.condition = value_28;
            return returned_22.v0;
        }
        memory->write(memory->context, value_3 + 0x24u, 1u, value_31 & 0xffu);
        memory->write(memory->context, value_3 + 0x25u, 1u, 0u & 0xffu);
        memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_22.fpr[0];
        in->floating.fpr[1] = floating_out_22.fpr[1];
        in->floating.fpr[2] = floating_out_22.fpr[2];
        in->floating.fpr[3] = floating_out_22.fpr[3];
        in->floating.fpr[4] = floating_out_22.fpr[4];
        in->floating.fpr[5] = floating_out_22.fpr[5];
        in->floating.fpr[6] = floating_out_22.fpr[6];
        in->floating.fpr[7] = floating_out_22.fpr[7];
        in->floating.fpr[8] = floating_out_22.fpr[8];
        in->floating.fpr[9] = floating_out_22.fpr[9];
        in->floating.fpr[10] = floating_out_22.fpr[10];
        in->floating.fpr[11] = floating_out_22.fpr[11];
        in->floating.fpr[12] = value_25;
        in->floating.fpr[13] = value_27;
        in->floating.fpr[14] = floating_out_22.fpr[14];
        in->floating.fpr[15] = floating_out_22.fpr[15];
        in->floating.fpr[16] = floating_out_22.fpr[16];
        in->floating.fpr[17] = floating_out_22.fpr[17];
        in->floating.fpr[18] = floating_out_22.fpr[18];
        in->floating.fpr[19] = floating_out_22.fpr[19];
        in->floating.condition = value_28;
        return returned_22.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    uint32_t value_9 = 0x00010000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_10 = value_3 | 0u;
    uint32_t value_12 = value_9 + (18u);
    const uint32_t arguments_10[4] = { value_10, value_12, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_10;
    const mhx_floating_registers floating_in_10 = {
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
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08804544u, 0x0893d48cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    uint32_t value_13 = 0x3e990000u;
    uint32_t value_14 = value_13 | 0x999au;
    uint32_t value_15 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_16 = value_14;
    memory->write(memory->context, value_3 + 0x54u, 4u, value_16);
    uint32_t value_18 = value_15 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_18 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_10.fpr[0];
    in->floating.fpr[1] = floating_out_10.fpr[1];
    in->floating.fpr[2] = floating_out_10.fpr[2];
    in->floating.fpr[3] = floating_out_10.fpr[3];
    in->floating.fpr[4] = floating_out_10.fpr[4];
    in->floating.fpr[5] = floating_out_10.fpr[5];
    in->floating.fpr[6] = floating_out_10.fpr[6];
    in->floating.fpr[7] = floating_out_10.fpr[7];
    in->floating.fpr[8] = floating_out_10.fpr[8];
    in->floating.fpr[9] = floating_out_10.fpr[9];
    in->floating.fpr[10] = floating_out_10.fpr[10];
    in->floating.fpr[11] = floating_out_10.fpr[11];
    in->floating.fpr[12] = value_16;
    in->floating.fpr[13] = floating_out_10.fpr[13];
    in->floating.fpr[14] = floating_out_10.fpr[14];
    in->floating.fpr[15] = floating_out_10.fpr[15];
    in->floating.fpr[16] = floating_out_10.fpr[16];
    in->floating.fpr[17] = floating_out_10.fpr[17];
    in->floating.fpr[18] = floating_out_10.fpr[18];
    in->floating.fpr[19] = floating_out_10.fpr[19];
    in->floating.condition = floating_out_10.condition;
    return returned_10.v0;
}

uint32_t mhx_089408f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    gpr[5] = memory->read(memory->context, gpr[4] + (112u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = gpr[5] == 0u;
    if (take_branch_3) {
        goto block_9;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (116u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_7 = gpr[6] == gpr[7];
    if (take_branch_7) {
        gpr[6] = (memory->read(memory->context, gpr[5] + (37u), 1u) & 0xffu);
        goto block_21;
    }
    block_9: ;
    int take_branch_9 = gpr[4] == 0u;
    if (take_branch_9) {
        goto block_35;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_16 = gpr[6];
    gpr[31] = 0x08940940u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x08940940u, sp, arguments_16, &returned_16);
    gpr[1] = returned_16.at;
    gpr[2] = returned_16.v0;
    gpr[3] = returned_16.v1;
    gpr[4] = returned_16.a0;
    gpr[5] = returned_16.a1;
    gpr[6] = returned_16.a2;
    gpr[7] = returned_16.a3;
    gpr[8] = returned_16.t0;
    gpr[9] = returned_16.t1;
    gpr[10] = returned_16.t2;
    gpr[11] = returned_16.t3;
    gpr[12] = returned_16.t4;
    gpr[13] = returned_16.t5;
    gpr[14] = returned_16.t6;
    gpr[15] = returned_16.t7;
    gpr[24] = returned_16.t8;
    gpr[25] = returned_16.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_21: ;
    gpr[7] = 0u | 0x1u;
    int take_branch_22 = gpr[6] != gpr[7];
    if (take_branch_22) {
        memory->write(memory->context, gpr[4] + 0x6cu, 1u, 0u & 0xffu);
        goto block_33;
    }
    gpr[5] = (memory->read(memory->context, gpr[5] + (38u), 1u) & 0xffu);
    gpr[6] = 0u | 0x5u;
    int take_branch_26 = gpr[5] == gpr[6];
    gpr[6] = 0u | 0x2u;
    if (take_branch_26) {
        goto block_30;
    }
    int take_branch_28 = gpr[5] != gpr[6];
    if (take_branch_28) {
        memory->write(memory->context, gpr[4] + 0x6cu, 1u, 0u & 0xffu);
        goto block_33;
    }
    block_30: ;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    goto block_33;
    block_33: ;
    gpr[31] = 0x08940984u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x08807100u, 0x08940984u, sp, arguments_33, &returned_33);
    gpr[1] = returned_33.at;
    gpr[2] = returned_33.v0;
    gpr[3] = returned_33.v1;
    gpr[4] = returned_33.a0;
    gpr[5] = returned_33.a1;
    gpr[6] = returned_33.a2;
    gpr[7] = returned_33.a3;
    gpr[8] = returned_33.t0;
    gpr[9] = returned_33.t1;
    gpr[10] = returned_33.t2;
    gpr[11] = returned_33.t3;
    gpr[12] = returned_33.t4;
    gpr[13] = returned_33.t5;
    gpr[14] = returned_33.t6;
    gpr[15] = returned_33.t7;
    gpr[24] = returned_33.t8;
    gpr[25] = returned_33.t9;
    block_35: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_0894376c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    gpr[5] = memory->read(memory->context, gpr[4] + (112u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = gpr[5] == 0u;
    if (take_branch_3) {
        goto block_9;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (116u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_7 = gpr[6] == gpr[7];
    if (take_branch_7) {
        gpr[6] = (memory->read(memory->context, gpr[5] + (37u), 1u) & 0xffu);
        goto block_21;
    }
    block_9: ;
    int take_branch_9 = gpr[4] == 0u;
    if (take_branch_9) {
        goto block_35;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_16 = gpr[6];
    gpr[31] = 0x089437b4u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x089437b4u, sp, arguments_16, &returned_16);
    gpr[1] = returned_16.at;
    gpr[2] = returned_16.v0;
    gpr[3] = returned_16.v1;
    gpr[4] = returned_16.a0;
    gpr[5] = returned_16.a1;
    gpr[6] = returned_16.a2;
    gpr[7] = returned_16.a3;
    gpr[8] = returned_16.t0;
    gpr[9] = returned_16.t1;
    gpr[10] = returned_16.t2;
    gpr[11] = returned_16.t3;
    gpr[12] = returned_16.t4;
    gpr[13] = returned_16.t5;
    gpr[14] = returned_16.t6;
    gpr[15] = returned_16.t7;
    gpr[24] = returned_16.t8;
    gpr[25] = returned_16.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_21: ;
    gpr[7] = 0u | 0x1u;
    int take_branch_22 = gpr[6] != gpr[7];
    if (take_branch_22) {
        memory->write(memory->context, gpr[4] + 0x6cu, 1u, 0u & 0xffu);
        goto block_33;
    }
    gpr[5] = (memory->read(memory->context, gpr[5] + (38u), 1u) & 0xffu);
    gpr[6] = 0u | 0x5u;
    int take_branch_26 = gpr[5] == gpr[6];
    gpr[6] = 0u | 0x2u;
    if (take_branch_26) {
        goto block_30;
    }
    int take_branch_28 = gpr[5] != gpr[6];
    if (take_branch_28) {
        memory->write(memory->context, gpr[4] + 0x6cu, 1u, 0u & 0xffu);
        goto block_33;
    }
    block_30: ;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    goto block_33;
    block_33: ;
    gpr[31] = 0x089437f8u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x08807100u, 0x089437f8u, sp, arguments_33, &returned_33);
    gpr[1] = returned_33.at;
    gpr[2] = returned_33.v0;
    gpr[3] = returned_33.v1;
    gpr[4] = returned_33.a0;
    gpr[5] = returned_33.a1;
    gpr[6] = returned_33.a2;
    gpr[7] = returned_33.a3;
    gpr[8] = returned_33.t0;
    gpr[9] = returned_33.t1;
    gpr[10] = returned_33.t2;
    gpr[11] = returned_33.t3;
    gpr[12] = returned_33.t4;
    gpr[13] = returned_33.t5;
    gpr[14] = returned_33.t6;
    gpr[15] = returned_33.t7;
    gpr[24] = returned_33.t8;
    gpr[25] = returned_33.t9;
    block_35: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_088c6cfc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != gpr[6];
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    if (take_branch_4) {
        goto block_21;
    }
    gpr[5] = 0x454e0000u;
    fpr[13] = fpr[12];
    gpr[5] = gpr[5] | 0x4000u;
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_12 = condition != 0u;
    if (take_branch_12) {
        goto block_33;
    }
    fpr[13] = 0u;
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    gpr[31] = 0x088c6d44u;
    memory->write(memory->context, gpr[4] + 0x44u, 4u, fpr[13]);
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x088cb528u, 0x088c6d44u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    memcpy(fpr, floating_out_16.fpr, sizeof floating_out_16.fpr);
    condition = floating_out_16.condition;
    gpr[1] = returned_16.at;
    gpr[2] = returned_16.v0;
    gpr[3] = returned_16.v1;
    gpr[4] = returned_16.a0;
    gpr[5] = returned_16.a1;
    gpr[6] = returned_16.a2;
    gpr[7] = returned_16.a3;
    gpr[8] = returned_16.t0;
    gpr[9] = returned_16.t1;
    gpr[10] = returned_16.t2;
    gpr[11] = returned_16.t3;
    gpr[12] = returned_16.t4;
    gpr[13] = returned_16.t5;
    gpr[14] = returned_16.t6;
    gpr[15] = returned_16.t7;
    gpr[24] = returned_16.t8;
    gpr[25] = returned_16.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_21: ;
    gpr[5] = 0x45450000u;
    fpr[13] = fpr[12];
    gpr[5] = gpr[5] | 0x8000u;
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_27 = condition == 0u;
    if (take_branch_27) {
        goto block_33;
    }
    fpr[13] = 0u;
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    gpr[31] = 0x088c6d80u;
    memory->write(memory->context, gpr[4] + 0x44u, 4u, fpr[13]);
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x088cb528u, 0x088c6d80u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    memcpy(fpr, floating_out_31.fpr, sizeof floating_out_31.fpr);
    condition = floating_out_31.condition;
    gpr[1] = returned_31.at;
    gpr[2] = returned_31.v0;
    gpr[3] = returned_31.v1;
    gpr[4] = returned_31.a0;
    gpr[5] = returned_31.a1;
    gpr[6] = returned_31.a2;
    gpr[7] = returned_31.a3;
    gpr[8] = returned_31.t0;
    gpr[9] = returned_31.t1;
    gpr[10] = returned_31.t2;
    gpr[11] = returned_31.t3;
    gpr[12] = returned_31.t4;
    gpr[13] = returned_31.t5;
    gpr[14] = returned_31.t6;
    gpr[15] = returned_31.t7;
    gpr[24] = returned_31.t8;
    gpr[25] = returned_31.t9;
    block_33: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08930be0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = value_2 & 0x8u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_6 = value_5 == 0u;
    if (take_branch_6) {
        int take_branch_23 = value_4 == 0u;
        if (take_branch_23) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_26 = memory->read(memory->context, value_4 + (176u), 4u);
        uint32_t value_27 = 0u | 0x3u;
        uint32_t value_28 = value_26 + (8u);
        uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_4 + value_29;
        const uint32_t arguments_30[4] = { value_32, value_27, value_29, value_30 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x08930c60u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    uint32_t value_9 = memory->read(memory->context, value_4 + (112u), 4u);
    int take_branch_9 = value_9 == 0u;
    if (take_branch_9) {
        memory->write(memory->context, value_4 + 0x31eu, 1u, 0u & 0xffu);
        int take_branch_23 = value_4 == 0u;
        if (take_branch_23) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_26 = memory->read(memory->context, value_4 + (176u), 4u);
        uint32_t value_27 = 0u | 0x3u;
        uint32_t value_28 = value_26 + (8u);
        uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_4 + value_29;
        const uint32_t arguments_30[4] = { value_32, value_27, value_29, value_30 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x08930c60u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    uint32_t value_12 = memory->read(memory->context, value_4 + (116u), 4u);
    uint32_t value_13 = memory->read(memory->context, value_9 + (8u), 4u);
    int take_branch_13 = value_12 != value_13;
    if (take_branch_13) {
        memory->write(memory->context, value_4 + 0x31eu, 1u, 0u & 0xffu);
        int take_branch_23 = value_4 == 0u;
        if (take_branch_23) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return in->base.registers.v0;
        }
        uint32_t value_26 = memory->read(memory->context, value_4 + (176u), 4u);
        uint32_t value_27 = 0u | 0x3u;
        uint32_t value_28 = value_26 + (8u);
        uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
        uint32_t target_30 = value_30;
        uint32_t value_32 = value_4 + value_29;
        const uint32_t arguments_30[4] = { value_32, value_27, value_29, value_30 };
        mhx_call_registers returned_30;
        environment->call(memory->context, target_30, 0x08930c60u, sp, arguments_30, &returned_30);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_30.v0;
    }
    uint32_t value_16 = memory->read(memory->context, value_9 + (176u), 4u);
    uint32_t value_17 = 0u | 0x3u;
    uint32_t value_18 = value_16 + (8u);
    uint32_t value_19 = ((memory->read(memory->context, value_18 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = memory->read(memory->context, value_18 + (4u), 4u);
    uint32_t target_20 = value_20;
    uint32_t value_22 = value_9 + value_19;
    const uint32_t arguments_20[4] = { value_22, value_17, value_20, value_19 };
    mhx_call_registers returned_20;
    environment->call(memory->context, target_20, 0x08930c38u, sp, arguments_20, &returned_20);
    memory->write(memory->context, value_4 + 0x31eu, 1u, 0u & 0xffu);
    int take_branch_23 = value_4 == 0u;
    if (take_branch_23) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_20.v0;
    }
    uint32_t value_26 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_27 = 0u | 0x3u;
    uint32_t value_28 = value_26 + (8u);
    uint32_t value_29 = ((memory->read(memory->context, value_28 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_30 = memory->read(memory->context, value_28 + (4u), 4u);
    uint32_t target_30 = value_30;
    uint32_t value_32 = value_4 + value_29;
    const uint32_t arguments_30[4] = { value_32, value_27, value_29, value_30 };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x08930c60u, sp, arguments_30, &returned_30);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_30.v0;
}

uint32_t mhx_088b95e8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0x4000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != gpr[6];
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    if (take_branch_4) {
        goto block_21;
    }
    gpr[5] = 0x458f0000u;
    fpr[13] = fpr[12];
    gpr[5] = gpr[5] | 0xc000u;
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_12 = condition != 0u;
    if (take_branch_12) {
        goto block_32;
    }
    fpr[13] = 0u;
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    gpr[31] = 0x088b9630u;
    memory->write(memory->context, gpr[4] + 0x44u, 4u, fpr[13]);
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x088bce8cu, 0x088b9630u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    memcpy(fpr, floating_out_16.fpr, sizeof floating_out_16.fpr);
    condition = floating_out_16.condition;
    gpr[1] = returned_16.at;
    gpr[2] = returned_16.v0;
    gpr[3] = returned_16.v1;
    gpr[4] = returned_16.a0;
    gpr[5] = returned_16.a1;
    gpr[6] = returned_16.a2;
    gpr[7] = returned_16.a3;
    gpr[8] = returned_16.t0;
    gpr[9] = returned_16.t1;
    gpr[10] = returned_16.t2;
    gpr[11] = returned_16.t3;
    gpr[12] = returned_16.t4;
    gpr[13] = returned_16.t5;
    gpr[14] = returned_16.t6;
    gpr[15] = returned_16.t7;
    gpr[24] = returned_16.t8;
    gpr[25] = returned_16.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_21: ;
    fpr[13] = fpr[12];
    gpr[5] = 0x458c0000u;
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_26 = condition == 0u;
    if (take_branch_26) {
        goto block_32;
    }
    fpr[13] = 0u;
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    gpr[31] = 0x088b9668u;
    memory->write(memory->context, gpr[4] + 0x44u, 4u, fpr[13]);
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088bce8cu, 0x088b9668u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memcpy(fpr, floating_out_30.fpr, sizeof floating_out_30.fpr);
    condition = floating_out_30.condition;
    gpr[1] = returned_30.at;
    gpr[2] = returned_30.v0;
    gpr[3] = returned_30.v1;
    gpr[4] = returned_30.a0;
    gpr[5] = returned_30.a1;
    gpr[6] = returned_30.a2;
    gpr[7] = returned_30.a3;
    gpr[8] = returned_30.t0;
    gpr[9] = returned_30.t1;
    gpr[10] = returned_30.t2;
    gpr[11] = returned_30.t3;
    gpr[12] = returned_30.t4;
    gpr[13] = returned_30.t5;
    gpr[14] = returned_30.t6;
    gpr[15] = returned_30.t7;
    gpr[24] = returned_30.t8;
    gpr[25] = returned_30.t9;
    block_32: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08980624(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [31] = in->base.ra,
    };
    uint32_t visits_17 = 0u;
    uint32_t visits_19 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[5] & 0xffu;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08980644u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089806b0u, 0x08980644u, sp, arguments_6, &returned_6);
    gpr[1] = returned_6.at;
    gpr[2] = returned_6.v0;
    gpr[3] = returned_6.v1;
    gpr[4] = returned_6.a0;
    gpr[5] = returned_6.a1;
    gpr[6] = returned_6.a2;
    gpr[7] = returned_6.a3;
    gpr[8] = returned_6.t0;
    gpr[9] = returned_6.t1;
    gpr[10] = returned_6.t2;
    gpr[11] = returned_6.t3;
    gpr[12] = returned_6.t4;
    gpr[13] = returned_6.t5;
    gpr[14] = returned_6.t6;
    gpr[15] = returned_6.t7;
    gpr[24] = returned_6.t8;
    gpr[25] = returned_6.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_9 = gpr[4] == 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_9) {
        goto block_27;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (16u), 4u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, 0u);
    gpr[4] = gpr[5] | 0u;
    int take_branch_14 = gpr[4] == 0u;
    if (take_branch_14) {
        gpr[4] = gpr[16] | 0u;
        goto block_28;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (6u), 2u) & 0xffffu);
    block_17: ;
    if (++visits_17 > 32u) abort();
    gpr[5] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 2u, 0u & 0xffffu);
    block_19: ;
    if (++visits_19 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x16u, 1u, 0u & 0xffu);
    gpr[6] = gpr[6] - 1u;
    gpr[6] = gpr[6] & 0xffffu;
    int take_branch_22 = (gpr[6] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = gpr[5] + (32u);
    if (take_branch_22) {
        goto block_19;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (16u), 4u);
    int take_branch_25 = gpr[4] != 0u;
    if (take_branch_25) {
        gpr[6] = (memory->read(memory->context, gpr[4] + (6u), 2u) & 0xffffu);
        goto block_17;
    }
    block_27: ;
    gpr[4] = gpr[16] | 0u;
    block_28: ;
    gpr[31] = 0x0898069cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08980588u, 0x0898069cu, sp, arguments_28, &returned_28);
    gpr[1] = returned_28.at;
    gpr[2] = returned_28.v0;
    gpr[3] = returned_28.v1;
    gpr[4] = returned_28.a0;
    gpr[5] = returned_28.a1;
    gpr[6] = returned_28.a2;
    gpr[7] = returned_28.a3;
    gpr[8] = returned_28.t0;
    gpr[9] = returned_28.t1;
    gpr[10] = returned_28.t2;
    gpr[11] = returned_28.t3;
    gpr[12] = returned_28.t4;
    gpr[13] = returned_28.t5;
    gpr[14] = returned_28.t6;
    gpr[15] = returned_28.t7;
    gpr[24] = returned_28.t8;
    gpr[25] = returned_28.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_088aeadc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (128u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        int take_branch_17 = in->base.registers.a0 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        environment->call(memory->context, target_24, 0x088aeb44u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_6 = memory->read(memory->context, in->base.registers.a0 + (120u), 4u);
    int take_branch_6 = value_6 == 0u;
    if (take_branch_6) {
        memory->write(memory->context, in->base.registers.a0 + 0x80u, 4u, 0u);
        int take_branch_17 = in->base.registers.a0 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        environment->call(memory->context, target_24, 0x088aeb44u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a0 + (124u), 4u);
    uint32_t value_10 = memory->read(memory->context, value_6 + (8u), 4u);
    int take_branch_10 = value_9 != value_10;
    if (take_branch_10) {
        memory->write(memory->context, in->base.registers.a0 + 0x80u, 4u, 0u);
        int take_branch_17 = in->base.registers.a0 == 0u;
        if (take_branch_17) {
            (void)memory->read(memory->context, sp + 20u, 4u);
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
        environment->call(memory->context, target_24, 0x088aeb44u, sp, arguments_24, &returned_24);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_24.v0;
    }
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a0);
    uint32_t value_15 = value_6 | 0u;
    const uint32_t arguments_13[4] = { value_15, value_6, value_9, value_10 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0894e5c4u, 0x088aeb18u, sp, arguments_13, &returned_13);
    uint32_t value_16 = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, value_16 + 0x80u, 4u, 0u);
    int take_branch_17 = value_16 == 0u;
    if (take_branch_17) {
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_13.v0;
    }
    uint32_t value_20 = memory->read(memory->context, value_16 + (176u), 4u);
    uint32_t value_21 = 0u | 0x3u;
    uint32_t value_22 = value_20 + (8u);
    uint32_t value_23 = ((memory->read(memory->context, value_22 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_24 = memory->read(memory->context, value_22 + (4u), 4u);
    uint32_t target_24 = value_24;
    uint32_t value_26 = value_16 + value_23;
    const uint32_t arguments_24[4] = { value_26, value_21, value_24, value_23 };
    mhx_call_registers returned_24;
    environment->call(memory->context, target_24, 0x088aeb44u, sp, arguments_24, &returned_24);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_24.v0;
}

uint32_t mhx_0894f958(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0894f96cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088041b4u, 0x0894f96cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
    memcpy(fpr, floating_out_3.fpr, sizeof floating_out_3.fpr);
    condition = floating_out_3.condition;
    gpr[1] = returned_3.at;
    gpr[2] = returned_3.v0;
    gpr[3] = returned_3.v1;
    gpr[4] = returned_3.a0;
    gpr[5] = returned_3.a1;
    gpr[6] = returned_3.a2;
    gpr[7] = returned_3.a3;
    gpr[8] = returned_3.t0;
    gpr[9] = returned_3.t1;
    gpr[10] = returned_3.t2;
    gpr[11] = returned_3.t3;
    gpr[12] = returned_3.t4;
    gpr[13] = returned_3.t5;
    gpr[14] = returned_3.t6;
    gpr[15] = returned_3.t7;
    gpr[24] = returned_3.t8;
    gpr[25] = returned_3.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (113u), 1u) & 0xffu);
    int take_branch_6 = gpr[4] == 0u;
    gpr[5] = 0x41200000u;
    if (take_branch_6) {
        goto block_19;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x70u, 1u, gpr[5] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    int take_branch_12 = gpr[5] != gpr[4];
    gpr[5] = 0x41200000u;
    if (take_branch_12) {
        goto block_19;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (108u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x70u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] ^ 0x1u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    gpr[5] = 0x41200000u;
    block_19: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0894f9b0u;
    fpr[12] = gpr[5];
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x088041e8u, 0x0894f9b0u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
    memcpy(fpr, floating_out_20.fpr, sizeof floating_out_20.fpr);
    condition = floating_out_20.condition;
    gpr[1] = returned_20.at;
    gpr[2] = returned_20.v0;
    gpr[3] = returned_20.v1;
    gpr[4] = returned_20.a0;
    gpr[5] = returned_20.a1;
    gpr[6] = returned_20.a2;
    gpr[7] = returned_20.a3;
    gpr[8] = returned_20.t0;
    gpr[9] = returned_20.t1;
    gpr[10] = returned_20.t2;
    gpr[11] = returned_20.t3;
    gpr[12] = returned_20.t4;
    gpr[13] = returned_20.t5;
    gpr[14] = returned_20.t6;
    gpr[15] = returned_20.t7;
    gpr[24] = returned_20.t8;
    gpr[25] = returned_20.t9;
    int take_branch_22 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_22) {
        goto block_25;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_25: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088da00c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[4] + (196u), 4u);
    gpr[5] = gpr[5] + (9u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x088da03cu;
    gpr[5] = gpr[5] & 0xffffu;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08963d88u, 0x088da03cu, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
    memcpy(fpr, floating_out_10.fpr, sizeof floating_out_10.fpr);
    condition = floating_out_10.condition;
    gpr[1] = returned_10.at;
    gpr[2] = returned_10.v0;
    gpr[3] = returned_10.v1;
    gpr[4] = returned_10.a0;
    gpr[5] = returned_10.a1;
    gpr[6] = returned_10.a2;
    gpr[7] = returned_10.a3;
    gpr[8] = returned_10.t0;
    gpr[9] = returned_10.t1;
    gpr[10] = returned_10.t2;
    gpr[11] = returned_10.t3;
    gpr[12] = returned_10.t4;
    gpr[13] = returned_10.t5;
    gpr[14] = returned_10.t6;
    gpr[15] = returned_10.t7;
    gpr[24] = returned_10.t8;
    gpr[25] = returned_10.t9;
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    gpr[31] = 0x088da05cu;
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[12]);
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08807100u, 0x088da05cu, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
    memcpy(fpr, floating_out_18.fpr, sizeof floating_out_18.fpr);
    condition = floating_out_18.condition;
    gpr[1] = returned_18.at;
    gpr[2] = returned_18.v0;
    gpr[3] = returned_18.v1;
    gpr[4] = returned_18.a0;
    gpr[5] = returned_18.a1;
    gpr[6] = returned_18.a2;
    gpr[7] = returned_18.a3;
    gpr[8] = returned_18.t0;
    gpr[9] = returned_18.t1;
    gpr[10] = returned_18.t2;
    gpr[11] = returned_18.t3;
    gpr[12] = returned_18.t4;
    gpr[13] = returned_18.t5;
    gpr[14] = returned_18.t6;
    gpr[15] = returned_18.t7;
    gpr[24] = returned_18.t8;
    gpr[25] = returned_18.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (200u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (180u), 4u);
    gpr[5] = 0u | 0x26u;
    int take_branch_23 = gpr[4] != gpr[5];
    gpr[17] = 0u | 0x1u;
    if (take_branch_23) {
        goto block_72;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_26 = gpr[4] != 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[17] & 0xffu);
    if (take_branch_26) {
        goto block_32;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088da08cu;
    gpr[5] = gpr[5] + (22u);
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08804544u, 0x088da08cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
    memcpy(fpr, floating_out_30.fpr, sizeof floating_out_30.fpr);
    condition = floating_out_30.condition;
    gpr[1] = returned_30.at;
    gpr[2] = returned_30.v0;
    gpr[3] = returned_30.v1;
    gpr[4] = returned_30.a0;
    gpr[5] = returned_30.a1;
    gpr[6] = returned_30.a2;
    gpr[7] = returned_30.a3;
    gpr[8] = returned_30.t0;
    gpr[9] = returned_30.t1;
    gpr[10] = returned_30.t2;
    gpr[11] = returned_30.t3;
    gpr[12] = returned_30.t4;
    gpr[13] = returned_30.t5;
    gpr[14] = returned_30.t6;
    gpr[15] = returned_30.t7;
    gpr[24] = returned_30.t8;
    gpr[25] = returned_30.t9;
    block_32: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[20] = 0u;
    gpr[5] = 0xc0a00000u;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[20]);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    fpr[13] = fpr[20];
    gpr[7] = 0x40400000u;
    fpr[15] = memory->read(memory->context, gpr[4] + 0x34u, 4u);
    fpr[14] = fpr[20];
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    gpr[5] = gpr[16] + (708u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[12]));
    gpr[6] = sp + (32u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088da0e4u;
    fpr[12] = gpr[7];
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0880dc3cu, 0x088da0e4u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
    memcpy(fpr, floating_out_52.fpr, sizeof floating_out_52.fpr);
    condition = floating_out_52.condition;
    gpr[1] = returned_52.at;
    gpr[2] = returned_52.v0;
    gpr[3] = returned_52.v1;
    gpr[4] = returned_52.a0;
    gpr[5] = returned_52.a1;
    gpr[6] = returned_52.a2;
    gpr[7] = returned_52.a3;
    gpr[8] = returned_52.t0;
    gpr[9] = returned_52.t1;
    gpr[10] = returned_52.t2;
    gpr[11] = returned_52.t3;
    gpr[12] = returned_52.t4;
    gpr[13] = returned_52.t5;
    gpr[14] = returned_52.t6;
    gpr[15] = returned_52.t7;
    gpr[24] = returned_52.t8;
    gpr[25] = returned_52.t9;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[20]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x34u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[14]);
    int take_branch_61 = condition != 0u;
    gpr[4] = 0xbba30000u;
    if (take_branch_61) {
        goto block_68;
    }
    gpr[4] = 0x3ba30000u;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x58u, 4u, fpr[12]);
    goto block_82;
    block_68: ;
    gpr[4] = gpr[4] | 0xd70au;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x58u, 4u, fpr[12]);
    goto block_82;
    block_72: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[5] = 0u | 0x1u;
    gpr[6] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    int take_branch_75 = gpr[6] != gpr[5];
    if (take_branch_75) {
        goto block_82;
    }
    gpr[4] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    gpr[5] = 0u | 0xbu;
    int take_branch_79 = gpr[4] != gpr[5];
    gpr[4] = 0u | 0x2u;
    if (take_branch_79) {
        goto block_82;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_82: ;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891dfcc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [18] = in->saved[2],
        [31] = in->base.ra,
    };
    uint32_t visits_11 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x0891dfe8u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891d8bcu, 0x0891dfe8u, sp, arguments_5, &returned_5);
    gpr[1] = returned_5.at;
    gpr[2] = returned_5.v0;
    gpr[3] = returned_5.v1;
    gpr[4] = returned_5.a0;
    gpr[5] = returned_5.a1;
    gpr[6] = returned_5.a2;
    gpr[7] = returned_5.a3;
    gpr[8] = returned_5.t0;
    gpr[9] = returned_5.t1;
    gpr[10] = returned_5.t2;
    gpr[11] = returned_5.t3;
    gpr[12] = returned_5.t4;
    gpr[13] = returned_5.t5;
    gpr[14] = returned_5.t6;
    gpr[15] = returned_5.t7;
    gpr[24] = returned_5.t8;
    gpr[25] = returned_5.t9;
    gpr[17] = gpr[2] | 0u;
    int take_branch_8 = gpr[17] == 0u;
    gpr[16] = 0u | 0x7u;
    if (take_branch_8) {
        goto block_26;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    block_11: ;
    if (++visits_11 > 32u) abort();
    int take_branch_11 = gpr[4] != gpr[16];
    if (take_branch_11) {
        goto block_21;
    }
    memory->write(memory->context, gpr[17] + 0x0u, 4u, 0u);
    gpr[31] = 0x0891e00cu;
    gpr[18] = gpr[17] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0891d8f0u, 0x0891e00cu, sp, arguments_14, &returned_14);
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    gpr[17] = gpr[2] | 0u;
    gpr[31] = 0x0891e018u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0891d9bcu, 0x0891e018u, sp, arguments_17, &returned_17);
    gpr[1] = returned_17.at;
    gpr[2] = returned_17.v0;
    gpr[3] = returned_17.v1;
    gpr[4] = returned_17.a0;
    gpr[5] = returned_17.a1;
    gpr[6] = returned_17.a2;
    gpr[7] = returned_17.a3;
    gpr[8] = returned_17.t0;
    gpr[9] = returned_17.t1;
    gpr[10] = returned_17.t2;
    gpr[11] = returned_17.t3;
    gpr[12] = returned_17.t4;
    gpr[13] = returned_17.t5;
    gpr[14] = returned_17.t6;
    gpr[15] = returned_17.t7;
    gpr[24] = returned_17.t8;
    gpr[25] = returned_17.t9;
    goto block_24;
    block_21: ;
    gpr[31] = 0x0891e028u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x0891d8f0u, 0x0891e028u, sp, arguments_21, &returned_21);
    gpr[1] = returned_21.at;
    gpr[2] = returned_21.v0;
    gpr[3] = returned_21.v1;
    gpr[4] = returned_21.a0;
    gpr[5] = returned_21.a1;
    gpr[6] = returned_21.a2;
    gpr[7] = returned_21.a3;
    gpr[8] = returned_21.t0;
    gpr[9] = returned_21.t1;
    gpr[10] = returned_21.t2;
    gpr[11] = returned_21.t3;
    gpr[12] = returned_21.t4;
    gpr[13] = returned_21.t5;
    gpr[14] = returned_21.t6;
    gpr[15] = returned_21.t7;
    gpr[24] = returned_21.t8;
    gpr[25] = returned_21.t9;
    gpr[17] = gpr[2] | 0u;
    block_24: ;
    int take_branch_24 = gpr[17] != 0u;
    if (take_branch_24) {
        gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
        goto block_11;
    }
    block_26: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_088981a0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    gpr[18] = gpr[5] & 0xffu;
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[6] = fpr[13];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = fpr[14];
    memory->write(memory->context, sp + 0x14u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[5] = gpr[4] & 0x2u;
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_19 = gpr[5] == 0u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_19) {
        goto block_27;
    }
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[17] = 0u | 0x1u;
    gpr[5] = sp + (16u);
    gpr[31] = 0x08898208u;
    gpr[4] = 0u | 0x3bu;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0894dd34u, 0x08898208u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    memcpy(fpr, floating_out_24.fpr, sizeof floating_out_24.fpr);
    condition = floating_out_24.condition;
    gpr[1] = returned_24.at;
    gpr[2] = returned_24.v0;
    gpr[3] = returned_24.v1;
    gpr[4] = returned_24.a0;
    gpr[5] = returned_24.a1;
    gpr[6] = returned_24.a2;
    gpr[7] = returned_24.a3;
    gpr[8] = returned_24.t0;
    gpr[9] = returned_24.t1;
    gpr[10] = returned_24.t2;
    gpr[11] = returned_24.t3;
    gpr[12] = returned_24.t4;
    gpr[13] = returned_24.t5;
    gpr[14] = returned_24.t6;
    gpr[15] = returned_24.t7;
    gpr[24] = returned_24.t8;
    gpr[25] = returned_24.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_27: ;
    gpr[5] = gpr[4] & 0x1u;
    int take_branch_28 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x4u;
    if (take_branch_28) {
        goto block_42;
    }
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = 0x41b00000u;
    fpr[13] = gpr[4];
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[17] = 0u | 0x1u;
    gpr[5] = sp + (16u);
    gpr[4] = 0u | 0x3cu;
    gpr[31] = 0x08898240u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x0894dd34u, 0x08898240u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    memcpy(fpr, floating_out_38.fpr, sizeof floating_out_38.fpr);
    condition = floating_out_38.condition;
    gpr[1] = returned_38.at;
    gpr[2] = returned_38.v0;
    gpr[3] = returned_38.v1;
    gpr[4] = returned_38.a0;
    gpr[5] = returned_38.a1;
    gpr[6] = returned_38.a2;
    gpr[7] = returned_38.a3;
    gpr[8] = returned_38.t0;
    gpr[9] = returned_38.t1;
    gpr[10] = returned_38.t2;
    gpr[11] = returned_38.t3;
    gpr[12] = returned_38.t4;
    gpr[13] = returned_38.t5;
    gpr[14] = returned_38.t6;
    gpr[15] = returned_38.t7;
    gpr[24] = returned_38.t8;
    gpr[25] = returned_38.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[4] & 0x4u;
    block_42: ;
    int take_branch_42 = gpr[5] == 0u;
    gpr[4] = gpr[4] & 0x8u;
    if (take_branch_42) {
        goto block_64;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[5] = 0x41300000u;
    fpr[14] = gpr[5];
    gpr[17] = 0u | 0x1u;
    gpr[6] = 0u | 0xc000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    fpr[13] = memory->read(memory->context, sp + 0x10u, 4u);
    gpr[5] = sp + (16u);
    int take_branch_53 = gpr[4] == gpr[6];
    if (take_branch_53) {
        fpr[14] = fpr[14] ^ 0x80000000u;
        goto block_55;
    }
    block_55: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    gpr[6] = gpr[4] ^ 0x8000u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    gpr[6] = gpr[6] & 0xffffu;
    gpr[4] = 0u | 0x3du;
    gpr[31] = 0x08898298u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[13]);
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0894dd34u, 0x08898298u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    memcpy(fpr, floating_out_60.fpr, sizeof floating_out_60.fpr);
    condition = floating_out_60.condition;
    gpr[1] = returned_60.at;
    gpr[2] = returned_60.v0;
    gpr[3] = returned_60.v1;
    gpr[4] = returned_60.a0;
    gpr[5] = returned_60.a1;
    gpr[6] = returned_60.a2;
    gpr[7] = returned_60.a3;
    gpr[8] = returned_60.t0;
    gpr[9] = returned_60.t1;
    gpr[10] = returned_60.t2;
    gpr[11] = returned_60.t3;
    gpr[12] = returned_60.t4;
    gpr[13] = returned_60.t5;
    gpr[14] = returned_60.t6;
    gpr[15] = returned_60.t7;
    gpr[24] = returned_60.t8;
    gpr[25] = returned_60.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x8u;
    block_64: ;
    int take_branch_64 = gpr[4] == 0u;
    if (take_branch_64) {
        goto block_85;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[7] = 0x41300000u;
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[15] = gpr[7];
    gpr[7] = 0xc1300000u;
    gpr[17] = 0u | 0x1u;
    fpr[14] = gpr[7];
    gpr[6] = 0u | 0xc000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    fpr[13] = memory->read(memory->context, sp + 0x10u, 4u);
    gpr[5] = sp + (16u);
    int take_branch_77 = gpr[4] == gpr[6];
    if (take_branch_77) {
        fpr[14] = fpr[14] ^ 0x80000000u;
        goto block_79;
    }
    block_79: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    gpr[6] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    gpr[4] = 0u | 0x3du;
    gpr[31] = 0x088982f4u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[13]);
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x0894dd34u, 0x088982f4u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
    memcpy(fpr, floating_out_83.fpr, sizeof floating_out_83.fpr);
    condition = floating_out_83.condition;
    gpr[1] = returned_83.at;
    gpr[2] = returned_83.v0;
    gpr[3] = returned_83.v1;
    gpr[4] = returned_83.a0;
    gpr[5] = returned_83.a1;
    gpr[6] = returned_83.a2;
    gpr[7] = returned_83.a3;
    gpr[8] = returned_83.t0;
    gpr[9] = returned_83.t1;
    gpr[10] = returned_83.t2;
    gpr[11] = returned_83.t3;
    gpr[12] = returned_83.t4;
    gpr[13] = returned_83.t5;
    gpr[14] = returned_83.t6;
    gpr[15] = returned_83.t7;
    gpr[24] = returned_83.t8;
    gpr[25] = returned_83.t9;
    block_85: ;
    int take_branch_85 = gpr[17] == 0u;
    if (take_branch_85) {
        goto block_92;
    }
    int take_branch_87 = gpr[18] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_87) {
        goto block_92;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08898310u;
    gpr[5] = gpr[5] + (75u);
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x08804544u, 0x08898310u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
    memcpy(fpr, floating_out_90.fpr, sizeof floating_out_90.fpr);
    condition = floating_out_90.condition;
    gpr[1] = returned_90.at;
    gpr[2] = returned_90.v0;
    gpr[3] = returned_90.v1;
    gpr[4] = returned_90.a0;
    gpr[5] = returned_90.a1;
    gpr[6] = returned_90.a2;
    gpr[7] = returned_90.a3;
    gpr[8] = returned_90.t0;
    gpr[9] = returned_90.t1;
    gpr[10] = returned_90.t2;
    gpr[11] = returned_90.t3;
    gpr[12] = returned_90.t4;
    gpr[13] = returned_90.t5;
    gpr[14] = returned_90.t6;
    gpr[15] = returned_90.t7;
    gpr[24] = returned_90.t8;
    gpr[25] = returned_90.t9;
    block_92: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880c838(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    memory->write(memory->context, sp + 76u, 4u, in->base.saved[2]);
    uint32_t value_3 = in->base.base.registers.a1 | 0u;
    memory->write(memory->context, sp + 72u, 4u, in->base.saved[1]);
    uint32_t value_5 = ((memory->read(memory->context, value_3 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[3]);
    uint32_t value_7 = in->base.base.registers.a2 << 16u;
    uint32_t value_8 = ((value_7 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_9 = value_5 & 0x1u;
    memory->write(memory->context, sp + 68u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 84u, 4u, in->base.base.ra);
    int take_branch_11 = value_9 == 0u;
    uint32_t value_13 = in->base.base.registers.a0 | 0u;
    if (take_branch_11) {
        (void)memory->read(memory->context, sp + 68u, 4u);
        (void)memory->read(memory->context, sp + 72u, 4u);
        (void)memory->read(memory->context, sp + 76u, 4u);
        (void)memory->read(memory->context, sp + 80u, 4u);
        (void)memory->read(memory->context, sp + 84u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_14 = memory->read(memory->context, in->base.base.registers.a3 + 0x0u, 4u);
    uint32_t value_15 = memory->read(memory->context, value_3 + 0x20u, 4u);
    uint32_t value_16 = value_5 & 0x2u;
    uint32_t value_17 = mhx_bits32(mhx_float32(value_14) + mhx_float32(value_15));
    uint32_t value_18 = memory->read(memory->context, in->base.base.registers.a3 + 0x4u, 4u);
    uint32_t value_19 = sp + (32u);
    int take_branch_19 = value_16 == 0u;
    uint32_t value_21 = memory->read(memory->context, in->base.base.registers.a3 + 0x8u, 4u);
    if (take_branch_19) {
        memory->write(memory->context, sp + 0x20u, 4u, value_17);
        uint32_t value_50 = memory->read(memory->context, value_3 + 0x24u, 4u);
        uint32_t value_51 = mhx_bits32(mhx_float32(value_18) + mhx_float32(value_50));
        uint32_t value_52 = value_13 | 0u;
        uint32_t value_53 = value_3 | 0u;
        uint32_t value_54 = value_8 | 0u;
        memory->write(memory->context, sp + 0x24u, 4u, value_51);
        uint32_t value_56 = memory->read(memory->context, value_3 + 0x28u, 4u);
        uint32_t value_57 = value_19 | 0u;
        uint32_t value_58 = mhx_bits32(mhx_float32(value_21) + mhx_float32(value_56));
        uint32_t value_59 = value_19 | 0u;
        (void)value_59;
        uint32_t value_60 = value_19 | 0u;
        (void)value_60;
        uint32_t value_61 = 0u - 3u;
        (void)value_61;
        uint32_t value_62 = 0u | 0x1u;
        (void)value_62;
        memory->write(memory->context, sp + 0x28u, 4u, value_58);
        const uint32_t arguments_62[4] = { value_52, value_53, value_54, value_57 };
        mhx_call_registers returned_62;
        const mhx_floating_registers floating_in_62 = {
            {
                in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                value_58, value_56, value_50, in->floating.fpr[15],
                in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            in->floating.condition,
        };
        mhx_floating_return floating_out_62;
        environment->call(memory->context, 0x08810738u, 0x0880c938u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
        uint32_t value_65 = sp + (44u);
        (void)value_65;
        uint32_t value_66 = value_13 | 0u;
        uint32_t value_67 = value_3 | 0u;
        uint32_t value_68 = value_8 | 0u;
        uint32_t value_69 = value_19 | 0u;
        uint32_t value_70 = value_19 | 0u;
        (void)value_70;
        uint32_t value_71 = 0u - 2u;
        (void)value_71;
        uint32_t value_73 = 0u | 0x2u;
        (void)value_73;
        const uint32_t arguments_71[4] = { value_66, value_67, value_68, value_69 };
        mhx_call_registers returned_71;
        const mhx_floating_registers floating_in_71 = {
            {
                floating_out_62.fpr[0], floating_out_62.fpr[1], floating_out_62.fpr[2], floating_out_62.fpr[3],
                floating_out_62.fpr[4], floating_out_62.fpr[5], floating_out_62.fpr[6], floating_out_62.fpr[7],
                floating_out_62.fpr[8], floating_out_62.fpr[9], floating_out_62.fpr[10], floating_out_62.fpr[11],
                floating_out_62.fpr[12], floating_out_62.fpr[13], floating_out_62.fpr[14], floating_out_62.fpr[15],
                floating_out_62.fpr[16], floating_out_62.fpr[17], floating_out_62.fpr[18], floating_out_62.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_62.condition,
        };
        mhx_floating_return floating_out_71;
        environment->call(memory->context, 0x0881102cu, 0x0880c95cu, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
        uint32_t value_74 = sp + (56u);
        (void)value_74;
        uint32_t value_75 = value_13 | 0u;
        uint32_t value_76 = value_3 | 0u;
        uint32_t value_77 = value_8 | 0u;
        uint32_t value_78 = value_19 | 0u;
        uint32_t value_79 = value_19 | 0u;
        (void)value_79;
        uint32_t value_80 = 0u - 2u;
        (void)value_80;
        uint32_t value_82 = 0u | 0x2u;
        (void)value_82;
        const uint32_t arguments_80[4] = { value_75, value_76, value_77, value_78 };
        mhx_call_registers returned_80;
        const mhx_floating_registers floating_in_80 = {
            {
                floating_out_71.fpr[0], floating_out_71.fpr[1], floating_out_71.fpr[2], floating_out_71.fpr[3],
                floating_out_71.fpr[4], floating_out_71.fpr[5], floating_out_71.fpr[6], floating_out_71.fpr[7],
                floating_out_71.fpr[8], floating_out_71.fpr[9], floating_out_71.fpr[10], floating_out_71.fpr[11],
                floating_out_71.fpr[12], floating_out_71.fpr[13], floating_out_71.fpr[14], floating_out_71.fpr[15],
                floating_out_71.fpr[16], floating_out_71.fpr[17], floating_out_71.fpr[18], floating_out_71.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_71.condition,
        };
        mhx_floating_return floating_out_80;
        environment->call(memory->context, 0x088117bcu, 0x0880c980u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
        (void)memory->read(memory->context, sp + 68u, 4u);
        (void)memory->read(memory->context, sp + 72u, 4u);
        (void)memory->read(memory->context, sp + 76u, 4u);
        (void)memory->read(memory->context, sp + 80u, 4u);
        (void)memory->read(memory->context, sp + 84u, 4u);
        in->floating.fpr[0] = floating_out_80.fpr[0];
        in->floating.fpr[1] = floating_out_80.fpr[1];
        in->floating.fpr[2] = floating_out_80.fpr[2];
        in->floating.fpr[3] = floating_out_80.fpr[3];
        in->floating.fpr[4] = floating_out_80.fpr[4];
        in->floating.fpr[5] = floating_out_80.fpr[5];
        in->floating.fpr[6] = floating_out_80.fpr[6];
        in->floating.fpr[7] = floating_out_80.fpr[7];
        in->floating.fpr[8] = floating_out_80.fpr[8];
        in->floating.fpr[9] = floating_out_80.fpr[9];
        in->floating.fpr[10] = floating_out_80.fpr[10];
        in->floating.fpr[11] = floating_out_80.fpr[11];
        in->floating.fpr[12] = floating_out_80.fpr[12];
        in->floating.fpr[13] = floating_out_80.fpr[13];
        in->floating.fpr[14] = floating_out_80.fpr[14];
        in->floating.fpr[15] = floating_out_80.fpr[15];
        in->floating.fpr[16] = floating_out_80.fpr[16];
        in->floating.fpr[17] = floating_out_80.fpr[17];
        in->floating.fpr[18] = floating_out_80.fpr[18];
        in->floating.fpr[19] = floating_out_80.fpr[19];
        in->floating.condition = floating_out_80.condition;
        return returned_80.v0;
    }
    memory->write(memory->context, sp + 0x20u, 4u, value_17);
    uint32_t value_23 = memory->read(memory->context, value_3 + 0x24u, 4u);
    uint32_t value_24 = mhx_bits32(mhx_float32(value_18) + mhx_float32(value_23));
    uint32_t value_25 = value_13 | 0u;
    uint32_t value_26 = value_3 | 0u;
    uint32_t value_27 = value_8 | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, value_24);
    uint32_t value_29 = memory->read(memory->context, value_3 + 0x28u, 4u);
    uint32_t value_30 = value_19 | 0u;
    uint32_t value_31 = mhx_bits32(mhx_float32(value_21) + mhx_float32(value_29));
    uint32_t value_32 = value_19 | 0u;
    (void)value_32;
    uint32_t value_33 = value_19 | 0u;
    (void)value_33;
    uint32_t value_34 = 0u - 3u;
    (void)value_34;
    uint32_t value_35 = 0u | 0x1u;
    (void)value_35;
    memory->write(memory->context, sp + 0x28u, 4u, value_31);
    const uint32_t arguments_35[4] = { value_25, value_26, value_27, value_30 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_31, value_29, value_23, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880bf94u, 0x0880c8ccu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = value_13 | 0u;
    uint32_t value_39 = value_3 | 0u;
    uint32_t value_40 = value_8 | 0u;
    uint32_t value_41 = value_19 | 0u;
    uint32_t value_42 = value_19 | 0u;
    (void)value_42;
    uint32_t value_43 = value_19 | 0u;
    (void)value_43;
    uint32_t value_44 = 0u - 2u;
    (void)value_44;
    uint32_t value_46 = 0u | 0x2u;
    (void)value_46;
    const uint32_t arguments_44[4] = { value_38, value_39, value_40, value_41 };
    mhx_call_registers returned_44;
    const mhx_floating_registers floating_in_44 = {
        {
            floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
            floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
            floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
            floating_out_35.fpr[12], floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
            floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_35.condition,
    };
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880c1c4u, 0x0880c8f0u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    in->floating.fpr[0] = floating_out_44.fpr[0];
    in->floating.fpr[1] = floating_out_44.fpr[1];
    in->floating.fpr[2] = floating_out_44.fpr[2];
    in->floating.fpr[3] = floating_out_44.fpr[3];
    in->floating.fpr[4] = floating_out_44.fpr[4];
    in->floating.fpr[5] = floating_out_44.fpr[5];
    in->floating.fpr[6] = floating_out_44.fpr[6];
    in->floating.fpr[7] = floating_out_44.fpr[7];
    in->floating.fpr[8] = floating_out_44.fpr[8];
    in->floating.fpr[9] = floating_out_44.fpr[9];
    in->floating.fpr[10] = floating_out_44.fpr[10];
    in->floating.fpr[11] = floating_out_44.fpr[11];
    in->floating.fpr[12] = floating_out_44.fpr[12];
    in->floating.fpr[13] = floating_out_44.fpr[13];
    in->floating.fpr[14] = floating_out_44.fpr[14];
    in->floating.fpr[15] = floating_out_44.fpr[15];
    in->floating.fpr[16] = floating_out_44.fpr[16];
    in->floating.fpr[17] = floating_out_44.fpr[17];
    in->floating.fpr[18] = floating_out_44.fpr[18];
    in->floating.fpr[19] = floating_out_44.fpr[19];
    in->floating.condition = floating_out_44.condition;
    return returned_44.v0;
}

uint32_t mhx_088a0aec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_7) {
        goto block_21;
    }
    int take_branch_9 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_9) {
        goto block_79;
    }
    int take_branch_11 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_11) {
        goto block_25;
    }
    gpr[5] = 0u | 0x28u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088a0b30u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0880701cu, 0x088a0b30u, sp, arguments_15, &returned_15);
    gpr[1] = returned_15.at;
    gpr[2] = returned_15.v0;
    gpr[3] = returned_15.v1;
    gpr[4] = returned_15.a0;
    gpr[5] = returned_15.a1;
    gpr[6] = returned_15.a2;
    gpr[7] = returned_15.a3;
    gpr[8] = returned_15.t0;
    gpr[9] = returned_15.t1;
    gpr[10] = returned_15.t2;
    gpr[11] = returned_15.t3;
    gpr[12] = returned_15.t4;
    gpr[13] = returned_15.t5;
    gpr[14] = returned_15.t6;
    gpr[15] = returned_15.t7;
    gpr[24] = returned_15.t8;
    gpr[25] = returned_15.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_79;
    block_21: ;
    int take_branch_21 = gpr[5] != 0u;
    if (take_branch_21) {
        gpr[5] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_75;
    }
    goto block_79;
    block_25: ;
    gpr[31] = 0x088a0b58u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x088078bcu, 0x088a0b58u, sp, arguments_25, &returned_25);
    gpr[1] = returned_25.at;
    gpr[2] = returned_25.v0;
    gpr[3] = returned_25.v1;
    gpr[4] = returned_25.a0;
    gpr[5] = returned_25.a1;
    gpr[6] = returned_25.a2;
    gpr[7] = returned_25.a3;
    gpr[8] = returned_25.t0;
    gpr[9] = returned_25.t1;
    gpr[10] = returned_25.t2;
    gpr[11] = returned_25.t3;
    gpr[12] = returned_25.t4;
    gpr[13] = returned_25.t5;
    gpr[14] = returned_25.t6;
    gpr[15] = returned_25.t7;
    gpr[24] = returned_25.t8;
    gpr[25] = returned_25.t9;
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_28 = gpr[4] == 0u;
    gpr[5] = 0x00030000u;
    if (take_branch_28) {
        goto block_33;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088a0b70u;
    gpr[5] = gpr[5] + (172u);
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x08804544u, 0x088a0b70u, sp, arguments_31, &returned_31);
    gpr[1] = returned_31.at;
    gpr[2] = returned_31.v0;
    gpr[3] = returned_31.v1;
    gpr[4] = returned_31.a0;
    gpr[5] = returned_31.a1;
    gpr[6] = returned_31.a2;
    gpr[7] = returned_31.a3;
    gpr[8] = returned_31.t0;
    gpr[9] = returned_31.t1;
    gpr[10] = returned_31.t2;
    gpr[11] = returned_31.t3;
    gpr[12] = returned_31.t4;
    gpr[13] = returned_31.t5;
    gpr[14] = returned_31.t6;
    gpr[15] = returned_31.t7;
    gpr[24] = returned_31.t8;
    gpr[25] = returned_31.t9;
    block_33: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_34 = gpr[4] == 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_34) {
        goto block_79;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x11u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x088a0b90u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    environment->call(memory->context, 0x0880701cu, 0x088a0b90u, sp, arguments_39, &returned_39);
    gpr[1] = returned_39.at;
    gpr[2] = returned_39.v0;
    gpr[3] = returned_39.v1;
    gpr[4] = returned_39.a0;
    gpr[5] = returned_39.a1;
    gpr[6] = returned_39.a2;
    gpr[7] = returned_39.a3;
    gpr[8] = returned_39.t0;
    gpr[9] = returned_39.t1;
    gpr[10] = returned_39.t2;
    gpr[11] = returned_39.t3;
    gpr[12] = returned_39.t4;
    gpr[13] = returned_39.t5;
    gpr[14] = returned_39.t6;
    gpr[15] = returned_39.t7;
    gpr[24] = returned_39.t8;
    gpr[25] = returned_39.t9;
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088a0ba0u;
    gpr[5] = gpr[5] + (175u);
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    environment->call(memory->context, 0x08804544u, 0x088a0ba0u, sp, arguments_43, &returned_43);
    gpr[1] = returned_43.at;
    gpr[2] = returned_43.v0;
    gpr[3] = returned_43.v1;
    gpr[4] = returned_43.a0;
    gpr[5] = returned_43.a1;
    gpr[6] = returned_43.a2;
    gpr[7] = returned_43.a3;
    gpr[8] = returned_43.t0;
    gpr[9] = returned_43.t1;
    gpr[10] = returned_43.t2;
    gpr[11] = returned_43.t3;
    gpr[12] = returned_43.t4;
    gpr[13] = returned_43.t5;
    gpr[14] = returned_43.t6;
    gpr[15] = returned_43.t7;
    gpr[24] = returned_43.t8;
    gpr[25] = returned_43.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    int take_branch_46 = gpr[4] == 0u;
    if (take_branch_46) {
        gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
        goto block_59;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_50 = gpr[5] != gpr[6];
    if (take_branch_50) {
        gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
        goto block_59;
    }
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    gpr[5] = 0u | 0xau;
    memory->write(memory->context, gpr[4] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 2u, gpr[5] & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    block_59: ;
    int take_branch_59 = gpr[4] == 0u;
    if (take_branch_59) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_72;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (140u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_63 = gpr[5] != gpr[6];
    if (take_branch_63) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_72;
    }
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    gpr[5] = 0u | 0x14u;
    memory->write(memory->context, gpr[4] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 2u, gpr[5] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    block_72: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_79;
    block_75: ;
    int take_branch_75 = gpr[5] == 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_75) {
        goto block_79;
    }
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_79: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0893f6d4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0893f6f0u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[5] & 0xffu);
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08806918u, 0x0893f6f0u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    memcpy(fpr, floating_out_5.fpr, sizeof floating_out_5.fpr);
    condition = floating_out_5.condition;
    gpr[1] = returned_5.at;
    gpr[2] = returned_5.v0;
    gpr[3] = returned_5.v1;
    gpr[4] = returned_5.a0;
    gpr[5] = returned_5.a1;
    gpr[6] = returned_5.a2;
    gpr[7] = returned_5.a3;
    gpr[8] = returned_5.t0;
    gpr[9] = returned_5.t1;
    gpr[10] = returned_5.t2;
    gpr[11] = returned_5.t3;
    gpr[12] = returned_5.t4;
    gpr[13] = returned_5.t5;
    gpr[14] = returned_5.t6;
    gpr[15] = returned_5.t7;
    gpr[24] = returned_5.t8;
    gpr[25] = returned_5.t9;
    int take_branch_7 = gpr[2] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_7) {
        goto block_11;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_162;
    block_11: ;
    gpr[31] = 0x0893f708u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    mhx_floating_registers floating_in_11;
    memcpy(floating_in_11.fpr, fpr, sizeof fpr);
    floating_in_11.condition = condition;
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x088072d4u, 0x0893f708u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    memcpy(fpr, floating_out_11.fpr, sizeof floating_out_11.fpr);
    condition = floating_out_11.condition;
    gpr[1] = returned_11.at;
    gpr[2] = returned_11.v0;
    gpr[3] = returned_11.v1;
    gpr[4] = returned_11.a0;
    gpr[5] = returned_11.a1;
    gpr[6] = returned_11.a2;
    gpr[7] = returned_11.a3;
    gpr[8] = returned_11.t0;
    gpr[9] = returned_11.t1;
    gpr[10] = returned_11.t2;
    gpr[11] = returned_11.t3;
    gpr[12] = returned_11.t4;
    gpr[13] = returned_11.t5;
    gpr[14] = returned_11.t6;
    gpr[15] = returned_11.t7;
    gpr[24] = returned_11.t8;
    gpr[25] = returned_11.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x0893f714u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x0896454cu, 0x0893f714u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    memcpy(fpr, floating_out_14.fpr, sizeof floating_out_14.fpr);
    condition = floating_out_14.condition;
    gpr[1] = returned_14.at;
    gpr[2] = returned_14.v0;
    gpr[3] = returned_14.v1;
    gpr[4] = returned_14.a0;
    gpr[5] = returned_14.a1;
    gpr[6] = returned_14.a2;
    gpr[7] = returned_14.a3;
    gpr[8] = returned_14.t0;
    gpr[9] = returned_14.t1;
    gpr[10] = returned_14.t2;
    gpr[11] = returned_14.t3;
    gpr[12] = returned_14.t4;
    gpr[13] = returned_14.t5;
    gpr[14] = returned_14.t6;
    gpr[15] = returned_14.t7;
    gpr[24] = returned_14.t8;
    gpr[25] = returned_14.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_17 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_17) {
        goto block_64;
    }
    int take_branch_19 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_19) {
        goto block_153;
    }
    gpr[4] = 0xbfb30000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0x2u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x0893f744u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08963d88u, 0x0893f744u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    memcpy(fpr, floating_out_26.fpr, sizeof floating_out_26.fpr);
    condition = floating_out_26.condition;
    gpr[1] = returned_26.at;
    gpr[2] = returned_26.v0;
    gpr[3] = returned_26.v1;
    gpr[4] = returned_26.a0;
    gpr[5] = returned_26.a1;
    gpr[6] = returned_26.a2;
    gpr[7] = returned_26.a3;
    gpr[8] = returned_26.t0;
    gpr[9] = returned_26.t1;
    gpr[10] = returned_26.t2;
    gpr[11] = returned_26.t3;
    gpr[12] = returned_26.t4;
    gpr[13] = returned_26.t5;
    gpr[14] = returned_26.t6;
    gpr[15] = returned_26.t7;
    gpr[24] = returned_26.t8;
    gpr[25] = returned_26.t9;
    gpr[4] = memory->read(memory->context, gpr[2] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[2] + (4u), 4u);
    gpr[5] = gpr[16] + (240u);
    gpr[7] = memory->read(memory->context, gpr[2] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (16u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (20u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (24u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (28u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (32u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (36u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (40u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (44u), 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (48u), 4u);
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (52u), 4u);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (56u), 4u);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (60u), 4u);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x38u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x3cu, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x124u, 4u);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, fpr[12]);
    goto block_152;
    block_64: ;
    int take_branch_64 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_64) {
        goto block_70;
    }
    int take_branch_66 = gpr[4] != 0u;
    gpr[4] = 0xbf800000u;
    if (take_branch_66) {
        goto block_112;
    }
    gpr[4] = 0u | 0x1u;
    goto block_153;
    block_70: ;
    gpr[4] = 0xc0000000u;
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0x2u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x0893f804u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x08963d88u, 0x0893f804u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
    memcpy(fpr, floating_out_74.fpr, sizeof floating_out_74.fpr);
    condition = floating_out_74.condition;
    gpr[1] = returned_74.at;
    gpr[2] = returned_74.v0;
    gpr[3] = returned_74.v1;
    gpr[4] = returned_74.a0;
    gpr[5] = returned_74.a1;
    gpr[6] = returned_74.a2;
    gpr[7] = returned_74.a3;
    gpr[8] = returned_74.t0;
    gpr[9] = returned_74.t1;
    gpr[10] = returned_74.t2;
    gpr[11] = returned_74.t3;
    gpr[12] = returned_74.t4;
    gpr[13] = returned_74.t5;
    gpr[14] = returned_74.t6;
    gpr[15] = returned_74.t7;
    gpr[24] = returned_74.t8;
    gpr[25] = returned_74.t9;
    gpr[4] = memory->read(memory->context, gpr[2] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[2] + (4u), 4u);
    gpr[5] = gpr[16] + (240u);
    gpr[7] = memory->read(memory->context, gpr[2] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (16u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (20u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (24u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (28u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (32u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (36u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (40u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (44u), 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (48u), 4u);
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (52u), 4u);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (56u), 4u);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (60u), 4u);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x38u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x3cu, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x124u, 4u);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, fpr[12]);
    goto block_152;
    block_112: ;
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0x2u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x0893f8a8u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    const uint32_t arguments_115[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_115;
    mhx_floating_registers floating_in_115;
    memcpy(floating_in_115.fpr, fpr, sizeof fpr);
    floating_in_115.condition = condition;
    mhx_floating_return floating_out_115;
    environment->call(memory->context, 0x08963d88u, 0x0893f8a8u, sp, arguments_115, &floating_in_115, &returned_115, &floating_out_115);
    memcpy(fpr, floating_out_115.fpr, sizeof floating_out_115.fpr);
    condition = floating_out_115.condition;
    gpr[1] = returned_115.at;
    gpr[2] = returned_115.v0;
    gpr[3] = returned_115.v1;
    gpr[4] = returned_115.a0;
    gpr[5] = returned_115.a1;
    gpr[6] = returned_115.a2;
    gpr[7] = returned_115.a3;
    gpr[8] = returned_115.t0;
    gpr[9] = returned_115.t1;
    gpr[10] = returned_115.t2;
    gpr[11] = returned_115.t3;
    gpr[12] = returned_115.t4;
    gpr[13] = returned_115.t5;
    gpr[14] = returned_115.t6;
    gpr[15] = returned_115.t7;
    gpr[24] = returned_115.t8;
    gpr[25] = returned_115.t9;
    gpr[4] = memory->read(memory->context, gpr[2] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[2] + (4u), 4u);
    gpr[5] = gpr[16] + (240u);
    gpr[7] = memory->read(memory->context, gpr[2] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (16u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (20u), 4u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (24u), 4u);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (28u), 4u);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (32u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (36u), 4u);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (40u), 4u);
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (44u), 4u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (48u), 4u);
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[2] + (52u), 4u);
    memory->write(memory->context, gpr[5] + 0x2cu, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[2] + (56u), 4u);
    memory->write(memory->context, gpr[5] + 0x30u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[2] + (60u), 4u);
    memory->write(memory->context, gpr[5] + 0x34u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x38u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x3cu, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x124u, 4u);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, fpr[12]);
    block_152: ;
    gpr[4] = 0u | 0x1u;
    block_153: ;
    fpr[12] = 0u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, 0u);
    block_162: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880c99c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    uint32_t value_2 = memory->read(memory->context, in->base.base.registers.a3 + 0x0u, 4u);
    memory->write(memory->context, sp + 76u, 4u, in->base.saved[2]);
    uint32_t value_4 = memory->read(memory->context, in->base.base.registers.a3 + 0x4u, 4u);
    uint32_t value_5 = in->base.base.registers.a1 | 0u;
    uint32_t value_6 = value_2;
    uint32_t value_7 = memory->read(memory->context, in->base.base.registers.a3 + 0x8u, 4u);
    memory->write(memory->context, sp + 80u, 4u, in->base.saved[3]);
    uint32_t value_9 = value_4;
    uint32_t value_10 = in->base.base.registers.a2 << 16u;
    memory->write(memory->context, sp + 0x20u, 4u, value_6);
    uint32_t value_12 = value_7;
    memory->write(memory->context, sp + 0x24u, 4u, value_9);
    memory->write(memory->context, sp + 0x28u, 4u, value_12);
    uint32_t value_15 = ((memory->read(memory->context, value_5 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 68u, 4u, in->base.saved[0]);
    uint32_t value_17 = in->base.base.registers.a0 | 0u;
    uint32_t value_18 = value_15 & 0x1u;
    memory->write(memory->context, sp + 72u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 84u, 4u, in->base.base.ra);
    int take_branch_20 = value_18 == 0u;
    uint32_t value_22 = ((value_10 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    if (take_branch_20) {
        (void)memory->read(memory->context, sp + 68u, 4u);
        (void)memory->read(memory->context, sp + 72u, 4u);
        (void)memory->read(memory->context, sp + 76u, 4u);
        (void)memory->read(memory->context, sp + 80u, 4u);
        (void)memory->read(memory->context, sp + 84u, 4u);
        in->floating.fpr[12] = value_2;
        in->floating.fpr[13] = value_4;
        in->floating.fpr[14] = value_7;
        return in->base.base.registers.v0;
    }
    uint32_t value_23 = sp + (32u);
    uint32_t value_24 = value_17 | 0u;
    uint32_t value_25 = value_5 | 0u;
    uint32_t value_27 = value_23 | 0u;
    const uint32_t arguments_25[4] = { value_24, value_25, value_27, value_9 };
    mhx_call_registers returned_25;
    const mhx_floating_registers floating_in_25 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_2, value_4, value_7, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0880cb30u, 0x0880ca08u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
    uint32_t value_28 = ((memory->read(memory->context, value_5 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_29 = memory->read(memory->context, sp + 0x20u, 4u);
    uint32_t value_30 = memory->read(memory->context, value_5 + 0x20u, 4u);
    uint32_t value_31 = memory->read(memory->context, sp + 0x24u, 4u);
    uint32_t value_32 = value_28 & 0x2u;
    uint32_t value_33 = mhx_bits32(mhx_float32(value_29) + mhx_float32(value_30));
    int take_branch_33 = value_32 == 0u;
    uint32_t value_35 = memory->read(memory->context, sp + 0x28u, 4u);
    if (take_branch_33) {
        memory->write(memory->context, sp + 0x20u, 4u, value_33);
        uint32_t value_62 = memory->read(memory->context, value_5 + 0x24u, 4u);
        uint32_t value_63 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_62));
        uint32_t value_64 = value_17 | 0u;
        uint32_t value_65 = value_5 | 0u;
        uint32_t value_66 = value_22 | 0u;
        memory->write(memory->context, sp + 0x24u, 4u, value_63);
        uint32_t value_68 = memory->read(memory->context, value_5 + 0x28u, 4u);
        uint32_t value_69 = value_23 | 0u;
        uint32_t value_70 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_68));
        uint32_t value_71 = value_23 | 0u;
        (void)value_71;
        uint32_t value_72 = value_23 | 0u;
        (void)value_72;
        uint32_t value_73 = 0u - 3u;
        (void)value_73;
        uint32_t value_74 = 0u | 0x1u;
        (void)value_74;
        memory->write(memory->context, sp + 0x28u, 4u, value_70);
        const uint32_t arguments_74[4] = { value_64, value_65, value_66, value_69 };
        mhx_call_registers returned_74;
        const mhx_floating_registers floating_in_74 = {
            {
                floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
                floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
                floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
                value_70, value_35, value_31, value_30,
                floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_25.condition,
        };
        mhx_floating_return floating_out_74;
        environment->call(memory->context, 0x088134bcu, 0x0880caccu, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
        uint32_t value_77 = sp + (44u);
        (void)value_77;
        uint32_t value_78 = value_17 | 0u;
        uint32_t value_79 = value_5 | 0u;
        uint32_t value_80 = value_22 | 0u;
        uint32_t value_81 = value_23 | 0u;
        uint32_t value_82 = value_23 | 0u;
        (void)value_82;
        uint32_t value_83 = 0u - 2u;
        (void)value_83;
        uint32_t value_85 = 0u | 0x2u;
        (void)value_85;
        const uint32_t arguments_83[4] = { value_78, value_79, value_80, value_81 };
        mhx_call_registers returned_83;
        const mhx_floating_registers floating_in_83 = {
            {
                floating_out_74.fpr[0], floating_out_74.fpr[1], floating_out_74.fpr[2], floating_out_74.fpr[3],
                floating_out_74.fpr[4], floating_out_74.fpr[5], floating_out_74.fpr[6], floating_out_74.fpr[7],
                floating_out_74.fpr[8], floating_out_74.fpr[9], floating_out_74.fpr[10], floating_out_74.fpr[11],
                floating_out_74.fpr[12], floating_out_74.fpr[13], floating_out_74.fpr[14], floating_out_74.fpr[15],
                floating_out_74.fpr[16], floating_out_74.fpr[17], floating_out_74.fpr[18], floating_out_74.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_74.condition,
        };
        mhx_floating_return floating_out_83;
        environment->call(memory->context, 0x088126b0u, 0x0880caf0u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
        uint32_t value_86 = sp + (56u);
        (void)value_86;
        uint32_t value_87 = value_17 | 0u;
        uint32_t value_88 = value_5 | 0u;
        uint32_t value_89 = value_22 | 0u;
        uint32_t value_90 = value_23 | 0u;
        uint32_t value_91 = value_23 | 0u;
        (void)value_91;
        uint32_t value_92 = 0u - 2u;
        (void)value_92;
        uint32_t value_94 = 0u | 0x2u;
        (void)value_94;
        const uint32_t arguments_92[4] = { value_87, value_88, value_89, value_90 };
        mhx_call_registers returned_92;
        const mhx_floating_registers floating_in_92 = {
            {
                floating_out_83.fpr[0], floating_out_83.fpr[1], floating_out_83.fpr[2], floating_out_83.fpr[3],
                floating_out_83.fpr[4], floating_out_83.fpr[5], floating_out_83.fpr[6], floating_out_83.fpr[7],
                floating_out_83.fpr[8], floating_out_83.fpr[9], floating_out_83.fpr[10], floating_out_83.fpr[11],
                floating_out_83.fpr[12], floating_out_83.fpr[13], floating_out_83.fpr[14], floating_out_83.fpr[15],
                floating_out_83.fpr[16], floating_out_83.fpr[17], floating_out_83.fpr[18], floating_out_83.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_83.condition,
        };
        mhx_floating_return floating_out_92;
        environment->call(memory->context, 0x08812e2cu, 0x0880cb14u, sp, arguments_92, &floating_in_92, &returned_92, &floating_out_92);
        (void)memory->read(memory->context, sp + 68u, 4u);
        (void)memory->read(memory->context, sp + 72u, 4u);
        (void)memory->read(memory->context, sp + 76u, 4u);
        (void)memory->read(memory->context, sp + 80u, 4u);
        (void)memory->read(memory->context, sp + 84u, 4u);
        in->floating.fpr[0] = floating_out_92.fpr[0];
        in->floating.fpr[1] = floating_out_92.fpr[1];
        in->floating.fpr[2] = floating_out_92.fpr[2];
        in->floating.fpr[3] = floating_out_92.fpr[3];
        in->floating.fpr[4] = floating_out_92.fpr[4];
        in->floating.fpr[5] = floating_out_92.fpr[5];
        in->floating.fpr[6] = floating_out_92.fpr[6];
        in->floating.fpr[7] = floating_out_92.fpr[7];
        in->floating.fpr[8] = floating_out_92.fpr[8];
        in->floating.fpr[9] = floating_out_92.fpr[9];
        in->floating.fpr[10] = floating_out_92.fpr[10];
        in->floating.fpr[11] = floating_out_92.fpr[11];
        in->floating.fpr[12] = floating_out_92.fpr[12];
        in->floating.fpr[13] = floating_out_92.fpr[13];
        in->floating.fpr[14] = floating_out_92.fpr[14];
        in->floating.fpr[15] = floating_out_92.fpr[15];
        in->floating.fpr[16] = floating_out_92.fpr[16];
        in->floating.fpr[17] = floating_out_92.fpr[17];
        in->floating.fpr[18] = floating_out_92.fpr[18];
        in->floating.fpr[19] = floating_out_92.fpr[19];
        in->floating.condition = floating_out_92.condition;
        return returned_92.v0;
    }
    memory->write(memory->context, sp + 0x20u, 4u, value_33);
    uint32_t value_37 = memory->read(memory->context, value_5 + 0x24u, 4u);
    uint32_t value_38 = mhx_bits32(mhx_float32(value_31) + mhx_float32(value_37));
    uint32_t value_39 = value_17 | 0u;
    uint32_t value_40 = value_5 | 0u;
    uint32_t value_41 = value_22 | 0u;
    memory->write(memory->context, sp + 0x24u, 4u, value_38);
    uint32_t value_43 = memory->read(memory->context, value_5 + 0x28u, 4u);
    uint32_t value_44 = value_23 | 0u;
    uint32_t value_45 = mhx_bits32(mhx_float32(value_35) + mhx_float32(value_43));
    uint32_t value_46 = value_23 | 0u;
    (void)value_46;
    uint32_t value_47 = 0u - 3u;
    (void)value_47;
    uint32_t value_48 = 0u | 0x1u;
    (void)value_48;
    memory->write(memory->context, sp + 0x28u, 4u, value_45);
    const uint32_t arguments_48[4] = { value_39, value_40, value_41, value_44 };
    mhx_call_registers returned_48;
    const mhx_floating_registers floating_in_48 = {
        {
            floating_out_25.fpr[0], floating_out_25.fpr[1], floating_out_25.fpr[2], floating_out_25.fpr[3],
            floating_out_25.fpr[4], floating_out_25.fpr[5], floating_out_25.fpr[6], floating_out_25.fpr[7],
            floating_out_25.fpr[8], floating_out_25.fpr[9], floating_out_25.fpr[10], floating_out_25.fpr[11],
            value_45, value_35, value_31, value_30,
            floating_out_25.fpr[16], floating_out_25.fpr[17], floating_out_25.fpr[18], floating_out_25.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_25.condition,
    };
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880c3d4u, 0x0880ca64u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    uint32_t value_51 = value_17 | 0u;
    uint32_t value_52 = value_5 | 0u;
    uint32_t value_53 = value_22 | 0u;
    uint32_t value_54 = value_23 | 0u;
    uint32_t value_55 = value_23 | 0u;
    (void)value_55;
    uint32_t value_56 = 0u - 2u;
    (void)value_56;
    uint32_t value_58 = 0u | 0x2u;
    (void)value_58;
    const uint32_t arguments_56[4] = { value_51, value_52, value_53, value_54 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
            floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
            floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
            floating_out_48.fpr[12], floating_out_48.fpr[13], floating_out_48.fpr[14], floating_out_48.fpr[15],
            floating_out_48.fpr[16], floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_48.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x0880c610u, 0x0880ca84u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    in->floating.fpr[0] = floating_out_56.fpr[0];
    in->floating.fpr[1] = floating_out_56.fpr[1];
    in->floating.fpr[2] = floating_out_56.fpr[2];
    in->floating.fpr[3] = floating_out_56.fpr[3];
    in->floating.fpr[4] = floating_out_56.fpr[4];
    in->floating.fpr[5] = floating_out_56.fpr[5];
    in->floating.fpr[6] = floating_out_56.fpr[6];
    in->floating.fpr[7] = floating_out_56.fpr[7];
    in->floating.fpr[8] = floating_out_56.fpr[8];
    in->floating.fpr[9] = floating_out_56.fpr[9];
    in->floating.fpr[10] = floating_out_56.fpr[10];
    in->floating.fpr[11] = floating_out_56.fpr[11];
    in->floating.fpr[12] = floating_out_56.fpr[12];
    in->floating.fpr[13] = floating_out_56.fpr[13];
    in->floating.fpr[14] = floating_out_56.fpr[14];
    in->floating.fpr[15] = floating_out_56.fpr[15];
    in->floating.fpr[16] = floating_out_56.fpr[16];
    in->floating.fpr[17] = floating_out_56.fpr[17];
    in->floating.fpr[18] = floating_out_56.fpr[18];
    in->floating.fpr[19] = floating_out_56.fpr[19];
    in->floating.condition = floating_out_56.condition;
    return returned_56.v0;
}

uint32_t mhx_0894264c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [18] = in->saved[2],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[5] & 0xffu;
    gpr[17] = memory->read(memory->context, gpr[4] + (196u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_7 = gpr[18] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_12;
    }
    gpr[4] = 0u | 0x2u;
    int take_branch_10 = gpr[18] != gpr[4];
    gpr[4] = gpr[17] | 0u;
    if (take_branch_10) {
        goto block_18;
    }
    block_12: ;
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08942688u;
    gpr[5] = 0u | 0x16u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x08963d88u, 0x08942688u, sp, arguments_13, &returned_13);
    gpr[1] = returned_13.at;
    gpr[2] = returned_13.v0;
    gpr[3] = returned_13.v1;
    gpr[4] = returned_13.a0;
    gpr[5] = returned_13.a1;
    gpr[6] = returned_13.a2;
    gpr[7] = returned_13.a3;
    gpr[8] = returned_13.t0;
    gpr[9] = returned_13.t1;
    gpr[10] = returned_13.t2;
    gpr[11] = returned_13.t3;
    gpr[12] = returned_13.t4;
    gpr[13] = returned_13.t5;
    gpr[14] = returned_13.t6;
    gpr[15] = returned_13.t7;
    gpr[24] = returned_13.t8;
    gpr[25] = returned_13.t9;
    gpr[17] = gpr[2] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    goto block_22;
    block_18: ;
    gpr[31] = 0x0894269cu;
    gpr[5] = 0u | 0x10u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08963d88u, 0x0894269cu, sp, arguments_18, &returned_18);
    gpr[1] = returned_18.at;
    gpr[2] = returned_18.v0;
    gpr[3] = returned_18.v1;
    gpr[4] = returned_18.a0;
    gpr[5] = returned_18.a1;
    gpr[6] = returned_18.a2;
    gpr[7] = returned_18.a3;
    gpr[8] = returned_18.t0;
    gpr[9] = returned_18.t1;
    gpr[10] = returned_18.t2;
    gpr[11] = returned_18.t3;
    gpr[12] = returned_18.t4;
    gpr[13] = returned_18.t5;
    gpr[14] = returned_18.t6;
    gpr[15] = returned_18.t7;
    gpr[24] = returned_18.t8;
    gpr[25] = returned_18.t9;
    gpr[17] = gpr[2] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    block_22: ;
    int take_branch_22 = gpr[4] == 0u;
    if (take_branch_22) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (119u), 1u) & 0xffu);
        goto block_32;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_29 = gpr[6];
    gpr[31] = 0x089426c8u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, target_29, 0x089426c8u, sp, arguments_29, &returned_29);
    gpr[1] = returned_29.at;
    gpr[2] = returned_29.v0;
    gpr[3] = returned_29.v1;
    gpr[4] = returned_29.a0;
    gpr[5] = returned_29.a1;
    gpr[6] = returned_29.a2;
    gpr[7] = returned_29.a3;
    gpr[8] = returned_29.t0;
    gpr[9] = returned_29.t1;
    gpr[10] = returned_29.t2;
    gpr[11] = returned_29.t3;
    gpr[12] = returned_29.t4;
    gpr[13] = returned_29.t5;
    gpr[14] = returned_29.t6;
    gpr[15] = returned_29.t7;
    gpr[24] = returned_29.t8;
    gpr[25] = returned_29.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (119u), 1u) & 0xffu);
    block_32: ;
    int take_branch_32 = gpr[4] != 0u;
    gpr[4] = 0u | 0x6u;
    if (take_branch_32) {
        goto block_59;
    }
    gpr[31] = 0x089426dcu;
    gpr[5] = 0u | 0x1fu;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x0880689cu, 0x089426dcu, sp, arguments_34, &returned_34);
    gpr[1] = returned_34.at;
    gpr[2] = returned_34.v0;
    gpr[3] = returned_34.v1;
    gpr[4] = returned_34.a0;
    gpr[5] = returned_34.a1;
    gpr[6] = returned_34.a2;
    gpr[7] = returned_34.a3;
    gpr[8] = returned_34.t0;
    gpr[9] = returned_34.t1;
    gpr[10] = returned_34.t2;
    gpr[11] = returned_34.t3;
    gpr[12] = returned_34.t4;
    gpr[13] = returned_34.t5;
    gpr[14] = returned_34.t6;
    gpr[15] = returned_34.t7;
    gpr[24] = returned_34.t8;
    gpr[25] = returned_34.t9;
    gpr[4] = memory->read(memory->context, gpr[2] + (12u), 4u);
    gpr[4] = gpr[4] + (8u);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_40 = gpr[6];
    gpr[31] = 0x089426f4u;
    gpr[4] = gpr[2] + gpr[5];
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    environment->call(memory->context, target_40, 0x089426f4u, sp, arguments_40, &returned_40);
    gpr[1] = returned_40.at;
    gpr[2] = returned_40.v0;
    gpr[3] = returned_40.v1;
    gpr[4] = returned_40.a0;
    gpr[5] = returned_40.a1;
    gpr[6] = returned_40.a2;
    gpr[7] = returned_40.a3;
    gpr[8] = returned_40.t0;
    gpr[9] = returned_40.t1;
    gpr[10] = returned_40.t2;
    gpr[11] = returned_40.t3;
    gpr[12] = returned_40.t4;
    gpr[13] = returned_40.t5;
    gpr[14] = returned_40.t6;
    gpr[15] = returned_40.t7;
    gpr[24] = returned_40.t8;
    gpr[25] = returned_40.t9;
    gpr[4] = gpr[2] | 0u;
    int take_branch_43 = gpr[4] == 0u;
    if (take_branch_43) {
        goto block_70;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0x6u;
    memory->write(memory->context, gpr[4] + 0x66u, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0u | 0x1fu;
    memory->write(memory->context, gpr[4] + 0x68u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x6bu, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[4] + 0xacu, 4u, gpr[16]);
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[4] + 0xa0u, 4u, gpr[17]);
    memory->write(memory->context, gpr[4] + 0xa8u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, gpr[4]);
    goto block_70;
    block_59: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_60 = gpr[4] == 0u;
    if (take_branch_60) {
        goto block_70;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_64 = gpr[5] != gpr[4];
    gpr[4] = gpr[16] | 0u;
    if (take_branch_64) {
        goto block_70;
    }
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x08942760u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    environment->call(memory->context, 0x0885dc7cu, 0x08942760u, sp, arguments_67, &returned_67);
    gpr[1] = returned_67.at;
    gpr[2] = returned_67.v0;
    gpr[3] = returned_67.v1;
    gpr[4] = returned_67.a0;
    gpr[5] = returned_67.a1;
    gpr[6] = returned_67.a2;
    gpr[7] = returned_67.a3;
    gpr[8] = returned_67.t0;
    gpr[9] = returned_67.t1;
    gpr[10] = returned_67.t2;
    gpr[11] = returned_67.t3;
    gpr[12] = returned_67.t4;
    gpr[13] = returned_67.t5;
    gpr[14] = returned_67.t6;
    gpr[15] = returned_67.t7;
    gpr[24] = returned_67.t8;
    gpr[25] = returned_67.t9;
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, gpr[2]);
    block_70: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_08840ee8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x3f0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x390u, 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[4] + 0x54u, 4u, fpr[14]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_11 = gpr[5] != 0u;
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    if (take_branch_11) {
        goto block_21;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08840f3cu;
    gpr[5] = 0u | 0x8u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0883fa20u, 0x08840f3cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
    memcpy(fpr, floating_out_19.fpr, sizeof floating_out_19.fpr);
    condition = floating_out_19.condition;
    gpr[1] = returned_19.at;
    gpr[2] = returned_19.v0;
    gpr[3] = returned_19.v1;
    gpr[4] = returned_19.a0;
    gpr[5] = returned_19.a1;
    gpr[6] = returned_19.a2;
    gpr[7] = returned_19.a3;
    gpr[8] = returned_19.t0;
    gpr[9] = returned_19.t1;
    gpr[10] = returned_19.t2;
    gpr[11] = returned_19.t3;
    gpr[12] = returned_19.t4;
    gpr[13] = returned_19.t5;
    gpr[14] = returned_19.t6;
    gpr[15] = returned_19.t7;
    gpr[24] = returned_19.t8;
    gpr[25] = returned_19.t9;
    block_21: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[4] & 0x4u;
    int take_branch_23 = gpr[5] == 0u;
    if (take_branch_23) {
        gpr[4] = gpr[4] & 0x2u;
        goto block_39;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (570u), 2u) & 0xffffu);
    gpr[5] = gpr[5] & 0x4u;
    int take_branch_27 = gpr[5] != 0u;
    if (take_branch_27) {
        gpr[4] = gpr[4] & 0x2u;
        goto block_39;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (925u), 1u) & 0xffu);
    int take_branch_30 = gpr[5] == 0u;
    if (take_branch_30) {
        gpr[4] = gpr[4] & 0x2u;
        goto block_39;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (1018u), 2u) & 0xffffu);
    int take_branch_33 = gpr[5] != 0u;
    gpr[5] = 0u | 0x8u;
    if (take_branch_33) {
        goto block_38;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3a4u, 1u, 0u & 0xffu);
    block_38: ;
    gpr[4] = gpr[4] & 0x2u;
    block_39: ;
    int take_branch_39 = gpr[4] == 0u;
    if (take_branch_39) {
        goto block_98;
    }
    gpr[5] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = 0u;
    gpr[4] = 0u - 5u;
    gpr[5] = gpr[5] & gpr[4];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[5] = (memory->read(memory->context, gpr[16] + (925u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3a4u, 1u, 0u & 0xffu);
    int take_branch_52 = gpr[5] == 0u;
    gpr[17] = gpr[16] + (44u);
    if (take_branch_52) {
        goto block_58;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_67;
    block_58: ;
    gpr[5] = 0u | 0x7u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = gpr[6] & gpr[4];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08840ff4u;
    gpr[5] = 0u | 0x9u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x0883fa20u, 0x08840ff4u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
    memcpy(fpr, floating_out_65.fpr, sizeof floating_out_65.fpr);
    condition = floating_out_65.condition;
    gpr[1] = returned_65.at;
    gpr[2] = returned_65.v0;
    gpr[3] = returned_65.v1;
    gpr[4] = returned_65.a0;
    gpr[5] = returned_65.a1;
    gpr[6] = returned_65.a2;
    gpr[7] = returned_65.a3;
    gpr[8] = returned_65.t0;
    gpr[9] = returned_65.t1;
    gpr[10] = returned_65.t2;
    gpr[11] = returned_65.t3;
    gpr[12] = returned_65.t4;
    gpr[13] = returned_65.t5;
    gpr[14] = returned_65.t6;
    gpr[15] = returned_65.t7;
    gpr[24] = returned_65.t8;
    gpr[25] = returned_65.t9;
    block_67: ;
    gpr[31] = 0x08840ffcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x0883ee18u, 0x08840ffcu, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
    memcpy(fpr, floating_out_67.fpr, sizeof floating_out_67.fpr);
    condition = floating_out_67.condition;
    gpr[1] = returned_67.at;
    gpr[2] = returned_67.v0;
    gpr[3] = returned_67.v1;
    gpr[4] = returned_67.a0;
    gpr[5] = returned_67.a1;
    gpr[6] = returned_67.a2;
    gpr[7] = returned_67.a3;
    gpr[8] = returned_67.t0;
    gpr[9] = returned_67.t1;
    gpr[10] = returned_67.t2;
    gpr[11] = returned_67.t3;
    gpr[12] = returned_67.t4;
    gpr[13] = returned_67.t5;
    gpr[14] = returned_67.t6;
    gpr[15] = returned_67.t7;
    gpr[24] = returned_67.t8;
    gpr[25] = returned_67.t9;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (336u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (105u), 1u) & 0xffu);
    gpr[6] = gpr[4] & 0x3u;
    int take_branch_72 = gpr[6] == 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_72) {
        goto block_87;
    }
    int take_branch_74 = gpr[5] != 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_74) {
        goto block_82;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[4] = 0u | 0x6au;
    gpr[31] = 0x08841028u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x0894dd34u, 0x08841028u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
    memcpy(fpr, floating_out_78.fpr, sizeof floating_out_78.fpr);
    condition = floating_out_78.condition;
    gpr[1] = returned_78.at;
    gpr[2] = returned_78.v0;
    gpr[3] = returned_78.v1;
    gpr[4] = returned_78.a0;
    gpr[5] = returned_78.a1;
    gpr[6] = returned_78.a2;
    gpr[7] = returned_78.a3;
    gpr[8] = returned_78.t0;
    gpr[9] = returned_78.t1;
    gpr[10] = returned_78.t2;
    gpr[11] = returned_78.t3;
    gpr[12] = returned_78.t4;
    gpr[13] = returned_78.t5;
    gpr[14] = returned_78.t6;
    gpr[15] = returned_78.t7;
    gpr[24] = returned_78.t8;
    gpr[25] = returned_78.t9;
    goto block_98;
    block_82: ;
    gpr[4] = 0u | 0x76u;
    gpr[31] = 0x0884103cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x0894dd34u, 0x0884103cu, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
    memcpy(fpr, floating_out_83.fpr, sizeof floating_out_83.fpr);
    condition = floating_out_83.condition;
    gpr[1] = returned_83.at;
    gpr[2] = returned_83.v0;
    gpr[3] = returned_83.v1;
    gpr[4] = returned_83.a0;
    gpr[5] = returned_83.a1;
    gpr[6] = returned_83.a2;
    gpr[7] = returned_83.a3;
    gpr[8] = returned_83.t0;
    gpr[9] = returned_83.t1;
    gpr[10] = returned_83.t2;
    gpr[11] = returned_83.t3;
    gpr[12] = returned_83.t4;
    gpr[13] = returned_83.t5;
    gpr[14] = returned_83.t6;
    gpr[15] = returned_83.t7;
    gpr[24] = returned_83.t8;
    gpr[25] = returned_83.t9;
    goto block_98;
    block_87: ;
    int take_branch_87 = gpr[5] != 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_87) {
        goto block_95;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[4] = 0u | 0x5fu;
    gpr[31] = 0x0884105cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_91[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_91;
    mhx_floating_registers floating_in_91;
    memcpy(floating_in_91.fpr, fpr, sizeof fpr);
    floating_in_91.condition = condition;
    mhx_floating_return floating_out_91;
    environment->call(memory->context, 0x0894dd34u, 0x0884105cu, sp, arguments_91, &floating_in_91, &returned_91, &floating_out_91);
    memcpy(fpr, floating_out_91.fpr, sizeof floating_out_91.fpr);
    condition = floating_out_91.condition;
    gpr[1] = returned_91.at;
    gpr[2] = returned_91.v0;
    gpr[3] = returned_91.v1;
    gpr[4] = returned_91.a0;
    gpr[5] = returned_91.a1;
    gpr[6] = returned_91.a2;
    gpr[7] = returned_91.a3;
    gpr[8] = returned_91.t0;
    gpr[9] = returned_91.t1;
    gpr[10] = returned_91.t2;
    gpr[11] = returned_91.t3;
    gpr[12] = returned_91.t4;
    gpr[13] = returned_91.t5;
    gpr[14] = returned_91.t6;
    gpr[15] = returned_91.t7;
    gpr[24] = returned_91.t8;
    gpr[25] = returned_91.t9;
    goto block_98;
    block_95: ;
    gpr[4] = 0u | 0x71u;
    gpr[31] = 0x08841070u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_96[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_96;
    mhx_floating_registers floating_in_96;
    memcpy(floating_in_96.fpr, fpr, sizeof fpr);
    floating_in_96.condition = condition;
    mhx_floating_return floating_out_96;
    environment->call(memory->context, 0x0894dd34u, 0x08841070u, sp, arguments_96, &floating_in_96, &returned_96, &floating_out_96);
    memcpy(fpr, floating_out_96.fpr, sizeof floating_out_96.fpr);
    condition = floating_out_96.condition;
    gpr[1] = returned_96.at;
    gpr[2] = returned_96.v0;
    gpr[3] = returned_96.v1;
    gpr[4] = returned_96.a0;
    gpr[5] = returned_96.a1;
    gpr[6] = returned_96.a2;
    gpr[7] = returned_96.a3;
    gpr[8] = returned_96.t0;
    gpr[9] = returned_96.t1;
    gpr[10] = returned_96.t2;
    gpr[11] = returned_96.t3;
    gpr[12] = returned_96.t4;
    gpr[13] = returned_96.t5;
    gpr[14] = returned_96.t6;
    gpr[15] = returned_96.t7;
    gpr[24] = returned_96.t8;
    gpr[25] = returned_96.t9;
    block_98: ;
    gpr[31] = 0x08841078u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_98[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_98;
    mhx_floating_registers floating_in_98;
    memcpy(floating_in_98.fpr, fpr, sizeof fpr);
    floating_in_98.condition = condition;
    mhx_floating_return floating_out_98;
    environment->call(memory->context, 0x0883e708u, 0x08841078u, sp, arguments_98, &floating_in_98, &returned_98, &floating_out_98);
    memcpy(fpr, floating_out_98.fpr, sizeof floating_out_98.fpr);
    condition = floating_out_98.condition;
    gpr[1] = returned_98.at;
    gpr[2] = returned_98.v0;
    gpr[3] = returned_98.v1;
    gpr[4] = returned_98.a0;
    gpr[5] = returned_98.a1;
    gpr[6] = returned_98.a2;
    gpr[7] = returned_98.a3;
    gpr[8] = returned_98.t0;
    gpr[9] = returned_98.t1;
    gpr[10] = returned_98.t2;
    gpr[11] = returned_98.t3;
    gpr[12] = returned_98.t4;
    gpr[13] = returned_98.t5;
    gpr[14] = returned_98.t6;
    gpr[15] = returned_98.t7;
    gpr[24] = returned_98.t8;
    gpr[25] = returned_98.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08838730(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.registers.a0 + (865u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = value_2 & 0x2u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_6 = value_5 == 0u;
    if (take_branch_6) {
        uint32_t value_12 = value_4 | 0u;
        const uint32_t arguments_10[4] = { value_12, value_2, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_10;
        environment->call(memory->context, 0x0883e3c4u, 0x08838760u, sp, arguments_10, &returned_10);
        memory->write(memory->context, value_4 + 0x39au, 2u, returned_10.v0 & 0xffffu);
        uint32_t value_15 = value_4 | 0u;
        const uint32_t arguments_13[4] = { value_15, returned_10.a1, returned_10.a2, returned_10.a3 };
        mhx_call_registers returned_13;
        environment->call(memory->context, 0x0883ea18u, 0x0883876cu, sp, arguments_13, &returned_13);
        uint32_t value_17 = value_4 | 0u;
        const uint32_t arguments_15[4] = { value_17, returned_13.a1, returned_13.a2, returned_13.a3 };
        mhx_call_registers returned_15;
        environment->call(memory->context, 0x0883998cu, 0x08838774u, sp, arguments_15, &returned_15);
        uint32_t value_18 = memory->read(memory->context, value_4 + (176u), 4u);
        uint32_t value_19 = value_18 + (40u);
        uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
        uint32_t target_21 = value_21;
        uint32_t value_23 = value_4 + value_20;
        const uint32_t arguments_21[4] = { value_23, value_20, value_21, returned_15.a3 };
        mhx_call_registers returned_21;
        environment->call(memory->context, target_21, 0x0883878cu, sp, arguments_21, &returned_21);
        uint32_t value_24 = memory->read(memory->context, value_4 + (176u), 4u);
        uint32_t value_25 = value_24 + (32u);
        uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
        uint32_t target_27 = value_27;
        uint32_t value_29 = value_4 + value_26;
        const uint32_t arguments_27[4] = { value_29, value_26, value_27, returned_21.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, target_27, 0x088387a4u, sp, arguments_27, &returned_27);
        uint32_t value_31 = value_4 | 0u;
        const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
        mhx_call_registers returned_29;
        environment->call(memory->context, 0x0883dca8u, 0x088387acu, sp, arguments_29, &returned_29);
        uint32_t value_32 = memory->read(memory->context, value_4 + (176u), 4u);
        uint32_t value_33 = value_32 + (48u);
        uint32_t value_34 = ((memory->read(memory->context, value_33 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_35 = memory->read(memory->context, value_33 + (4u), 4u);
        uint32_t target_35 = value_35;
        uint32_t value_37 = value_4 + value_34;
        const uint32_t arguments_35[4] = { value_37, value_34, value_35, returned_29.a3 };
        mhx_call_registers returned_35;
        environment->call(memory->context, target_35, 0x088387c4u, sp, arguments_35, &returned_35);
        uint32_t value_39 = value_4 | 0u;
        const uint32_t arguments_37[4] = { value_39, returned_35.a1, returned_35.a2, returned_35.a3 };
        mhx_call_registers returned_37;
        environment->call(memory->context, 0x088393dcu, 0x088387ccu, sp, arguments_37, &returned_37);
        uint32_t value_40 = (memory->read(memory->context, value_4 + (928u), 1u) & 0xffu);
        int take_branch_40 = value_40 != 0u;
        if (take_branch_40) {
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_37.v0;
        }
        uint32_t value_44 = value_4 | 0u;
        const uint32_t arguments_42[4] = { value_44, returned_37.a1, returned_37.a2, returned_37.a3 };
        mhx_call_registers returned_42;
        environment->call(memory->context, 0x0883e8f8u, 0x088387e0u, sp, arguments_42, &returned_42);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_42.v0;
    }
    uint32_t value_10 = value_4 | 0u;
    const uint32_t arguments_8[4] = { value_10, value_2, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0883de98u, 0x08838758u, sp, arguments_8, &returned_8);
    uint32_t value_12 = value_4 | 0u;
    const uint32_t arguments_10[4] = { value_12, returned_8.a1, returned_8.a2, returned_8.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0883e3c4u, 0x08838760u, sp, arguments_10, &returned_10);
    memory->write(memory->context, value_4 + 0x39au, 2u, returned_10.v0 & 0xffffu);
    uint32_t value_15 = value_4 | 0u;
    const uint32_t arguments_13[4] = { value_15, returned_10.a1, returned_10.a2, returned_10.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0883ea18u, 0x0883876cu, sp, arguments_13, &returned_13);
    uint32_t value_17 = value_4 | 0u;
    const uint32_t arguments_15[4] = { value_17, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0883998cu, 0x08838774u, sp, arguments_15, &returned_15);
    uint32_t value_18 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_19 = value_18 + (40u);
    uint32_t value_20 = ((memory->read(memory->context, value_19 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = memory->read(memory->context, value_19 + (4u), 4u);
    uint32_t target_21 = value_21;
    uint32_t value_23 = value_4 + value_20;
    const uint32_t arguments_21[4] = { value_23, value_20, value_21, returned_15.a3 };
    mhx_call_registers returned_21;
    environment->call(memory->context, target_21, 0x0883878cu, sp, arguments_21, &returned_21);
    uint32_t value_24 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_25 = value_24 + (32u);
    uint32_t value_26 = ((memory->read(memory->context, value_25 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_27 = memory->read(memory->context, value_25 + (4u), 4u);
    uint32_t target_27 = value_27;
    uint32_t value_29 = value_4 + value_26;
    const uint32_t arguments_27[4] = { value_29, value_26, value_27, returned_21.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, target_27, 0x088387a4u, sp, arguments_27, &returned_27);
    uint32_t value_31 = value_4 | 0u;
    const uint32_t arguments_29[4] = { value_31, returned_27.a1, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x0883dca8u, 0x088387acu, sp, arguments_29, &returned_29);
    uint32_t value_32 = memory->read(memory->context, value_4 + (176u), 4u);
    uint32_t value_33 = value_32 + (48u);
    uint32_t value_34 = ((memory->read(memory->context, value_33 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_35 = memory->read(memory->context, value_33 + (4u), 4u);
    uint32_t target_35 = value_35;
    uint32_t value_37 = value_4 + value_34;
    const uint32_t arguments_35[4] = { value_37, value_34, value_35, returned_29.a3 };
    mhx_call_registers returned_35;
    environment->call(memory->context, target_35, 0x088387c4u, sp, arguments_35, &returned_35);
    uint32_t value_39 = value_4 | 0u;
    const uint32_t arguments_37[4] = { value_39, returned_35.a1, returned_35.a2, returned_35.a3 };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x088393dcu, 0x088387ccu, sp, arguments_37, &returned_37);
    uint32_t value_40 = (memory->read(memory->context, value_4 + (928u), 1u) & 0xffu);
    int take_branch_40 = value_40 != 0u;
    if (take_branch_40) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return returned_37.v0;
    }
    uint32_t value_44 = value_4 | 0u;
    const uint32_t arguments_42[4] = { value_44, returned_37.a1, returned_37.a2, returned_37.a3 };
    mhx_call_registers returned_42;
    environment->call(memory->context, 0x0883e8f8u, 0x088387e0u, sp, arguments_42, &returned_42);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_42.v0;
}

uint32_t mhx_089659b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [18] = in->saved[2],
        [19] = in->saved[3],
        [20] = in->saved[4],
        [21] = in->saved[5],
        [22] = in->saved[6],
        [23] = in->saved[7],
        [31] = in->base.ra,
    };
    uint32_t visits_18 = 0u;
    uint32_t visits_73 = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (504u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    gpr[5] = gpr[17] < gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    memory->write(memory->context, sp + 44u, 4u, gpr[23]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    int take_branch_13 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_13) {
        goto block_101;
    }
    gpr[20] = 0x089d0000u;
    gpr[18] = 0u | 0x0u;
    gpr[20] = gpr[20] - 27376u;
    block_18: ;
    if (++visits_18 > 32u) abort();
    gpr[19] = memory->read(memory->context, gpr[16] + (480u), 4u);
    gpr[19] = gpr[19] + gpr[18];
    gpr[21] = memory->read(memory->context, gpr[19] + (1364u), 4u);
    gpr[4] = gpr[21] & 0x8u;
    int take_branch_22 = gpr[4] == 0u;
    gpr[4] = gpr[21] & 0x2u;
    if (take_branch_22) {
        goto block_96;
    }
    gpr[4] = gpr[4] >> 1u;
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[4] + gpr[20];
    gpr[5] = (memory->read(memory->context, gpr[16] + (506u), 1u) & 0xffu);
    gpr[6] = gpr[21] & 0x1u;
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[6] = gpr[6] << 6u;
    gpr[5] = gpr[5] << 6u;
    gpr[6] = gpr[16] + gpr[6];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = gpr[6] + (208u);
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[5] + (16u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[5] + (20u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[5] + (24u), 4u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[5] + (28u), 4u);
    memory->write(memory->context, gpr[4] + 0x14u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[5] + (32u), 4u);
    memory->write(memory->context, gpr[4] + 0x18u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[5] + (36u), 4u);
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[5] + (40u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[5] + (44u), 4u);
    memory->write(memory->context, gpr[4] + 0x24u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[5] + (48u), 4u);
    memory->write(memory->context, gpr[4] + 0x28u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[5] + (52u), 4u);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[5] + (56u), 4u);
    memory->write(memory->context, gpr[4] + 0x30u, 4u, gpr[6]);
    gpr[5] = memory->read(memory->context, gpr[5] + (60u), 4u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, gpr[7]);
    memory->write(memory->context, gpr[4] + 0x38u, 4u, gpr[8]);
    memory->write(memory->context, gpr[4] + 0x3cu, 4u, gpr[5]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (505u), 1u) & 0xffu);
    gpr[21] = 0u | 0x0u;
    gpr[4] = gpr[21] < gpr[4];
    int take_branch_70 = gpr[4] == 0u;
    gpr[22] = 0u | 0x0u;
    if (take_branch_70) {
        goto block_96;
    }
    gpr[23] = 0u | 0x0u;
    block_73: ;
    if (++visits_73 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[19] + (1344u), 4u);
    gpr[5] = gpr[4] + gpr[22];
    gpr[5] = memory->read(memory->context, gpr[5] + (224u), 4u);
    gpr[5] = gpr[5] & 0x1u;
    int take_branch_77 = gpr[5] == 0u;
    if (take_branch_77) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (505u), 1u) & 0xffu);
        goto block_91;
    }
    gpr[5] = memory->read(memory->context, gpr[19] + (1364u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (484u), 4u);
    gpr[5] = gpr[5] & 0x2u;
    gpr[5] = gpr[5] >> 1u;
    gpr[7] = gpr[5] << 2u;
    gpr[5] = gpr[6] + gpr[23];
    gpr[6] = gpr[4] + gpr[22];
    gpr[4] = gpr[7] + gpr[20];
    gpr[7] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[31] = 0x08965b18u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    environment->call(memory->context, 0x0896a038u, 0x08965b18u, sp, arguments_88, &returned_88);
    gpr[1] = returned_88.at;
    gpr[2] = returned_88.v0;
    gpr[3] = returned_88.v1;
    gpr[4] = returned_88.a0;
    gpr[5] = returned_88.a1;
    gpr[6] = returned_88.a2;
    gpr[7] = returned_88.a3;
    gpr[8] = returned_88.t0;
    gpr[9] = returned_88.t1;
    gpr[10] = returned_88.t2;
    gpr[11] = returned_88.t3;
    gpr[12] = returned_88.t4;
    gpr[13] = returned_88.t5;
    gpr[14] = returned_88.t6;
    gpr[15] = returned_88.t7;
    gpr[24] = returned_88.t8;
    gpr[25] = returned_88.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (505u), 1u) & 0xffu);
    block_91: ;
    gpr[21] = gpr[21] + (1u);
    gpr[22] = gpr[22] + (256u);
    gpr[4] = gpr[21] < gpr[4];
    int take_branch_94 = gpr[4] != 0u;
    gpr[23] = gpr[23] + (144u);
    if (take_branch_94) {
        goto block_73;
    }
    block_96: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (504u), 1u) & 0xffu);
    gpr[17] = gpr[17] + (1u);
    gpr[4] = gpr[17] < gpr[4];
    int take_branch_99 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (1424u);
    if (take_branch_99) {
        goto block_18;
    }
    block_101: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_08869570(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 32u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    gpr[6] = 0x4f000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    fpr[20] = gpr[6];
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] != 0u;
    gpr[17] = 0x089f0000u;
    if (take_branch_9) {
        goto block_21;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088695b8u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0880701cu, 0x088695b8u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
    memcpy(fpr, floating_out_16.fpr, sizeof floating_out_16.fpr);
    condition = floating_out_16.condition;
    gpr[1] = returned_16.at;
    gpr[2] = returned_16.v0;
    gpr[3] = returned_16.v1;
    gpr[4] = returned_16.a0;
    gpr[5] = returned_16.a1;
    gpr[6] = returned_16.a2;
    gpr[7] = returned_16.a3;
    gpr[8] = returned_16.t0;
    gpr[9] = returned_16.t1;
    gpr[10] = returned_16.t2;
    gpr[11] = returned_16.t3;
    gpr[12] = returned_16.t4;
    gpr[13] = returned_16.t5;
    gpr[14] = returned_16.t6;
    gpr[15] = returned_16.t7;
    gpr[24] = returned_16.t8;
    gpr[25] = returned_16.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_21: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    int take_branch_22 = gpr[4] == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    if (take_branch_22) {
        goto block_53;
    }
    gpr[5] = gpr[4] | 0u;
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[14] = gpr[5];
    gpr[6] = 0x44000000u;
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    gpr[4] = 0u | 0x8000u;
    fpr[15] = gpr[6];
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_32 = gpr[5] == 0u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[15]));
    if (take_branch_32) {
        goto block_44;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_40 = gpr[4] != 0u;
    if (take_branch_40) {
        fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
        goto block_54;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, 0u & 0xffffu);
    goto block_53;
    block_44: ;
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[13]));
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_50 = gpr[4] == 0u;
    if (take_branch_50) {
        fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
        goto block_54;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, 0u & 0xffffu);
    block_53: ;
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    block_54: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_57 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_57) {
        goto block_64;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_71;
    block_64: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_71: ;
    int take_branch_71 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_71) {
        goto block_75;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_75: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
