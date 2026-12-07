#include "frame_pointer.h"
#include <stdlib.h>

uint32_t mhx_0898be94(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 0u;
    (void)memory;
    (void)sp;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [31] = in->base.ra,
    };
    gpr[4] = 0x089d0000u;
    goto block_6;
    block_6: ;
    gpr[2] = memory->read(memory->context, gpr[4] - 22540u, 4u);
    return gpr[2];
}

uint32_t mhx_0888ab5c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [18] = in->base.saved[2],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_68 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] == 0u;
    if (take_branch_9) {
        gpr[4] = 0u | 0x7u;
        goto block_25;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[13] = 0u;
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = 0x08a20000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    gpr[17] = 0x089b0000u;
    gpr[4] = gpr[4] + (30784u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_20 = condition != 0u;
    gpr[17] = gpr[17] + (8594u);
    if (take_branch_20) {
        goto block_33;
    }
    gpr[5] = 0x42a00000u;
    goto block_35;
    block_25: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_33: ;
    fpr[12] = fpr[12] ^ 0x80000000u;
    gpr[5] = 0x42a00000u;
    block_35: ;
    fpr[13] = gpr[5];
    gpr[18] = 0u | 0x2u;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_39 = condition != 0u;
    if (take_branch_39) {
        gpr[18] = 0u | 0x1u;
        goto block_41;
    }
    block_41: ;
    gpr[5] = 0x42200000u;
    fpr[13] = gpr[5];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_45 = condition != 0u;
    if (take_branch_45) {
        gpr[18] = 0u | 0x0u;
        goto block_47;
    }
    block_47: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (117u), 1u) & 0xffu);
    int take_branch_48 = gpr[5] == 0u;
    if (take_branch_48) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
        goto block_53;
    }
    gpr[18] = gpr[18] + (3u);
    gpr[18] = gpr[18] & 0xffu;
    gpr[5] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    block_53: ;
    int take_branch_53 = gpr[5] == 0u;
    if (take_branch_53) {
        goto block_57;
    }
    gpr[18] = gpr[18] + (6u);
    gpr[18] = gpr[18] & 0xffu;
    block_57: ;
    gpr[31] = 0x0888ac48u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08922efcu, 0x0888ac48u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    memcpy(fpr, floating_out_57.fpr, sizeof floating_out_57.fpr);
    condition = floating_out_57.condition;
    gpr[1] = returned_57.at;
    gpr[2] = returned_57.v0;
    gpr[3] = returned_57.v1;
    gpr[4] = returned_57.a0;
    gpr[5] = returned_57.a1;
    gpr[6] = returned_57.a2;
    gpr[7] = returned_57.a3;
    gpr[8] = returned_57.t0;
    gpr[9] = returned_57.t1;
    gpr[10] = returned_57.t2;
    gpr[11] = returned_57.t3;
    gpr[12] = returned_57.t4;
    gpr[13] = returned_57.t5;
    gpr[14] = returned_57.t6;
    gpr[15] = returned_57.t7;
    gpr[24] = returned_57.t8;
    gpr[25] = returned_57.t9;
    gpr[4] = gpr[18] << 2u;
    gpr[5] = gpr[4] + (3u);
    gpr[18] = gpr[5] + gpr[17];
    gpr[6] = gpr[2] & 0xffu;
    gpr[18] = (memory->read(memory->context, gpr[18] + (0u), 1u) & 0xffu);
    gpr[6] = gpr[6] & 0xffu;
    gpr[7] = (gpr[6] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_66 = gpr[7] != 0u;
    gpr[5] = 0u | 0x3u;
    if (take_branch_66) {
        goto block_80;
    }
    block_68: ;
    if (++visits_68 > 32u) abort();
    int take_branch_68 = gpr[5] == 0u;
    if (take_branch_68) {
        gpr[4] = gpr[5] + (1u);
        goto block_81;
    }
    gpr[5] = gpr[5] - 1u;
    gpr[5] = gpr[5] & 0xffu;
    gpr[6] = gpr[6] - gpr[18];
    gpr[7] = gpr[4] + gpr[5];
    gpr[18] = gpr[7] + gpr[17];
    gpr[18] = (memory->read(memory->context, gpr[18] + (0u), 1u) & 0xffu);
    gpr[6] = gpr[6] & 0xffu;
    gpr[7] = (gpr[6] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_78 = gpr[7] == 0u;
    if (take_branch_78) {
        goto block_68;
    }
    block_80: ;
    gpr[4] = gpr[5] + (1u);
    block_81: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b894c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_66;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_17;
    block_12: ;
    int take_branch_12 = gpr[4] != 0u;
    if (take_branch_12) {
        fpr[12] = 0u;
        goto block_61;
    }
    goto block_66;
    block_17: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_24 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_24) {
        goto block_32;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000079u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_40;
    block_32: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000079u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_40: ;
    int take_branch_40 = gpr[4] == 0u;
    if (take_branch_40) {
        goto block_66;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    int take_branch_43 = gpr[4] == 0u;
    if (take_branch_43) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_58;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_47 = gpr[5] != gpr[6];
    if (take_branch_47) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_58;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_54 = gpr[6];
    gpr[31] = 0x088b8a2cu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, target_54, 0x088b8a2cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    block_58: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_66;
    block_61: ;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0xadu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_66: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b823c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_65;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_17;
    block_12: ;
    int take_branch_12 = gpr[4] != 0u;
    if (take_branch_12) {
        fpr[12] = 0u;
        goto block_61;
    }
    goto block_65;
    block_17: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_24 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_24) {
        goto block_32;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000079u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_40;
    block_32: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000079u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_40: ;
    int take_branch_40 = gpr[4] == 0u;
    if (take_branch_40) {
        goto block_65;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    int take_branch_43 = gpr[4] == 0u;
    if (take_branch_43) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_58;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_47 = gpr[5] != gpr[6];
    if (take_branch_47) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_58;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_54 = gpr[6];
    gpr[31] = 0x088b831cu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, target_54, 0x088b831cu, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    block_58: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_65;
    block_61: ;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_65: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0887a6bc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_61;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    goto block_17;
    block_12: ;
    int take_branch_12 = gpr[4] != 0u;
    if (take_branch_12) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_42;
    }
    goto block_61;
    block_17: ;
    gpr[5] = 0u - 5u;
    gpr[4] = gpr[4] & gpr[5];
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0xc000u;
    int take_branch_22 = gpr[5] != gpr[4];
    gpr[4] = 0x3e4c0000u;
    if (take_branch_22) {
        goto block_28;
    }
    gpr[4] = 0xbe4c0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[12] = gpr[4];
    goto block_30;
    block_28: ;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[12] = gpr[4];
    block_30: ;
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[13]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0887a754u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0880701cu, 0x0887a754u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
    memcpy(fpr, floating_out_36.fpr, sizeof floating_out_36.fpr);
    condition = floating_out_36.condition;
    gpr[1] = returned_36.at;
    gpr[2] = returned_36.v0;
    gpr[3] = returned_36.v1;
    gpr[4] = returned_36.a0;
    gpr[5] = returned_36.a1;
    gpr[6] = returned_36.a2;
    gpr[7] = returned_36.a3;
    gpr[8] = returned_36.t0;
    gpr[9] = returned_36.t1;
    gpr[10] = returned_36.t2;
    gpr[11] = returned_36.t3;
    gpr[12] = returned_36.t4;
    gpr[13] = returned_36.t5;
    gpr[14] = returned_36.t6;
    gpr[15] = returned_36.t7;
    gpr[24] = returned_36.t8;
    gpr[25] = returned_36.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_61;
    block_42: ;
    gpr[5] = gpr[4] & 0x4u;
    int take_branch_43 = gpr[5] == 0u;
    gpr[5] = 0u | 0x3u;
    if (take_branch_43) {
        goto block_47;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_47: ;
    gpr[4] = gpr[4] & 0x20u;
    int take_branch_48 = gpr[4] != 0u;
    if (take_branch_48) {
        fpr[12] = 0u;
        goto block_60;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0xbe190000u;
    gpr[4] = gpr[4] | 0x999au;
    fpr[14] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    goto block_61;
    block_60: ;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    block_61: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08848d14(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = memory->read(memory->context, gpr[4] + (204u), 4u);
    gpr[5] = gpr[5] + (24u);
    gpr[6] = 0x4f000000u;
    fpr[13] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_9 = condition == 0u;
    if (take_branch_9) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_16;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_22;
    block_16: ;
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x00000001u;
    gpr[5] = gpr[5] & 0xffu;
    block_22: ;
    int take_branch_22 = gpr[5] != 0u;
    gpr[5] = 0u | 0x5u;
    if (take_branch_22) {
        goto block_34;
    }
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2c8u, 4u);
    gpr[5] = 0x42480000u;
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_29 = condition != 0u;
    gpr[5] = 0x089f0000u;
    if (take_branch_29) {
        goto block_38;
    }
    goto block_48;
    block_34: ;
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_38: ;
    fpr[14] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x40200000u;
    fpr[15] = gpr[5];
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[15]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_45 = condition != 0u;
    memory->write(memory->context, gpr[4] + 0x2c8u, 4u, fpr[13]);
    if (take_branch_45) {
        goto block_48;
    }
    memory->write(memory->context, gpr[4] + 0x2c8u, 4u, fpr[12]);
    block_48: ;
    gpr[31] = 0x08848ddcu;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x088073ccu, 0x08848ddcu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    memcpy(fpr, floating_out_48.fpr, sizeof floating_out_48.fpr);
    condition = floating_out_48.condition;
    gpr[1] = returned_48.at;
    gpr[2] = returned_48.v0;
    gpr[3] = returned_48.v1;
    gpr[4] = returned_48.a0;
    gpr[5] = returned_48.a1;
    gpr[6] = returned_48.a2;
    gpr[7] = returned_48.a3;
    gpr[8] = returned_48.t0;
    gpr[9] = returned_48.t1;
    gpr[10] = returned_48.t2;
    gpr[11] = returned_48.t3;
    gpr[12] = returned_48.t4;
    gpr[13] = returned_48.t5;
    gpr[14] = returned_48.t6;
    gpr[15] = returned_48.t7;
    gpr[24] = returned_48.t8;
    gpr[25] = returned_48.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08860244(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = memory->read(memory->context, gpr[4] + (128u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = gpr[5] == 0u;
    if (take_branch_3) {
        gpr[5] = 0u | 0x3u;
        goto block_22;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (132u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_7 = gpr[6] != gpr[5];
    gpr[5] = 0u | 0x3u;
    if (take_branch_7) {
        goto block_22;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (37u), 1u) & 0xffu);
    gpr[6] = 0x089b0000u;
    gpr[5] = gpr[5] << 3u;
    gpr[6] = gpr[6] + (4368u);
    gpr[7] = gpr[5] + gpr[6];
    gpr[6] = ((memory->read(memory->context, gpr[7] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[7] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = gpr[4] + gpr[6];
    int take_branch_17 = gpr[5] != 0u;
    gpr[4] = memory->read(memory->context, gpr[7] + (4u), 4u);
    if (take_branch_17) {
        goto block_27;
    }
    gpr[5] = gpr[4] | 0u;
    goto block_35;
    block_22: ;
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_27: ;
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] + gpr[5];
    gpr[5] = gpr[4] | 0u;
    block_35: ;
    uint32_t target_35 = gpr[5];
    gpr[31] = 0x088602d8u;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    environment->call(memory->context, target_35, 0x088602d8u, sp, arguments_35, &returned_35);
    gpr[1] = returned_35.at;
    gpr[2] = returned_35.v0;
    gpr[3] = returned_35.v1;
    gpr[4] = returned_35.a0;
    gpr[5] = returned_35.a1;
    gpr[6] = returned_35.a2;
    gpr[7] = returned_35.a3;
    gpr[8] = returned_35.t0;
    gpr[9] = returned_35.t1;
    gpr[10] = returned_35.t2;
    gpr[11] = returned_35.t3;
    gpr[12] = returned_35.t4;
    gpr[13] = returned_35.t5;
    gpr[14] = returned_35.t6;
    gpr[15] = returned_35.t7;
    gpr[24] = returned_35.t8;
    gpr[25] = returned_35.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_08941d30(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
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
    uint32_t visits_39 = 0u;
    uint32_t visits_76 = 0u;
    memory->write(memory->context, sp + 72u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (124u), 1u) & 0xffu);
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, sp + 0x44u, 4u, fpr[20]);
    memory->write(memory->context, sp + 76u, 4u, gpr[17]);
    memory->write(memory->context, sp + 80u, 4u, gpr[18]);
    memory->write(memory->context, sp + 84u, 4u, gpr[31]);
    int take_branch_9 = gpr[4] == gpr[5];
    gpr[5] = 0u | 0x5u;
    if (take_branch_9) {
        goto block_213;
    }
    int take_branch_11 = gpr[4] == gpr[5];
    if (take_branch_11) {
        goto block_213;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[17] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    fpr[20] = 0u;
    fpr[14] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_21 = condition == 0u;
    if (take_branch_21) {
        goto block_25;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    goto block_25;
    block_25: ;
    gpr[5] = 0x42200000u;
    fpr[15] = gpr[5];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[15]);
    int take_branch_29 = condition == 0u;
    gpr[18] = 0u | 0x1u;
    if (take_branch_29) {
        goto block_39;
    }
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[13]);
    int take_branch_33 = condition == 0u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_33) {
        goto block_53;
    }
    gpr[6] = 0u | 0xc000u;
    int take_branch_36 = gpr[5] == gpr[6];
    if (take_branch_36) {
        gpr[4] = 0u | 0x5u;
        goto block_44;
    }
    gpr[18] = 0u | 0x1u;
    block_39: ;
    if (++visits_39 > 32u) abort();
    int take_branch_39 = gpr[4] != gpr[18];
    gpr[5] = 0u | 0x2u;
    if (take_branch_39) {
        goto block_66;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (124u), 1u) & 0xffu);
    goto block_142;
    block_44: ;
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7du, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x44u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_53: ;
    gpr[6] = 0u | 0x4000u;
    int take_branch_54 = gpr[5] != gpr[6];
    gpr[18] = 0u | 0x1u;
    if (take_branch_54) {
        goto block_39;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7du, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x44u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_66: ;
    int take_branch_66 = gpr[4] == gpr[5];
    if (take_branch_66) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (124u), 1u) & 0xffu);
        goto block_142;
    }
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[13]);
    int take_branch_70 = condition == 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_70) {
        goto block_104;
    }
    gpr[5] = 0u | 0x4000u;
    int take_branch_73 = gpr[4] == gpr[5];
    if (take_branch_73) {
        gpr[4] = 0u | 0x6u;
        goto block_95;
    }
    gpr[5] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_76: ;
    if (++visits_76 > 32u) abort();
    gpr[5] = gpr[5] & 0x4u;
    int take_branch_77 = gpr[5] != 0u;
    gpr[6] = 0x42480000u;
    if (take_branch_77) {
        goto block_85;
    }
    gpr[5] = 0u | 0x4000u;
    int take_branch_80 = gpr[4] != gpr[5];
    fpr[12] = gpr[6];
    if (take_branch_80) {
        goto block_117;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    goto block_119;
    block_85: ;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7du, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x44u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_95: ;
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7du, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x44u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_104: ;
    gpr[5] = 0u | 0xc000u;
    int take_branch_105 = gpr[4] != gpr[5];
    if (take_branch_105) {
        gpr[5] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_76;
    }
    gpr[4] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7du, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x44u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_117: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    block_119: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = 0x40a00000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, sp + 0x28u, 4u, fpr[20]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    gpr[4] = 0xc1200000u;
    fpr[14] = gpr[4];
    memory->write(memory->context, sp + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    gpr[5] = sp + (32u);
    gpr[6] = sp + (44u);
    gpr[9] = sp + (56u);
    gpr[4] = gpr[16] | 0u;
    gpr[7] = 0u - 1u;
    gpr[10] = 0u | 0u;
    gpr[11] = 0u | 0u;
    gpr[31] = 0x08941f5cu;
    gpr[8] = 0x00010000u;
    const uint32_t arguments_137[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_137;
    mhx_floating_registers floating_in_137;
    memcpy(floating_in_137.fpr, fpr, sizeof fpr);
    floating_in_137.condition = condition;
    mhx_floating_return floating_out_137;
    environment->call(memory->context, 0x0880d2fcu, 0x08941f5cu, sp, arguments_137, &floating_in_137, &returned_137, &floating_out_137);
    memcpy(fpr, floating_out_137.fpr, sizeof floating_out_137.fpr);
    condition = floating_out_137.condition;
    gpr[1] = returned_137.at;
    gpr[2] = returned_137.v0;
    gpr[3] = returned_137.v1;
    gpr[4] = returned_137.a0;
    gpr[5] = returned_137.a1;
    gpr[6] = returned_137.a2;
    gpr[7] = returned_137.a3;
    gpr[8] = returned_137.t0;
    gpr[9] = returned_137.t1;
    gpr[10] = returned_137.t2;
    gpr[11] = returned_137.t3;
    gpr[12] = returned_137.t4;
    gpr[13] = returned_137.t5;
    gpr[14] = returned_137.t6;
    gpr[15] = returned_137.t7;
    gpr[24] = returned_137.t8;
    gpr[25] = returned_137.t9;
    int take_branch_139 = gpr[2] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_139) {
        goto block_157;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (124u), 1u) & 0xffu);
    block_142: ;
    int take_branch_142 = gpr[4] == gpr[18];
    gpr[5] = 0u | 0x2u;
    if (take_branch_142) {
        goto block_213;
    }
    int take_branch_144 = gpr[4] == gpr[5];
    gpr[4] = 0x08a20000u;
    if (take_branch_144) {
        goto block_213;
    }
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x08941f84u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_147[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_147;
    mhx_floating_registers floating_in_147;
    memcpy(floating_in_147.fpr, fpr, sizeof fpr);
    floating_in_147.condition = condition;
    mhx_floating_return floating_out_147;
    environment->call(memory->context, 0x08922efcu, 0x08941f84u, sp, arguments_147, &floating_in_147, &returned_147, &floating_out_147);
    memcpy(fpr, floating_out_147.fpr, sizeof floating_out_147.fpr);
    condition = floating_out_147.condition;
    gpr[1] = returned_147.at;
    gpr[2] = returned_147.v0;
    gpr[3] = returned_147.v1;
    gpr[4] = returned_147.a0;
    gpr[5] = returned_147.a1;
    gpr[6] = returned_147.a2;
    gpr[7] = returned_147.a3;
    gpr[8] = returned_147.t0;
    gpr[9] = returned_147.t1;
    gpr[10] = returned_147.t2;
    gpr[11] = returned_147.t3;
    gpr[12] = returned_147.t4;
    gpr[13] = returned_147.t5;
    gpr[14] = returned_147.t6;
    gpr[15] = returned_147.t7;
    gpr[24] = returned_147.t8;
    gpr[25] = returned_147.t9;
    gpr[5] = 0x4f000000u;
    gpr[4] = gpr[2] & 0x1u;
    fpr[13] = gpr[5];
    int take_branch_152 = gpr[4] == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    if (take_branch_152) {
        goto block_166;
    }
    gpr[4] = 0x40000000u;
    goto block_171;
    block_157: ;
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7du, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x44u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_166: ;
    gpr[4] = 0x089f0000u;
    fpr[14] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_174;
    block_171: ;
    fpr[14] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_174: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_176 = condition == 0u;
    if (take_branch_176) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
        goto block_184;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000003du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_191;
    block_184: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000003du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_191: ;
    int take_branch_191 = gpr[4] == 0u;
    if (take_branch_191) {
        goto block_213;
    }
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[20]);
    int take_branch_200 = condition == 0u;
    if (take_branch_200) {
        goto block_204;
    }
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    goto block_204;
    block_204: ;
    gpr[4] = 0x42700000u;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[12]);
    int take_branch_208 = condition != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_208) {
        goto block_220;
    }
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7du, 1u, 0u & 0xffu);
    block_213: ;
    fpr[20] = memory->read(memory->context, sp + 0x44u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_220: ;
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x7du, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x44u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08966d54(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 96u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [19] = in->base.saved[3],
        [20] = in->base.saved[4],
        [21] = in->base.saved[5],
        [22] = in->base.saved[6],
        [23] = in->base.saved[7],
        [30] = in->base.saved[8],
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_43 = 0u;
    uint32_t visits_92 = 0u;
    gpr[10] = memory->read(memory->context, gpr[6] + (1364u), 4u);
    gpr[7] = gpr[10] & 0x2u;
    gpr[7] = gpr[7] >> 1u;
    gpr[8] = gpr[7] + gpr[7];
    gpr[7] = gpr[7] + gpr[8];
    gpr[8] = 0x089d0000u;
    gpr[7] = gpr[7] << 2u;
    gpr[8] = gpr[8] - 27368u;
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[10]);
    gpr[7] = gpr[7] + gpr[8];
    gpr[9] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[8] = memory->read(memory->context, gpr[7] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[7] + (8u), 4u);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[9]);
    gpr[11] = (memory->read(memory->context, gpr[5] + (106u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 72u, 4u, gpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[8]);
    gpr[20] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, sp + 76u, 4u, gpr[21]);
    memory->write(memory->context, sp + 80u, 4u, gpr[22]);
    fpr[20] = fpr[12];
    memory->write(memory->context, sp + 0x20u, 4u, gpr[7]);
    gpr[11] = gpr[20] < gpr[11];
    gpr[22] = gpr[4] | 0u;
    gpr[21] = gpr[5] | 0u;
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    memory->write(memory->context, sp + 60u, 4u, gpr[17]);
    memory->write(memory->context, sp + 64u, 4u, gpr[18]);
    memory->write(memory->context, sp + 68u, 4u, gpr[19]);
    memory->write(memory->context, sp + 84u, 4u, gpr[23]);
    memory->write(memory->context, sp + 88u, 4u, gpr[30]);
    memory->write(memory->context, sp + 92u, 4u, gpr[31]);
    int take_branch_34 = gpr[11] == 0u;
    memory->write(memory->context, sp + 0x30u, 4u, gpr[6]);
    if (take_branch_34) {
        goto block_77;
    }
    gpr[16] = 0u | 0x0u;
    gpr[18] = gpr[7] + gpr[16];
    gpr[17] = gpr[9] + gpr[16];
    gpr[30] = gpr[10] & 0x5u;
    gpr[23] = gpr[10] & 0x4u;
    gpr[19] = 0u | 0x0u;
    gpr[16] = gpr[8] + gpr[16];
    block_43: ;
    if (++visits_43 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[21] + (128u), 4u);
    gpr[4] = gpr[4] + gpr[19];
    gpr[4] = (memory->read(memory->context, gpr[4] + (198u), 2u) & 0xffffu);
    gpr[5] = gpr[4] & 0x1u;
    int take_branch_47 = gpr[5] != 0u;
    if (take_branch_47) {
        gpr[4] = (memory->read(memory->context, gpr[21] + (106u), 2u) & 0xffffu);
        goto block_70;
    }
    int take_branch_49 = gpr[30] == 0u;
    if (take_branch_49) {
        gpr[4] = gpr[22] | 0u;
        goto block_62;
    }
    int take_branch_51 = gpr[23] == 0u;
    if (take_branch_51) {
        gpr[4] = gpr[4] & 0x2u;
        goto block_59;
    }
    gpr[4] = gpr[4] & 0x4u;
    int take_branch_54 = gpr[4] == 0u;
    if (take_branch_54) {
        gpr[4] = (memory->read(memory->context, gpr[21] + (106u), 2u) & 0xffffu);
        goto block_70;
    }
    gpr[4] = gpr[22] | 0u;
    goto block_62;
    block_59: ;
    int take_branch_59 = gpr[4] == 0u;
    if (take_branch_59) {
        gpr[4] = (memory->read(memory->context, gpr[21] + (106u), 2u) & 0xffffu);
        goto block_70;
    }
    gpr[4] = gpr[22] | 0u;
    block_62: ;
    fpr[12] = fpr[20];
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[17] | 0u;
    gpr[7] = gpr[16] | 0u;
    gpr[8] = 0u | 0u;
    gpr[31] = 0x08966e68u;
    gpr[9] = 0u | 0x1u;
    const uint32_t arguments_67[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08965250u, 0x08966e68u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    gpr[4] = (memory->read(memory->context, gpr[21] + (106u), 2u) & 0xffffu);
    block_70: ;
    gpr[20] = gpr[20] + (1u);
    gpr[19] = gpr[19] + (224u);
    gpr[18] = gpr[18] + (64u);
    gpr[17] = gpr[17] + (64u);
    gpr[4] = gpr[20] < gpr[4];
    int take_branch_75 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (64u);
    if (take_branch_75) {
        goto block_43;
    }
    block_77: ;
    gpr[4] = memory->read(memory->context, gpr[22] + (60u), 4u);
    int take_branch_78 = gpr[4] == 0u;
    if (take_branch_78) {
        gpr[4] = memory->read(memory->context, sp + (48u), 4u);
        goto block_128;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (106u), 2u) & 0xffffu);
    gpr[16] = 0u | 0x0u;
    gpr[5] = gpr[16] < gpr[5];
    int take_branch_83 = gpr[5] == 0u;
    if (take_branch_83) {
        gpr[4] = memory->read(memory->context, sp + (48u), 4u);
        goto block_128;
    }
    gpr[18] = memory->read(memory->context, sp + (44u), 4u);
    gpr[20] = memory->read(memory->context, sp + (32u), 4u);
    gpr[19] = gpr[18] & 0x5u;
    gpr[21] = memory->read(memory->context, sp + (36u), 4u);
    gpr[17] = 0u | 0x0u;
    gpr[18] = gpr[18] & 0x4u;
    gpr[23] = memory->read(memory->context, sp + (40u), 4u);
    block_92: ;
    if (++visits_92 > 32u) abort();
    gpr[5] = memory->read(memory->context, gpr[4] + (128u), 4u);
    gpr[5] = gpr[5] + gpr[17];
    gpr[5] = (memory->read(memory->context, gpr[5] + (198u), 2u) & 0xffffu);
    gpr[6] = gpr[5] & 0x1u;
    int take_branch_96 = gpr[6] != 0u;
    if (take_branch_96) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (106u), 2u) & 0xffffu);
        goto block_123;
    }
    int take_branch_98 = gpr[19] == 0u;
    if (take_branch_98) {
        gpr[5] = (memory->read(memory->context, gpr[22] + (189u), 1u) & 0xffu);
        goto block_111;
    }
    int take_branch_100 = gpr[18] == 0u;
    if (take_branch_100) {
        gpr[5] = gpr[5] & 0x2u;
        goto block_108;
    }
    gpr[5] = gpr[5] & 0x4u;
    int take_branch_103 = gpr[5] == 0u;
    if (take_branch_103) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (106u), 2u) & 0xffffu);
        goto block_123;
    }
    gpr[5] = (memory->read(memory->context, gpr[22] + (189u), 1u) & 0xffu);
    goto block_111;
    block_108: ;
    int take_branch_108 = gpr[5] == 0u;
    if (take_branch_108) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (106u), 2u) & 0xffffu);
        goto block_123;
    }
    gpr[5] = (memory->read(memory->context, gpr[22] + (189u), 1u) & 0xffu);
    block_111: ;
    fpr[12] = fpr[20];
    gpr[4] = gpr[22] | 0u;
    gpr[5] = gpr[16] + gpr[5];
    gpr[7] = gpr[5] << 6u;
    gpr[5] = gpr[20] + gpr[7];
    gpr[6] = gpr[23] + gpr[7];
    gpr[7] = gpr[21] + gpr[7];
    gpr[8] = 0u | 0u;
    gpr[31] = 0x08966f38u;
    gpr[9] = 0u | 0x1u;
    const uint32_t arguments_119[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_119;
    mhx_floating_registers floating_in_119;
    memcpy(floating_in_119.fpr, fpr, sizeof fpr);
    floating_in_119.condition = condition;
    mhx_floating_return floating_out_119;
    environment->call(memory->context, 0x08965250u, 0x08966f38u, sp, arguments_119, &floating_in_119, &returned_119, &floating_out_119);
    memcpy(fpr, floating_out_119.fpr, sizeof floating_out_119.fpr);
    condition = floating_out_119.condition;
    gpr[1] = returned_119.at;
    gpr[2] = returned_119.v0;
    gpr[3] = returned_119.v1;
    gpr[4] = returned_119.a0;
    gpr[5] = returned_119.a1;
    gpr[6] = returned_119.a2;
    gpr[7] = returned_119.a3;
    gpr[8] = returned_119.t0;
    gpr[9] = returned_119.t1;
    gpr[10] = returned_119.t2;
    gpr[11] = returned_119.t3;
    gpr[12] = returned_119.t4;
    gpr[13] = returned_119.t5;
    gpr[14] = returned_119.t6;
    gpr[15] = returned_119.t7;
    gpr[24] = returned_119.t8;
    gpr[25] = returned_119.t9;
    gpr[4] = memory->read(memory->context, gpr[22] + (60u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (106u), 2u) & 0xffffu);
    block_123: ;
    gpr[16] = gpr[16] + (1u);
    gpr[5] = gpr[16] < gpr[5];
    int take_branch_125 = gpr[5] != 0u;
    gpr[17] = gpr[17] + (224u);
    if (take_branch_125) {
        goto block_92;
    }
    gpr[4] = memory->read(memory->context, sp + (48u), 4u);
    block_128: ;
    gpr[5] = 0x3f800000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x578u, 4u);
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[4] + 0x578u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885ee34(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0885ee48u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x08807100u, 0x0885ee48u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_104;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_18;
    block_13: ;
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_69;
    }
    goto block_104;
    block_18: ;
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[6] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[6];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_25 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_25) {
        goto block_33;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] < 0x0000001fu;
    gpr[6] = gpr[6] ^ 0x1u;
    gpr[6] = gpr[6] & 0xffu;
    goto block_41;
    block_33: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[6] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    gpr[6] = gpr[6] < 0x0000001fu;
    gpr[6] = gpr[6] ^ 0x1u;
    gpr[6] = gpr[6] & 0xffu;
    block_41: ;
    int take_branch_41 = gpr[6] == 0u;
    if (take_branch_41) {
        goto block_104;
    }
    gpr[6] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x45080000u;
    fpr[13] = gpr[6];
    gpr[5] = gpr[5] | 0x8000u;
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    fpr[14] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80004000u;
    int take_branch_57 = gpr[6] != 0u;
    gpr[6] = 0u | 0xc000u;
    if (take_branch_57) {
        goto block_104;
    }
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_60 = gpr[5] != 0u;
    gpr[5] = 0u | 0xc000u;
    if (take_branch_60) {
        goto block_104;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_104;
    block_69: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_76 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_76) {
        goto block_84;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000047u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_92;
    block_84: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000047u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_92: ;
    int take_branch_92 = gpr[4] == 0u;
    gpr[4] = 0u | 0x7u;
    if (take_branch_92) {
        goto block_104;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0885efccu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_100[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_100;
    mhx_floating_registers floating_in_100;
    memcpy(floating_in_100.fpr, fpr, sizeof fpr);
    floating_in_100.condition = condition;
    mhx_floating_return floating_out_100;
    environment->call(memory->context, 0x0880701cu, 0x0885efccu, sp, arguments_100, &floating_in_100, &returned_100, &floating_out_100);
    memcpy(fpr, floating_out_100.fpr, sizeof floating_out_100.fpr);
    condition = floating_out_100.condition;
    gpr[1] = returned_100.at;
    gpr[2] = returned_100.v0;
    gpr[3] = returned_100.v1;
    gpr[4] = returned_100.a0;
    gpr[5] = returned_100.a1;
    gpr[6] = returned_100.a2;
    gpr[7] = returned_100.a3;
    gpr[8] = returned_100.t0;
    gpr[9] = returned_100.t1;
    gpr[10] = returned_100.t2;
    gpr[11] = returned_100.t3;
    gpr[12] = returned_100.t4;
    gpr[13] = returned_100.t5;
    gpr[14] = returned_100.t6;
    gpr[15] = returned_100.t7;
    gpr[24] = returned_100.t8;
    gpr[25] = returned_100.t9;
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_104: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885ec90(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x0885eca4u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x08807100u, 0x0885eca4u, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_101;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_18;
    block_13: ;
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_66;
    }
    goto block_101;
    block_18: ;
    gpr[6] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_25 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_25) {
        goto block_33;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x0000001fu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_41;
    block_33: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = fpr[12];
    gpr[5] = gpr[7] + gpr[5];
    gpr[5] = gpr[5] < 0x0000001fu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_41: ;
    int take_branch_41 = gpr[5] == 0u;
    if (take_branch_41) {
        goto block_101;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    fpr[13] = gpr[5];
    gpr[5] = 0x45080000u;
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    gpr[5] = gpr[5] | 0x8000u;
    fpr[14] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80004001u;
    int take_branch_57 = gpr[5] == 0u;
    gpr[5] = 0u | 0x4000u;
    if (take_branch_57) {
        goto block_101;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_101;
    block_66: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_73 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_73) {
        goto block_81;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000047u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_89;
    block_81: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000047u;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_89: ;
    int take_branch_89 = gpr[4] == 0u;
    gpr[4] = 0u | 0x7u;
    if (take_branch_89) {
        goto block_101;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0885ee1cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_97[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_97;
    mhx_floating_registers floating_in_97;
    memcpy(floating_in_97.fpr, fpr, sizeof fpr);
    floating_in_97.condition = condition;
    mhx_floating_return floating_out_97;
    environment->call(memory->context, 0x0880701cu, 0x0885ee1cu, sp, arguments_97, &floating_in_97, &returned_97, &floating_out_97);
    memcpy(fpr, floating_out_97.fpr, sizeof floating_out_97.fpr);
    condition = floating_out_97.condition;
    gpr[1] = returned_97.at;
    gpr[2] = returned_97.v0;
    gpr[3] = returned_97.v1;
    gpr[4] = returned_97.a0;
    gpr[5] = returned_97.a1;
    gpr[6] = returned_97.a2;
    gpr[7] = returned_97.a3;
    gpr[8] = returned_97.t0;
    gpr[9] = returned_97.t1;
    gpr[10] = returned_97.t2;
    gpr[11] = returned_97.t3;
    gpr[12] = returned_97.t4;
    gpr[13] = returned_97.t5;
    gpr[14] = returned_97.t6;
    gpr[15] = returned_97.t7;
    gpr[24] = returned_97.t8;
    gpr[25] = returned_97.t9;
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_101: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0881983c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = (gpr[5] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_3) {
        gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
        goto block_10;
    }
    int take_branch_5 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_5) {
        goto block_89;
    }
    fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    goto block_15;
    block_10: ;
    int take_branch_10 = gpr[5] != 0u;
    if (take_branch_10) {
        fpr[13] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
        goto block_60;
    }
    goto block_89;
    block_15: ;
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_19 = condition == 0u;
    if (take_branch_19) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_27;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x00000010u;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_34;
    block_27: ;
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x00000010u;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_34: ;
    int take_branch_34 = gpr[5] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_34) {
        goto block_51;
    }
    gpr[5] = 0x089b0000u;
    gpr[5] = gpr[5] - 22304u;
    fpr[14] = 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    gpr[5] = 0xc59c0000u;
    gpr[5] = gpr[5] | 0x4000u;
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x26u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[14]);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_51: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = gpr[5] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    gpr[31] = 0x08819920u;
    memory->write(memory->context, gpr[5] + 0x10u, 4u, fpr[12]);
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08804000u, 0x08819920u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
    memcpy(fpr, floating_out_55.fpr, sizeof floating_out_55.fpr);
    condition = floating_out_55.condition;
    gpr[1] = returned_55.at;
    gpr[2] = returned_55.v0;
    gpr[3] = returned_55.v1;
    gpr[4] = returned_55.a0;
    gpr[5] = returned_55.a1;
    gpr[6] = returned_55.a2;
    gpr[7] = returned_55.a3;
    gpr[8] = returned_55.t0;
    gpr[9] = returned_55.t1;
    gpr[10] = returned_55.t2;
    gpr[11] = returned_55.t3;
    gpr[12] = returned_55.t4;
    gpr[13] = returned_55.t5;
    gpr[14] = returned_55.t6;
    gpr[15] = returned_55.t7;
    gpr[24] = returned_55.t8;
    gpr[25] = returned_55.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_60: ;
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_64 = condition == 0u;
    if (take_branch_64) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_72;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x0000003cu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_79;
    block_72: ;
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x0000003cu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_79: ;
    int take_branch_79 = gpr[5] == 0u;
    gpr[5] = 0x089f0000u;
    if (take_branch_79) {
        goto block_86;
    }
    gpr[31] = 0x08819988u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x08819a10u, 0x08819988u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
    memcpy(fpr, floating_out_81.fpr, sizeof floating_out_81.fpr);
    condition = floating_out_81.condition;
    gpr[1] = returned_81.at;
    gpr[2] = returned_81.v0;
    gpr[3] = returned_81.v1;
    gpr[4] = returned_81.a0;
    gpr[5] = returned_81.a1;
    gpr[6] = returned_81.a2;
    gpr[7] = returned_81.a3;
    gpr[8] = returned_81.t0;
    gpr[9] = returned_81.t1;
    gpr[10] = returned_81.t2;
    gpr[11] = returned_81.t3;
    gpr[12] = returned_81.t4;
    gpr[13] = returned_81.t5;
    gpr[14] = returned_81.t6;
    gpr[15] = returned_81.t7;
    gpr[24] = returned_81.t8;
    gpr[25] = returned_81.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_86: ;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    block_89: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c6e14(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_83;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_17;
    block_12: ;
    int take_branch_12 = gpr[4] != 0u;
    if (take_branch_12) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_58;
    }
    goto block_83;
    block_17: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_24 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_24) {
        goto block_31;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_38;
    block_31: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_38: ;
    int take_branch_38 = gpr[4] == 0u;
    if (take_branch_38) {
        goto block_83;
    }
    gpr[31] = 0x088c6ebcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x088c7728u, 0x088c6ebcu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memcpy(fpr, floating_out_40.fpr, sizeof floating_out_40.fpr);
    condition = floating_out_40.condition;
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    int take_branch_46 = gpr[4] != 0u;
    gpr[4] = 0x41f00000u;
    if (take_branch_46) {
        goto block_55;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0x42700000u;
    gpr[4] = gpr[4] + (1u);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_83;
    block_55: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_83;
    block_58: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_65 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_65) {
        goto block_72;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_79;
    block_72: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_79: ;
    int take_branch_79 = gpr[4] == 0u;
    if (take_branch_79) {
        goto block_83;
    }
    gpr[31] = 0x088c6f60u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x088cb528u, 0x088c6f60u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
    memcpy(fpr, floating_out_81.fpr, sizeof floating_out_81.fpr);
    condition = floating_out_81.condition;
    gpr[1] = returned_81.at;
    gpr[2] = returned_81.v0;
    gpr[3] = returned_81.v1;
    gpr[4] = returned_81.a0;
    gpr[5] = returned_81.a1;
    gpr[6] = returned_81.a2;
    gpr[7] = returned_81.a3;
    gpr[8] = returned_81.t0;
    gpr[9] = returned_81.t1;
    gpr[10] = returned_81.t2;
    gpr[11] = returned_81.t3;
    gpr[12] = returned_81.t4;
    gpr[13] = returned_81.t5;
    gpr[14] = returned_81.t6;
    gpr[15] = returned_81.t7;
    gpr[24] = returned_81.t8;
    gpr[25] = returned_81.t9;
    block_83: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c6fe0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_83;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_17;
    block_12: ;
    int take_branch_12 = gpr[4] != 0u;
    if (take_branch_12) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_58;
    }
    goto block_83;
    block_17: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_24 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_24) {
        goto block_31;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_38;
    block_31: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_38: ;
    int take_branch_38 = gpr[4] == 0u;
    if (take_branch_38) {
        goto block_83;
    }
    gpr[31] = 0x088c7088u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x088c7728u, 0x088c7088u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
    memcpy(fpr, floating_out_40.fpr, sizeof floating_out_40.fpr);
    condition = floating_out_40.condition;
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    int take_branch_46 = gpr[4] != 0u;
    gpr[4] = 0x41200000u;
    if (take_branch_46) {
        goto block_55;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0x42700000u;
    gpr[4] = gpr[4] + (1u);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_83;
    block_55: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_83;
    block_58: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_65 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_65) {
        goto block_72;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_79;
    block_72: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_79: ;
    int take_branch_79 = gpr[4] == 0u;
    if (take_branch_79) {
        goto block_83;
    }
    gpr[31] = 0x088c712cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x088cb528u, 0x088c712cu, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
    memcpy(fpr, floating_out_81.fpr, sizeof floating_out_81.fpr);
    condition = floating_out_81.condition;
    gpr[1] = returned_81.at;
    gpr[2] = returned_81.v0;
    gpr[3] = returned_81.v1;
    gpr[4] = returned_81.a0;
    gpr[5] = returned_81.a1;
    gpr[6] = returned_81.a2;
    gpr[7] = returned_81.a3;
    gpr[8] = returned_81.t0;
    gpr[9] = returned_81.t1;
    gpr[10] = returned_81.t2;
    gpr[11] = returned_81.t3;
    gpr[12] = returned_81.t4;
    gpr[13] = returned_81.t5;
    gpr[14] = returned_81.t6;
    gpr[15] = returned_81.t7;
    gpr[24] = returned_81.t8;
    gpr[25] = returned_81.t9;
    block_83: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b79e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_5) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_80;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    goto block_17;
    block_12: ;
    int take_branch_12 = gpr[4] != 0u;
    if (take_branch_12) {
        fpr[12] = 0u;
        goto block_76;
    }
    goto block_80;
    block_17: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_24 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_24) {
        goto block_32;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x0000003du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_40;
    block_32: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x0000003du;
    gpr[4] = gpr[4] ^ 0x1u;
    gpr[4] = gpr[4] & 0xffu;
    block_40: ;
    int take_branch_40 = gpr[4] == 0u;
    if (take_branch_40) {
        goto block_80;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    int take_branch_43 = gpr[4] == 0u;
    if (take_branch_43) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_58;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_47 = gpr[5] != gpr[6];
    if (take_branch_47) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_58;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_54 = gpr[6];
    gpr[31] = 0x088b7ac0u;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, target_54, 0x088b7ac0u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    block_58: ;
    int take_branch_58 = gpr[4] == 0u;
    if (take_branch_58) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_73;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_62 = gpr[5] != gpr[6];
    if (take_branch_62) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_73;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_69 = gpr[6];
    gpr[31] = 0x088b7afcu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, target_69, 0x088b7afcu, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    memcpy(fpr, floating_out_69.fpr, sizeof floating_out_69.fpr);
    condition = floating_out_69.condition;
    gpr[1] = returned_69.at;
    gpr[2] = returned_69.v0;
    gpr[3] = returned_69.v1;
    gpr[4] = returned_69.a0;
    gpr[5] = returned_69.a1;
    gpr[6] = returned_69.a2;
    gpr[7] = returned_69.a3;
    gpr[8] = returned_69.t0;
    gpr[9] = returned_69.t1;
    gpr[10] = returned_69.t2;
    gpr[11] = returned_69.t3;
    gpr[12] = returned_69.t4;
    gpr[13] = returned_69.t5;
    gpr[14] = returned_69.t6;
    gpr[15] = returned_69.t7;
    gpr[24] = returned_69.t8;
    gpr[25] = returned_69.t9;
    memory->write(memory->context, gpr[16] + 0x80u, 4u, 0u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    block_73: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_80;
    block_76: ;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_80: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0893a710(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        int take_branch_12 = value_7 != 0u;
        if (take_branch_12) {
            uint32_t value_14 = memory->read(memory->context, value_3 + 0x10u, 4u);
            uint32_t value_31 = 0x089f0000u;
            uint32_t value_32 = memory->read(memory->context, value_31 + 0xfffff680u, 4u);
            uint32_t value_33 = 0x4f000000u;
            uint32_t value_34 = mhx_bits32(mhx_float32(value_14) - mhx_float32(value_32));
            uint32_t value_35 = value_33;
            uint32_t value_36 = mhx_float32(value_34) < mhx_float32(value_35);
            int take_branch_37 = value_36 == 0u;
            memory->write(memory->context, value_3 + 0x10u, 4u, value_34);
            if (take_branch_37) {
                uint32_t value_45 = mhx_bits32(mhx_float32(value_34) - mhx_float32(value_35));
                uint32_t value_46 = 0x80000000u;
                uint32_t value_47 = (uint32_t)(int32_t)mhx_float32(value_45);
                uint32_t value_48 = value_47;
                uint32_t value_49 = value_48 + value_46;
                uint32_t value_50 = value_49 < 0x00000001u;
                uint32_t value_51 = value_50 & 0xffu;
                int take_branch_51 = value_51 == 0u;
                uint32_t value_53 = 0x00010000u;
                if (take_branch_51) {
                    (void)memory->read(memory->context, sp + 16u, 4u);
                    (void)memory->read(memory->context, sp + 20u, 4u);
                    in->floating.fpr[12] = value_47;
                    in->floating.fpr[13] = value_34;
                    in->floating.condition = value_36;
                    return in->base.base.registers.v0;
                }
                uint32_t value_54 = value_3 | 0u;
                uint32_t value_56 = value_53 + (72u);
                const uint32_t arguments_54[4] = { value_54, value_56, in->base.base.registers.a2, in->base.base.registers.a3 };
                mhx_call_registers returned_54;
                const mhx_floating_registers floating_in_54 = {
                    {
                        in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                        in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                        in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                        value_47, value_34, in->floating.fpr[14], in->floating.fpr[15],
                        in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                        in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                        in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                        in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                    },
                    value_36,
                };
                mhx_floating_return floating_out_54;
                environment->call(memory->context, 0x08804544u, 0x0893a7f0u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
                uint32_t value_57 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
                uint32_t value_58 = 0u;
                uint32_t value_59 = 0x3f000000u;
                uint32_t value_60 = value_59;
                uint32_t value_61 = value_57 + (1u);
                memory->write(memory->context, value_3 + 0x48u, 4u, value_60);
                memory->write(memory->context, value_3 + 0x25u, 1u, value_61 & 0xffu);
                memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
                memory->write(memory->context, value_3 + 0x10u, 4u, value_58);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[0] = floating_out_54.fpr[0];
                in->floating.fpr[1] = floating_out_54.fpr[1];
                in->floating.fpr[2] = floating_out_54.fpr[2];
                in->floating.fpr[3] = floating_out_54.fpr[3];
                in->floating.fpr[4] = floating_out_54.fpr[4];
                in->floating.fpr[5] = floating_out_54.fpr[5];
                in->floating.fpr[6] = floating_out_54.fpr[6];
                in->floating.fpr[7] = floating_out_54.fpr[7];
                in->floating.fpr[8] = floating_out_54.fpr[8];
                in->floating.fpr[9] = floating_out_54.fpr[9];
                in->floating.fpr[10] = floating_out_54.fpr[10];
                in->floating.fpr[11] = floating_out_54.fpr[11];
                in->floating.fpr[12] = value_58;
                in->floating.fpr[13] = value_60;
                in->floating.fpr[14] = floating_out_54.fpr[14];
                in->floating.fpr[15] = floating_out_54.fpr[15];
                in->floating.fpr[16] = floating_out_54.fpr[16];
                in->floating.fpr[17] = floating_out_54.fpr[17];
                in->floating.fpr[18] = floating_out_54.fpr[18];
                in->floating.fpr[19] = floating_out_54.fpr[19];
                in->floating.condition = floating_out_54.condition;
                return returned_54.v0;
            }
            uint32_t value_40 = (uint32_t)(int32_t)mhx_float32(value_34);
            uint32_t value_41 = value_40;
            uint32_t value_42 = value_41 < 0x00000001u;
            uint32_t value_44 = value_42 & 0xffu;
            int take_branch_51 = value_44 == 0u;
            uint32_t value_53 = 0x00010000u;
            if (take_branch_51) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                in->floating.fpr[12] = value_40;
                in->floating.fpr[13] = value_34;
                in->floating.condition = value_36;
                return in->base.base.registers.v0;
            }
            uint32_t value_54 = value_3 | 0u;
            uint32_t value_56 = value_53 + (72u);
            const uint32_t arguments_54[4] = { value_54, value_56, in->base.base.registers.a2, in->base.base.registers.a3 };
            mhx_call_registers returned_54;
            const mhx_floating_registers floating_in_54 = {
                {
                    in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
                    in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
                    in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
                    value_40, value_34, in->floating.fpr[14], in->floating.fpr[15],
                    in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
                    in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                    in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                    in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
                },
                value_36,
            };
            mhx_floating_return floating_out_54;
            environment->call(memory->context, 0x08804544u, 0x0893a7f0u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
            uint32_t value_57 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
            uint32_t value_58 = 0u;
            uint32_t value_59 = 0x3f000000u;
            uint32_t value_60 = value_59;
            uint32_t value_61 = value_57 + (1u);
            memory->write(memory->context, value_3 + 0x48u, 4u, value_60);
            memory->write(memory->context, value_3 + 0x25u, 1u, value_61 & 0xffu);
            memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x10u, 4u, value_58);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_54.fpr[0];
            in->floating.fpr[1] = floating_out_54.fpr[1];
            in->floating.fpr[2] = floating_out_54.fpr[2];
            in->floating.fpr[3] = floating_out_54.fpr[3];
            in->floating.fpr[4] = floating_out_54.fpr[4];
            in->floating.fpr[5] = floating_out_54.fpr[5];
            in->floating.fpr[6] = floating_out_54.fpr[6];
            in->floating.fpr[7] = floating_out_54.fpr[7];
            in->floating.fpr[8] = floating_out_54.fpr[8];
            in->floating.fpr[9] = floating_out_54.fpr[9];
            in->floating.fpr[10] = floating_out_54.fpr[10];
            in->floating.fpr[11] = floating_out_54.fpr[11];
            in->floating.fpr[12] = value_58;
            in->floating.fpr[13] = value_60;
            in->floating.fpr[14] = floating_out_54.fpr[14];
            in->floating.fpr[15] = floating_out_54.fpr[15];
            in->floating.fpr[16] = floating_out_54.fpr[16];
            in->floating.fpr[17] = floating_out_54.fpr[17];
            in->floating.fpr[18] = floating_out_54.fpr[18];
            in->floating.fpr[19] = floating_out_54.fpr[19];
            in->floating.condition = floating_out_54.condition;
            return returned_54.v0;
        }
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    int take_branch_7 = (value_4 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_11 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
    int take_branch_17 = value_11 == 0u;
    uint32_t value_19 = value_3 | 0u;
    if (take_branch_17) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.base.registers.v0;
    }
    uint32_t value_20 = 0u | 0u;
    uint32_t value_21 = 0u | 0u;
    uint32_t value_23 = 0u | 0x10u;
    const uint32_t arguments_21[4] = { value_19, value_20, value_21, value_23 };
    mhx_call_registers returned_21;
    const mhx_floating_registers floating_in_21 = {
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
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x0880701cu, 0x0893a76cu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    uint32_t value_24 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_25 = 0x41f00000u;
    uint32_t value_26 = value_25;
    uint32_t value_27 = value_24 + (1u);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_26);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_27 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_21.fpr[0];
    in->floating.fpr[1] = floating_out_21.fpr[1];
    in->floating.fpr[2] = floating_out_21.fpr[2];
    in->floating.fpr[3] = floating_out_21.fpr[3];
    in->floating.fpr[4] = floating_out_21.fpr[4];
    in->floating.fpr[5] = floating_out_21.fpr[5];
    in->floating.fpr[6] = floating_out_21.fpr[6];
    in->floating.fpr[7] = floating_out_21.fpr[7];
    in->floating.fpr[8] = floating_out_21.fpr[8];
    in->floating.fpr[9] = floating_out_21.fpr[9];
    in->floating.fpr[10] = floating_out_21.fpr[10];
    in->floating.fpr[11] = floating_out_21.fpr[11];
    in->floating.fpr[12] = value_26;
    in->floating.fpr[13] = floating_out_21.fpr[13];
    in->floating.fpr[14] = floating_out_21.fpr[14];
    in->floating.fpr[15] = floating_out_21.fpr[15];
    in->floating.fpr[16] = floating_out_21.fpr[16];
    in->floating.fpr[17] = floating_out_21.fpr[17];
    in->floating.fpr[18] = floating_out_21.fpr[18];
    in->floating.fpr[19] = floating_out_21.fpr[19];
    in->floating.condition = floating_out_21.condition;
    return returned_21.v0;
}

uint32_t mhx_088bfc44(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (122u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = gpr[5] != 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_3) {
        goto block_17;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (118u), 2u) & 0xffffu);
    gpr[6] = 0x089b0000u;
    gpr[5] = gpr[5] << 3u;
    gpr[6] = gpr[6] + (12696u);
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = (memory->read(memory->context, gpr[5] + (4u), 1u) & 0xffu);
    gpr[6] = 0u | 0x2u;
    int take_branch_12 = gpr[5] == gpr[6];
    if (take_branch_12) {
        goto block_37;
    }
    gpr[5] = 0u | 0x1u;
    goto block_28;
    block_17: ;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[5] + 0x78u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x41a00000u;
    fpr[12] = gpr[4];
    gpr[4] = gpr[5] | 0u;
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, fpr[12]);
    gpr[31] = 0x088bfca8u;
    gpr[5] = 0u | 0x5u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x088bfbc4u, 0x088bfca8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    memcpy(fpr, floating_out_23.fpr, sizeof floating_out_23.fpr);
    condition = floating_out_23.condition;
    gpr[1] = returned_23.at;
    gpr[2] = returned_23.v0;
    gpr[3] = returned_23.v1;
    gpr[4] = returned_23.a0;
    gpr[5] = returned_23.a1;
    gpr[6] = returned_23.a2;
    gpr[7] = returned_23.a3;
    gpr[8] = returned_23.t0;
    gpr[9] = returned_23.t1;
    gpr[10] = returned_23.t2;
    gpr[11] = returned_23.t3;
    gpr[12] = returned_23.t4;
    gpr[13] = returned_23.t5;
    gpr[14] = returned_23.t6;
    gpr[15] = returned_23.t7;
    gpr[24] = returned_23.t8;
    gpr[25] = returned_23.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_28: ;
    memory->write(memory->context, gpr[4] + 0x78u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x41a00000u;
    fpr[12] = gpr[5];
    gpr[6] = 0u | 0xffffu;
    gpr[5] = (memory->read(memory->context, gpr[4] + (116u), 2u) & 0xffffu);
    int take_branch_33 = gpr[5] != gpr[6];
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[12]);
    if (take_branch_33) {
        goto block_37;
    }
    gpr[31] = 0x088bfcd8u;
    gpr[5] = 0u | 0xffffu;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x088bfbc4u, 0x088bfcd8u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    memcpy(fpr, floating_out_35.fpr, sizeof floating_out_35.fpr);
    condition = floating_out_35.condition;
    gpr[1] = returned_35.at;
    gpr[2] = returned_35.v0;
    gpr[3] = returned_35.v1;
    gpr[4] = returned_35.a0;
    gpr[5] = returned_35.a1;
    gpr[6] = returned_35.a2;
    gpr[7] = returned_35.a3;
    gpr[8] = returned_35.t0;
    gpr[9] = returned_35.t1;
    gpr[10] = returned_35.t2;
    gpr[11] = returned_35.t3;
    gpr[12] = returned_35.t4;
    gpr[13] = returned_35.t5;
    gpr[14] = returned_35.t6;
    gpr[15] = returned_35.t7;
    gpr[24] = returned_35.t8;
    gpr[25] = returned_35.t9;
    block_37: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c7728(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (122u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_3 = gpr[5] != 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_3) {
        goto block_17;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (118u), 2u) & 0xffffu);
    gpr[6] = 0x089b0000u;
    gpr[5] = gpr[5] << 3u;
    gpr[6] = gpr[6] + (13784u);
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = (memory->read(memory->context, gpr[5] + (4u), 1u) & 0xffu);
    gpr[6] = 0u | 0x2u;
    int take_branch_12 = gpr[5] == gpr[6];
    if (take_branch_12) {
        goto block_37;
    }
    gpr[5] = 0u | 0x1u;
    goto block_28;
    block_17: ;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[5] + 0x78u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x41a00000u;
    fpr[12] = gpr[4];
    gpr[4] = gpr[5] | 0u;
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, fpr[12]);
    gpr[31] = 0x088c778cu;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x088c76a8u, 0x088c778cu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    memcpy(fpr, floating_out_23.fpr, sizeof floating_out_23.fpr);
    condition = floating_out_23.condition;
    gpr[1] = returned_23.at;
    gpr[2] = returned_23.v0;
    gpr[3] = returned_23.v1;
    gpr[4] = returned_23.a0;
    gpr[5] = returned_23.a1;
    gpr[6] = returned_23.a2;
    gpr[7] = returned_23.a3;
    gpr[8] = returned_23.t0;
    gpr[9] = returned_23.t1;
    gpr[10] = returned_23.t2;
    gpr[11] = returned_23.t3;
    gpr[12] = returned_23.t4;
    gpr[13] = returned_23.t5;
    gpr[14] = returned_23.t6;
    gpr[15] = returned_23.t7;
    gpr[24] = returned_23.t8;
    gpr[25] = returned_23.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_28: ;
    memory->write(memory->context, gpr[4] + 0x78u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x41a00000u;
    fpr[12] = gpr[5];
    gpr[6] = 0u | 0xffffu;
    gpr[5] = (memory->read(memory->context, gpr[4] + (116u), 2u) & 0xffffu);
    int take_branch_33 = gpr[5] != gpr[6];
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[12]);
    if (take_branch_33) {
        goto block_37;
    }
    gpr[31] = 0x088c77bcu;
    gpr[5] = 0u | 0xffffu;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x088c76a8u, 0x088c77bcu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    memcpy(fpr, floating_out_35.fpr, sizeof floating_out_35.fpr);
    condition = floating_out_35.condition;
    gpr[1] = returned_35.at;
    gpr[2] = returned_35.v0;
    gpr[3] = returned_35.v1;
    gpr[4] = returned_35.a0;
    gpr[5] = returned_35.a1;
    gpr[6] = returned_35.a2;
    gpr[7] = returned_35.a3;
    gpr[8] = returned_35.t0;
    gpr[9] = returned_35.t1;
    gpr[10] = returned_35.t2;
    gpr[11] = returned_35.t3;
    gpr[12] = returned_35.t4;
    gpr[13] = returned_35.t5;
    gpr[14] = returned_35.t6;
    gpr[15] = returned_35.t7;
    gpr[24] = returned_35.t8;
    gpr[25] = returned_35.t9;
    block_37: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08895e6c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [19] = in->base.saved[3],
        [20] = in->base.saved[4],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_117 = 0u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    gpr[5] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[20]);
    fpr[20] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[20]) - mhx_float32(fpr[12]));
    fpr[14] = 0u;
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    memory->write(memory->context, sp + 60u, 4u, gpr[17]);
    memory->write(memory->context, sp + 64u, 4u, gpr[18]);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[14]);
    memory->write(memory->context, sp + 68u, 4u, gpr[19]);
    memory->write(memory->context, sp + 72u, 4u, gpr[20]);
    memory->write(memory->context, sp + 76u, 4u, gpr[31]);
    int take_branch_15 = condition == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_15) {
        goto block_19;
    }
    fpr[20] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    goto block_20;
    block_19: ;
    fpr[20] = fpr[13];
    block_20: ;
    gpr[5] = 0x089b0000u;
    gpr[18] = 0u | 0xffu;
    gpr[4] = sp + (16u);
    gpr[6] = 0u | 0x10u;
    gpr[31] = 0x08895ed4u;
    gpr[5] = gpr[5] + (9604u);
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x0898c5f4u, 0x08895ed4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[5] = 0x089b0000u;
    gpr[4] = sp + (32u);
    gpr[6] = 0u | 0x14u;
    gpr[31] = 0x08895ee8u;
    gpr[5] = gpr[5] + (9620u);
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x0898c5f4u, 0x08895ee8u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    memcpy(fpr, floating_out_29.fpr, sizeof floating_out_29.fpr);
    condition = floating_out_29.condition;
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
    gpr[5] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (107u), 1u) & 0xffu);
    int take_branch_33 = gpr[5] != 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_33) {
        goto block_41;
    }
    gpr[6] = 0u | 0x1u;
    gpr[5] = 0u | 0x4000u;
    int take_branch_37 = gpr[4] == gpr[5];
    if (take_branch_37) {
        gpr[6] = 0u | 0x0u;
        goto block_39;
    }
    block_39: ;
    gpr[4] = 0x42f00000u;
    goto block_46;
    block_41: ;
    gpr[6] = 0u | 0x1u;
    gpr[5] = 0u | 0xc000u;
    int take_branch_43 = gpr[4] == gpr[5];
    if (take_branch_43) {
        gpr[6] = 0u | 0x0u;
        goto block_45;
    }
    block_45: ;
    gpr[4] = 0x42f00000u;
    block_46: ;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[20]) <= mhx_float32(fpr[12]);
    int take_branch_49 = condition == 0u;
    gpr[2] = 0u | 0x0u;
    if (take_branch_49) {
        goto block_62;
    }
    gpr[4] = 0x42a00000u;
    fpr[12] = gpr[4];
    gpr[5] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[16] + (144u), 4u);
    condition = mhx_float32(fpr[20]) <= mhx_float32(fpr[12]);
    int take_branch_57 = condition == 0u;
    gpr[5] = gpr[5] + (30784u);
    if (take_branch_57) {
        goto block_72;
    }
    gpr[17] = 0u | 0x3u;
    goto block_78;
    block_62: ;
    memory->write(memory->context, gpr[16] + 0x90u, 4u, gpr[2]);
    fpr[20] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_72: ;
    gpr[17] = 0u | 0x1u;
    int take_branch_73 = gpr[6] != 0u;
    if (take_branch_73) {
        gpr[17] = 0u | 0x0u;
        goto block_75;
    }
    block_75: ;
    gpr[6] = (memory->read(memory->context, gpr[5] + (18u), 1u) & 0xffu);
    goto block_81;
    block_78: ;
    int take_branch_78 = gpr[6] != 0u;
    if (take_branch_78) {
        gpr[17] = 0u | 0x2u;
        goto block_80;
    }
    block_80: ;
    gpr[6] = (memory->read(memory->context, gpr[5] + (18u), 1u) & 0xffu);
    block_81: ;
    int take_branch_81 = gpr[6] != 0u;
    gpr[6] = gpr[17] << 2u;
    if (take_branch_81) {
        goto block_90;
    }
    gpr[6] = gpr[17] << 2u;
    gpr[19] = sp + gpr[6];
    gpr[19] = gpr[19] + (16u);
    gpr[17] = 0u | 0x3u;
    gpr[6] = gpr[17] < gpr[4];
    gpr[20] = gpr[19] + (3u);
    goto block_96;
    block_90: ;
    gpr[6] = gpr[17] + gpr[6];
    gpr[19] = sp + gpr[6];
    gpr[19] = gpr[19] + (32u);
    gpr[17] = 0u | 0x4u;
    gpr[6] = gpr[17] < gpr[4];
    gpr[20] = gpr[19] + (4u);
    block_96: ;
    int take_branch_96 = gpr[6] != 0u;
    gpr[4] = gpr[19] + gpr[4];
    if (take_branch_96) {
        goto block_102;
    }
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    memory->write(memory->context, gpr[4] + 0x0u, 1u, 0u & 0xffu);
    gpr[18] = gpr[18] - gpr[6];
    gpr[18] = gpr[18] & 0xffu;
    block_102: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (140u), 4u);
    int take_branch_103 = gpr[4] == 0u;
    if (take_branch_103) {
        goto block_109;
    }
    gpr[4] = (memory->read(memory->context, gpr[19] + (1u), 1u) & 0xffu);
    memory->write(memory->context, gpr[19] + 0x1u, 1u, 0u & 0xffu);
    gpr[18] = gpr[18] - gpr[4];
    gpr[18] = gpr[18] & 0xffu;
    block_109: ;
    gpr[31] = 0x08896028u;
    gpr[4] = gpr[5] + (56u);
    const uint32_t arguments_109[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_109;
    mhx_floating_registers floating_in_109;
    memcpy(floating_in_109.fpr, fpr, sizeof fpr);
    floating_in_109.condition = condition;
    mhx_floating_return floating_out_109;
    environment->call(memory->context, 0x08922efcu, 0x08896028u, sp, arguments_109, &floating_in_109, &returned_109, &floating_out_109);
    memcpy(fpr, floating_out_109.fpr, sizeof floating_out_109.fpr);
    condition = floating_out_109.condition;
    gpr[1] = returned_109.at;
    gpr[2] = returned_109.v0;
    gpr[3] = returned_109.v1;
    gpr[4] = returned_109.a0;
    gpr[5] = returned_109.a1;
    gpr[6] = returned_109.a2;
    gpr[7] = returned_109.a3;
    gpr[8] = returned_109.t0;
    gpr[9] = returned_109.t1;
    gpr[10] = returned_109.t2;
    gpr[11] = returned_109.t3;
    gpr[12] = returned_109.t4;
    gpr[13] = returned_109.t5;
    gpr[14] = returned_109.t6;
    gpr[15] = returned_109.t7;
    gpr[24] = returned_109.t8;
    gpr[25] = returned_109.t9;
    gpr[18] = gpr[2] & gpr[18];
    gpr[4] = (memory->read(memory->context, gpr[20] + (0u), 1u) & 0xffu);
    gpr[18] = gpr[18] & 0xffu;
    gpr[5] = (gpr[18] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_115 = gpr[5] != 0u;
    if (take_branch_115) {
        memory->write(memory->context, gpr[16] + 0x90u, 4u, gpr[17]);
        goto block_129;
    }
    block_117: ;
    if (++visits_117 > 32u) abort();
    int take_branch_117 = gpr[17] == 0u;
    if (take_branch_117) {
        memory->write(memory->context, gpr[16] + 0x90u, 4u, gpr[17]);
        goto block_129;
    }
    gpr[17] = gpr[17] - 1u;
    gpr[18] = gpr[18] - gpr[4];
    gpr[17] = gpr[17] & 0xffu;
    gpr[4] = gpr[19] + gpr[17];
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[18] = gpr[18] & 0xffu;
    gpr[5] = (gpr[18] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_126 = gpr[5] == 0u;
    if (take_branch_126) {
        goto block_117;
    }
    memory->write(memory->context, gpr[16] + 0x90u, 4u, gpr[17]);
    block_129: ;
    gpr[2] = gpr[17] | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08925eb0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (6u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0x089d0000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] != 0u;
    gpr[17] = gpr[17] + (20940u);
    if (take_branch_7) {
        goto block_15;
    }
    gpr[6] = 0x9c090000u;
    gpr[5] = 0x9d000000u;
    gpr[16] = gpr[17] + (40u);
    gpr[6] = gpr[6] - 32768u;
    gpr[5] = gpr[5] + (512u);
    goto block_23;
    block_15: ;
    gpr[5] = 0x00090000u;
    gpr[5] = gpr[5] - 32768u;
    gpr[7] = gpr[7] + gpr[5];
    gpr[17] = gpr[17] + (48u);
    gpr[5] = 0x9d000000u;
    gpr[16] = gpr[17] + (40u);
    gpr[5] = gpr[5] + (512u);
    gpr[6] = 0x9c000000u;
    block_23: ;
    gpr[4] = (memory->read(memory->context, gpr[4] + (7u), 1u) & 0xffu);
    int take_branch_24 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[8] = 0x23000000u;
    if (take_branch_24) {
        goto block_41;
    }
    gpr[8] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_27 = gpr[8] == 0u;
    if (take_branch_27) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
        goto block_34;
    }
    int take_branch_29 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = 0xd3000000u;
    if (take_branch_29) {
        goto block_37;
    }
    gpr[4] = 0xd3000000u;
    goto block_39;
    block_34: ;
    int take_branch_34 = gpr[4] == 0u;
    gpr[8] = 0x23000000u;
    if (take_branch_34) {
        goto block_41;
    }
    gpr[4] = 0xd3000000u;
    block_37: ;
    gpr[4] = gpr[4] + (1793u);
    goto block_40;
    block_39: ;
    gpr[4] = gpr[4] + (1537u);
    block_40: ;
    gpr[8] = 0x23000000u;
    block_41: ;
    memory->write(memory->context, gpr[17] + 0x0u, 4u, gpr[8]);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[17] + 0x8u, 4u, gpr[5]);
    memory->write(memory->context, gpr[17] + 0xcu, 4u, gpr[4]);
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (280u);
    memory->write(memory->context, gpr[17] + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x089b0000u;
    gpr[4] = gpr[4] + (24616u);
    gpr[5] = 0xff000000u;
    gpr[5] = gpr[4] & gpr[5];
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[8] = 0x01000000u;
    gpr[5] = gpr[5] | gpr[6];
    gpr[6] = gpr[8] - 1u;
    memory->write(memory->context, gpr[17] + 0x14u, 4u, gpr[5]);
    gpr[4] = gpr[4] & gpr[6];
    gpr[5] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[17] + 0x18u, 4u, gpr[4]);
    gpr[4] = 0x04060000u;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[17] + 0x1cu, 4u, gpr[4]);
    gpr[4] = 0xd3000000u;
    memory->write(memory->context, gpr[17] + 0x20u, 4u, gpr[4]);
    gpr[4] = 0x23000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[17] + 0x24u, 4u, gpr[4]);
    gpr[4] = 0x0f000000u;
    memory->write(memory->context, gpr[17] + 0x28u, 4u, gpr[4]);
    gpr[4] = 0x0c000000u;
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, gpr[4]);
    gpr[4] = gpr[7] | 0u;
    gpr[5] = 0u | 0x200u;
    gpr[6] = 0u | 0x3u;
    gpr[31] = 0x08925fecu;
    gpr[7] = 0u | 0x1u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    environment->call(memory->context, 0x089a5108u, 0x08925fecu, sp, arguments_77, &returned_77);
    gpr[1] = returned_77.at;
    gpr[2] = returned_77.v0;
    gpr[3] = returned_77.v1;
    gpr[4] = returned_77.a0;
    gpr[5] = returned_77.a1;
    gpr[6] = returned_77.a2;
    gpr[7] = returned_77.a3;
    gpr[8] = returned_77.t0;
    gpr[9] = returned_77.t1;
    gpr[10] = returned_77.t2;
    gpr[11] = returned_77.t3;
    gpr[12] = returned_77.t4;
    gpr[13] = returned_77.t5;
    gpr[14] = returned_77.t6;
    gpr[15] = returned_77.t7;
    gpr[24] = returned_77.t8;
    gpr[25] = returned_77.t9;
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, gpr[4] + 0x522cu, 4u, gpr[2]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[17] | 0u;
    gpr[6] = gpr[16] | 0u;
    gpr[7] = 0u | 0u;
    gpr[31] = 0x0892600cu;
    gpr[4] = gpr[4] + (17296u);
    const uint32_t arguments_85[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_85;
    environment->call(memory->context, 0x0895cf00u, 0x0892600cu, sp, arguments_85, &returned_85);
    gpr[1] = returned_85.at;
    gpr[2] = returned_85.v0;
    gpr[3] = returned_85.v1;
    gpr[4] = returned_85.a0;
    gpr[5] = returned_85.a1;
    gpr[6] = returned_85.a2;
    gpr[7] = returned_85.a3;
    gpr[8] = returned_85.t0;
    gpr[9] = returned_85.t1;
    gpr[10] = returned_85.t2;
    gpr[11] = returned_85.t3;
    gpr[12] = returned_85.t4;
    gpr[13] = returned_85.t5;
    gpr[14] = returned_85.t6;
    gpr[15] = returned_85.t7;
    gpr[24] = returned_85.t8;
    gpr[25] = returned_85.t9;
    gpr[4] = 0x089f0000u;
    gpr[31] = 0x08926018u;
    gpr[4] = gpr[4] - 2416u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    environment->call(memory->context, 0x0897d758u, 0x08926018u, sp, arguments_88, &returned_88);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0887e240(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] == 0u;
    if (take_branch_7) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000005u;
        goto block_25;
    }
    int take_branch_9 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = 0x08a20000u;
    if (take_branch_9) {
        goto block_35;
    }
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x0887e278u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08922efcu, 0x0887e278u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    memcpy(fpr, floating_out_12.fpr, sizeof floating_out_12.fpr);
    condition = floating_out_12.condition;
    gpr[1] = returned_12.at;
    gpr[2] = returned_12.v0;
    gpr[3] = returned_12.v1;
    gpr[4] = returned_12.a0;
    gpr[5] = returned_12.a1;
    gpr[6] = returned_12.a2;
    gpr[7] = returned_12.a3;
    gpr[8] = returned_12.t0;
    gpr[9] = returned_12.t1;
    gpr[10] = returned_12.t2;
    gpr[11] = returned_12.t3;
    gpr[12] = returned_12.t4;
    gpr[13] = returned_12.t5;
    gpr[14] = returned_12.t6;
    gpr[15] = returned_12.t7;
    gpr[24] = returned_12.t8;
    gpr[25] = returned_12.t9;
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_15 = gpr[4] == 0u;
    if (take_branch_15) {
        goto block_35;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[4]);
    int take_branch_20 = gpr[4] == gpr[5];
    gpr[17] = 0u | 0x1u;
    if (take_branch_20) {
        goto block_41;
    }
    gpr[4] = 0u | 0x3u;
    goto block_44;
    block_25: ;
    int take_branch_25 = gpr[4] == 0u;
    if (take_branch_25) {
        goto block_35;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[4]);
    gpr[5] = 0u | 0x2u;
    int take_branch_31 = gpr[4] == gpr[5];
    gpr[17] = 0u | 0x1u;
    if (take_branch_31) {
        goto block_63;
    }
    gpr[4] = 0u | 0x3u;
    goto block_66;
    block_35: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_41: ;
    gpr[4] = 0u | 0xau;
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0x3u;
    block_44: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0887e308u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880701cu, 0x0887e308u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    memcpy(fpr, floating_out_48.fpr, sizeof floating_out_48.fpr);
    condition = floating_out_48.condition;
    gpr[1] = returned_48.at;
    gpr[2] = returned_48.v0;
    gpr[3] = returned_48.v1;
    gpr[4] = returned_48.a0;
    gpr[5] = returned_48.a1;
    gpr[6] = returned_48.a2;
    gpr[7] = returned_48.a3;
    gpr[8] = returned_48.t0;
    gpr[9] = returned_48.t1;
    gpr[10] = returned_48.t2;
    gpr[11] = returned_48.t3;
    gpr[12] = returned_48.t4;
    gpr[13] = returned_48.t5;
    gpr[14] = returned_48.t6;
    gpr[15] = returned_48.t7;
    gpr[24] = returned_48.t8;
    gpr[25] = returned_48.t9;
    fpr[12] = 0u;
    gpr[4] = 0x3ecc0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[2] = gpr[17] | 0u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_63: ;
    gpr[4] = 0u | 0xau;
    memory->write(memory->context, gpr[16] + 0xe0u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0x3u;
    block_66: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0887e360u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x0880701cu, 0x0887e360u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
    memcpy(fpr, floating_out_70.fpr, sizeof floating_out_70.fpr);
    condition = floating_out_70.condition;
    gpr[1] = returned_70.at;
    gpr[2] = returned_70.v0;
    gpr[3] = returned_70.v1;
    gpr[4] = returned_70.a0;
    gpr[5] = returned_70.a1;
    gpr[6] = returned_70.a2;
    gpr[7] = returned_70.a3;
    gpr[8] = returned_70.t0;
    gpr[9] = returned_70.t1;
    gpr[10] = returned_70.t2;
    gpr[11] = returned_70.t3;
    gpr[12] = returned_70.t4;
    gpr[13] = returned_70.t5;
    gpr[14] = returned_70.t6;
    gpr[15] = returned_70.t7;
    gpr[24] = returned_70.t8;
    gpr[25] = returned_70.t9;
    fpr[12] = 0u;
    gpr[4] = 0x3ecc0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[2] = gpr[17] | 0u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089366b0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [18] = in->base.saved[2],
        [19] = in->base.saved[3],
        [20] = in->base.saved[4],
        [21] = in->base.saved[5],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_42 = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0x089c0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] - 19496u;
    gpr[5] = gpr[4] + gpr[5];
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    gpr[17] = ((memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = ((memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0x42000000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    gpr[17] = gpr[16] + gpr[17];
    fpr[20] = gpr[6];
    gpr[5] = memory->read(memory->context, gpr[5] + (4u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 32u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[19]);
    memory->write(memory->context, sp + 40u, 4u, gpr[20]);
    memory->write(memory->context, sp + 44u, 4u, gpr[21]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    int take_branch_22 = gpr[4] != 0u;
    gpr[21] = 0x089f0000u;
    if (take_branch_22) {
        goto block_26;
    }
    gpr[4] = gpr[5] | 0u;
    goto block_33;
    block_26: ;
    gpr[5] = gpr[17] + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[4] = gpr[4] << 3u;
    gpr[4] = gpr[5] + gpr[4];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[17] = gpr[17] + gpr[5];
    block_33: ;
    gpr[5] = gpr[4] | 0u;
    uint32_t target_34 = gpr[5];
    gpr[31] = 0x08936740u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, target_34, 0x08936740u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
    memcpy(fpr, floating_out_34.fpr, sizeof floating_out_34.fpr);
    condition = floating_out_34.condition;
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
    gpr[4] = 0x45800000u;
    gpr[17] = 0u | 0x1u;
    fpr[22] = gpr[4];
    gpr[19] = 0u | 0x1u;
    gpr[20] = 0u | 0x4u;
    gpr[18] = 0u | 0xe0u;
    block_42: ;
    if (++visits_42 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[12] = memory->read(memory->context, gpr[21] + 0xfffff680u, 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (128u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    int take_branch_46 = gpr[17] == gpr[19];
    gpr[4] = gpr[4] + gpr[18];
    if (take_branch_46) {
        goto block_50;
    }
    int take_branch_48 = gpr[17] != gpr[20];
    if (take_branch_48) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[22]) - mhx_float32(fpr[12]));
        goto block_59;
    }
    block_50: ;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = gpr[4] | 0u;
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] << 16u;
    gpr[31] = 0x08936790u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08927dc0u, 0x08936790u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    gpr[17] = gpr[17] + (1u);
    goto block_66;
    block_59: ;
    gpr[5] = gpr[4] | 0u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] << 16u;
    gpr[31] = 0x089367b4u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x08927dc0u, 0x089367b4u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
    memcpy(fpr, floating_out_63.fpr, sizeof floating_out_63.fpr);
    condition = floating_out_63.condition;
    gpr[1] = returned_63.at;
    gpr[2] = returned_63.v0;
    gpr[3] = returned_63.v1;
    gpr[4] = returned_63.a0;
    gpr[5] = returned_63.a1;
    gpr[6] = returned_63.a2;
    gpr[7] = returned_63.a3;
    gpr[8] = returned_63.t0;
    gpr[9] = returned_63.t1;
    gpr[10] = returned_63.t2;
    gpr[11] = returned_63.t3;
    gpr[12] = returned_63.t4;
    gpr[13] = returned_63.t5;
    gpr[14] = returned_63.t6;
    gpr[15] = returned_63.t7;
    gpr[24] = returned_63.t8;
    gpr[25] = returned_63.t9;
    gpr[17] = gpr[17] + (1u);
    block_66: ;
    gpr[4] = (gpr[17] ^ 0x80000000u) < 0x80000005u;
    int take_branch_67 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (224u);
    if (take_branch_67) {
        goto block_42;
    }
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0892b480(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_36 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[4] & 0xffu);
    gpr[6] = 0u - 2u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[5] & gpr[6];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[4] & gpr[6];
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x0892b4c8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, 0x0880b9ecu, 0x0892b4c8u, sp, arguments_16, &returned_16);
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
    int take_branch_18 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_18) {
        goto block_67;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[31] = 0x0892b4e8u;
    gpr[4] = gpr[16] + (240u);
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x089267d8u, 0x0892b4e8u, sp, arguments_24, &returned_24);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[19] = 0u | 0x0u;
    gpr[4] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    gpr[4] = (gpr[19] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_30 = gpr[4] == 0u;
    gpr[18] = 0x089c0000u;
    if (take_branch_30) {
        goto block_68;
    }
    gpr[17] = 0x089c0000u;
    gpr[18] = gpr[18] - 23272u;
    gpr[17] = gpr[17] - 23208u;
    gpr[4] = gpr[16] | 0u;
    block_36: ;
    if (++visits_36 > 32u) abort();
    gpr[5] = gpr[18] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[7] = 0u | 0u;
    gpr[8] = 0u | 0x8u;
    gpr[9] = 0u | 0x80u;
    gpr[31] = 0x0892b52cu;
    gpr[10] = 0u | 0x80u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    environment->call(memory->context, 0x0880741cu, 0x0892b52cu, sp, arguments_41, &returned_41);
    gpr[1] = returned_41.at;
    gpr[2] = returned_41.v0;
    gpr[3] = returned_41.v1;
    gpr[4] = returned_41.a0;
    gpr[5] = returned_41.a1;
    gpr[6] = returned_41.a2;
    gpr[7] = returned_41.a3;
    gpr[8] = returned_41.t0;
    gpr[9] = returned_41.t1;
    gpr[10] = returned_41.t2;
    gpr[11] = returned_41.t3;
    gpr[12] = returned_41.t4;
    gpr[13] = returned_41.t5;
    gpr[14] = returned_41.t6;
    gpr[15] = returned_41.t7;
    gpr[24] = returned_41.t8;
    gpr[25] = returned_41.t9;
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000005u;
    int take_branch_45 = gpr[6] == 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_45) {
        goto block_58;
    }
    gpr[5] = gpr[5] << 2u;
    gpr[5] = gpr[5] + gpr[19];
    gpr[4] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[6] = gpr[19] << 8u;
    gpr[7] = gpr[19] << 4u;
    gpr[5] = gpr[5] + gpr[17];
    gpr[6] = gpr[6] - gpr[7];
    gpr[5] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    gpr[4] = gpr[4] + gpr[6];
    memory->write(memory->context, gpr[4] + 0xc2u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    block_58: ;
    gpr[19] = gpr[19] + (1u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    gpr[19] = gpr[19] & 0xffu;
    gpr[4] = (gpr[19] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_62 = gpr[4] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_62) {
        goto block_36;
    }
    goto block_68;
    block_67: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_68: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_0883d730(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_6) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (1020u), 2u) & 0xffffu);
        goto block_51;
    }
    gpr[4] = 0u | 0x1u;
    goto block_18;
    block_13: ;
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_43;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (1020u), 2u) & 0xffffu);
    goto block_51;
    block_18: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883d788u;
    gpr[5] = 0u | 0x1cu;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x0883fa20u, 0x0883d788u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    fpr[12] = 0u;
    gpr[4] = 0xbe190000u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x3a4u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3d4u, 1u, 0u & 0xffu);
    gpr[31] = 0x0883d7b8u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088052c8u, 0x0883d7b8u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memcpy(fpr, floating_out_32.fpr, sizeof floating_out_32.fpr);
    condition = floating_out_32.condition;
    gpr[1] = returned_32.at;
    gpr[2] = returned_32.v0;
    gpr[3] = returned_32.v1;
    gpr[4] = returned_32.a0;
    gpr[5] = returned_32.a1;
    gpr[6] = returned_32.a2;
    gpr[7] = returned_32.a3;
    gpr[8] = returned_32.t0;
    gpr[9] = returned_32.t1;
    gpr[10] = returned_32.t2;
    gpr[11] = returned_32.t3;
    gpr[12] = returned_32.t4;
    gpr[13] = returned_32.t5;
    gpr[14] = returned_32.t6;
    gpr[15] = returned_32.t7;
    gpr[24] = returned_32.t8;
    gpr[25] = returned_32.t9;
    gpr[17] = gpr[2] | 0u;
    int take_branch_35 = gpr[17] == 0u;
    if (take_branch_35) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (1020u), 2u) & 0xffffu);
        goto block_51;
    }
    gpr[31] = 0x0883d7ccu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x088074acu, 0x0883d7ccu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    memcpy(fpr, floating_out_37.fpr, sizeof floating_out_37.fpr);
    condition = floating_out_37.condition;
    gpr[1] = returned_37.at;
    gpr[2] = returned_37.v0;
    gpr[3] = returned_37.v1;
    gpr[4] = returned_37.a0;
    gpr[5] = returned_37.a1;
    gpr[6] = returned_37.a2;
    gpr[7] = returned_37.a3;
    gpr[8] = returned_37.t0;
    gpr[9] = returned_37.t1;
    gpr[10] = returned_37.t2;
    gpr[11] = returned_37.t3;
    gpr[12] = returned_37.t4;
    gpr[13] = returned_37.t5;
    gpr[14] = returned_37.t6;
    gpr[15] = returned_37.t7;
    gpr[24] = returned_37.t8;
    gpr[25] = returned_37.t9;
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 4728u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    goto block_50;
    block_43: ;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_44 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_44) {
        goto block_50;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    block_50: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (1020u), 2u) & 0xffffu);
    block_51: ;
    int take_branch_51 = gpr[4] != 0u;
    gpr[4] = 0u | 0x6u;
    if (take_branch_51) {
        goto block_57;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3d4u, 1u, gpr[4] & 0xffu);
    block_57: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888af80(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (115u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_6 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_6) {
        goto block_16;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = 0u | 0x3u;
    if (take_branch_8) {
        goto block_46;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_10) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (114u), 1u) & 0xffu);
        goto block_21;
    }
    gpr[31] = 0x0888afb8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0888af24u, 0x0888afb8u, sp, arguments_12, &returned_12);
    gpr[1] = returned_12.at;
    gpr[2] = returned_12.v0;
    gpr[3] = returned_12.v1;
    gpr[4] = returned_12.a0;
    gpr[5] = returned_12.a1;
    gpr[6] = returned_12.a2;
    gpr[7] = returned_12.a3;
    gpr[8] = returned_12.t0;
    gpr[9] = returned_12.t1;
    gpr[10] = returned_12.t2;
    gpr[11] = returned_12.t3;
    gpr[12] = returned_12.t4;
    gpr[13] = returned_12.t5;
    gpr[14] = returned_12.t6;
    gpr[15] = returned_12.t7;
    gpr[24] = returned_12.t8;
    gpr[25] = returned_12.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (115u), 1u) & 0xffu);
    goto block_45;
    block_16: ;
    int take_branch_16 = gpr[5] != 0u;
    if (take_branch_16) {
        gpr[5] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_35;
    }
    gpr[5] = 0u | 0x3u;
    goto block_46;
    block_21: ;
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x73u, 1u, gpr[5] & 0xffu);
    gpr[6] = gpr[4] + gpr[4];
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] + gpr[6];
    gpr[5] = gpr[5] + (8512u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = (memory->read(memory->context, gpr[4] + (2u), 1u) & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0888b004u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x0880701cu, 0x0888b004u, sp, arguments_31, &returned_31);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (115u), 1u) & 0xffu);
    goto block_45;
    block_35: ;
    int take_branch_35 = gpr[5] == 0u;
    gpr[5] = 0u | 0x3u;
    if (take_branch_35) {
        goto block_46;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x73u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0888b030u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    environment->call(memory->context, 0x0880701cu, 0x0888b030u, sp, arguments_42, &returned_42);
    gpr[1] = returned_42.at;
    gpr[2] = returned_42.v0;
    gpr[3] = returned_42.v1;
    gpr[4] = returned_42.a0;
    gpr[5] = returned_42.a1;
    gpr[6] = returned_42.a2;
    gpr[7] = returned_42.a3;
    gpr[8] = returned_42.t0;
    gpr[9] = returned_42.t1;
    gpr[10] = returned_42.t2;
    gpr[11] = returned_42.t3;
    gpr[12] = returned_42.t4;
    gpr[13] = returned_42.t5;
    gpr[14] = returned_42.t6;
    gpr[15] = returned_42.t7;
    gpr[24] = returned_42.t8;
    gpr[25] = returned_42.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (115u), 1u) & 0xffu);
    block_45: ;
    gpr[5] = 0u | 0x3u;
    block_46: ;
    int take_branch_46 = gpr[4] != gpr[5];
    if (take_branch_46) {
        goto block_53;
    }
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
    block_53: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08931ec4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08931ee4u;
    gpr[4] = gpr[4] + (10752u);
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08818544u, 0x08931ee4u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    memcpy(fpr, floating_out_6.fpr, sizeof floating_out_6.fpr);
    condition = floating_out_6.condition;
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
    int take_branch_8 = gpr[2] != 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_8) {
        goto block_16;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_11 = gpr[4] != 0u;
    if (take_branch_11) {
        gpr[5] = memory->read(memory->context, gpr[16] + (116u), 4u);
        goto block_21;
    }
    goto block_32;
    block_16: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_21: ;
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_22 = gpr[5] != gpr[6];
    if (take_branch_22) {
        goto block_32;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (798u), 1u) & 0xffu);
    gpr[6] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31eu, 1u, gpr[5] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (852u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x374u, 2u, gpr[5] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (36u), 1u) & 0xffu);
    int take_branch_30 = gpr[4] == gpr[6];
    if (take_branch_30) {
        memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
        goto block_42;
    }
    block_32: ;
    gpr[31] = 0x08931f4cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x088044dcu, 0x08931f4cu, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    memcpy(fpr, floating_out_32.fpr, sizeof floating_out_32.fpr);
    condition = floating_out_32.condition;
    gpr[1] = returned_32.at;
    gpr[2] = returned_32.v0;
    gpr[3] = returned_32.v1;
    gpr[4] = returned_32.a0;
    gpr[5] = returned_32.a1;
    gpr[6] = returned_32.a2;
    gpr[7] = returned_32.a3;
    gpr[8] = returned_32.t0;
    gpr[9] = returned_32.t1;
    gpr[10] = returned_32.t2;
    gpr[11] = returned_32.t3;
    gpr[12] = returned_32.t4;
    gpr[13] = returned_32.t5;
    gpr[14] = returned_32.t6;
    gpr[15] = returned_32.t7;
    gpr[24] = returned_32.t8;
    gpr[25] = returned_32.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08931f58u;
    fpr[12] = fpr[0];
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x088041e8u, 0x08931f58u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    memcpy(fpr, floating_out_35.fpr, sizeof floating_out_35.fpr);
    condition = floating_out_35.condition;
    gpr[1] = returned_35.at;
    gpr[2] = returned_35.v0;
    gpr[3] = returned_35.v1;
    gpr[4] = returned_35.a0;
    gpr[5] = returned_35.a1;
    gpr[6] = returned_35.a2;
    gpr[7] = returned_35.a3;
    gpr[8] = returned_35.t0;
    gpr[9] = returned_35.t1;
    gpr[10] = returned_35.t2;
    gpr[11] = returned_35.t3;
    gpr[12] = returned_35.t4;
    gpr[13] = returned_35.t5;
    gpr[14] = returned_35.t6;
    gpr[15] = returned_35.t7;
    gpr[24] = returned_35.t8;
    gpr[25] = returned_35.t9;
    int take_branch_37 = gpr[2] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_37) {
        goto block_49;
    }
    goto block_50;
    block_42: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31eu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_49: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_50: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08938444(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0x089f0000u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = gpr[17] + (10752u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x14u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08938470u;
    gpr[6] = 0u - 1u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x088185c8u, 0x08938470u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    memcpy(fpr, floating_out_9.fpr, sizeof floating_out_9.fpr);
    condition = floating_out_9.condition;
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
    int take_branch_11 = gpr[2] == 0u;
    if (take_branch_11) {
        goto block_23;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[5] = 0x41700000u;
    fpr[13] = gpr[5];
    gpr[4] = memory->read(memory->context, gpr[17] + (4u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[14] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[12]);
    int take_branch_21 = condition == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_21) {
        goto block_35;
    }
    block_23: ;
    gpr[31] = 0x089384a8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x088044dcu, 0x089384a8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    memcpy(fpr, floating_out_23.fpr, sizeof floating_out_23.fpr);
    condition = floating_out_23.condition;
    gpr[1] = returned_23.at;
    gpr[2] = returned_23.v0;
    gpr[3] = returned_23.v1;
    gpr[4] = returned_23.a0;
    gpr[5] = returned_23.a1;
    gpr[6] = returned_23.a2;
    gpr[7] = returned_23.a3;
    gpr[8] = returned_23.t0;
    gpr[9] = returned_23.t1;
    gpr[10] = returned_23.t2;
    gpr[11] = returned_23.t3;
    gpr[12] = returned_23.t4;
    gpr[13] = returned_23.t5;
    gpr[14] = returned_23.t6;
    gpr[15] = returned_23.t7;
    gpr[24] = returned_23.t8;
    gpr[25] = returned_23.t9;
    gpr[4] = 0x40a00000u;
    fpr[12] = gpr[4];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x089384bcu;
    fpr[12] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[12]));
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x088041e8u, 0x089384bcu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memcpy(fpr, floating_out_28.fpr, sizeof floating_out_28.fpr);
    condition = floating_out_28.condition;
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
    int take_branch_30 = gpr[2] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_30) {
        goto block_41;
    }
    goto block_42;
    block_35: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_41: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_42: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885fed8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_5) {
        goto block_14;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0885ff10u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880701cu, 0x0885ff10u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
    memcpy(fpr, floating_out_12.fpr, sizeof floating_out_12.fpr);
    condition = floating_out_12.condition;
    gpr[1] = returned_12.at;
    gpr[2] = returned_12.v0;
    gpr[3] = returned_12.v1;
    gpr[4] = returned_12.a0;
    gpr[5] = returned_12.a1;
    gpr[6] = returned_12.a2;
    gpr[7] = returned_12.a3;
    gpr[8] = returned_12.t0;
    gpr[9] = returned_12.t1;
    gpr[10] = returned_12.t2;
    gpr[11] = returned_12.t3;
    gpr[12] = returned_12.t4;
    gpr[13] = returned_12.t5;
    gpr[14] = returned_12.t6;
    gpr[15] = returned_12.t7;
    gpr[24] = returned_12.t8;
    gpr[25] = returned_12.t9;
    block_14: ;
    gpr[17] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[31] = 0x0885ff1cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x088601acu, 0x0885ff1cu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    memcpy(fpr, floating_out_15.fpr, sizeof floating_out_15.fpr);
    condition = floating_out_15.condition;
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
    int take_branch_17 = gpr[17] != gpr[2];
    gpr[4] = 0u | 0x2u;
    if (take_branch_17) {
        goto block_32;
    }
    gpr[6] = 0x42480000u;
    gpr[4] = 0x08a20000u;
    fpr[12] = gpr[6];
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[6] = 0x41f00000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0885ff44u;
    fpr[13] = gpr[6];
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, 0x0880443cu, 0x0885ff44u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    int take_branch_27 = gpr[2] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_27) {
        goto block_39;
    }
    goto block_41;
    block_32: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_39: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    block_41: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08857f7c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08857fa8u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x089267d8u, 0x08857fa8u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
    memcpy(fpr, floating_out_9.fpr, sizeof floating_out_9.fpr);
    condition = floating_out_9.condition;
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x66u;
    gpr[31] = 0x08857fb8u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08807928u, 0x08857fb8u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    memcpy(fpr, floating_out_13.fpr, sizeof floating_out_13.fpr);
    condition = floating_out_13.condition;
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_16 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_16) {
        goto block_27;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[5] = gpr[4] + (16384u);
    gpr[5] = gpr[5] & 0x8000u;
    int take_branch_22 = gpr[5] != 0u;
    memory->write(memory->context, gpr[16] + 0x70u, 1u, 0u & 0xffu);
    if (take_branch_22) {
        goto block_34;
    }
    gpr[4] = gpr[4] & 0x8000u;
    goto block_36;
    block_27: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_34: ;
    memory->write(memory->context, gpr[16] + 0x70u, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] & 0x8000u;
    block_36: ;
    int take_branch_36 = gpr[4] == 0u;
    if (take_branch_36) {
        gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_42;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (112u), 1u) & 0xffu);
    gpr[4] = gpr[4] ^ 0x1u;
    memory->write(memory->context, gpr[16] + 0x70u, 1u, gpr[4] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_42: ;
    fpr[13] = 0u;
    gpr[6] = 0x40000000u;
    fpr[14] = fpr[13];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[12] = gpr[6];
    gpr[5] = gpr[16] + (708u);
    gpr[31] = 0x0885804cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0880dbc0u, 0x0885804cu, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    memcpy(fpr, floating_out_50.fpr, sizeof floating_out_50.fpr);
    condition = floating_out_50.condition;
    gpr[1] = returned_50.at;
    gpr[2] = returned_50.v0;
    gpr[3] = returned_50.v1;
    gpr[4] = returned_50.a0;
    gpr[5] = returned_50.a1;
    gpr[6] = returned_50.a2;
    gpr[7] = returned_50.a3;
    gpr[8] = returned_50.t0;
    gpr[9] = returned_50.t1;
    gpr[10] = returned_50.t2;
    gpr[11] = returned_50.t3;
    gpr[12] = returned_50.t4;
    gpr[13] = returned_50.t5;
    gpr[14] = returned_50.t6;
    gpr[15] = returned_50.t7;
    gpr[24] = returned_50.t8;
    gpr[25] = returned_50.t9;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0x42u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x08a20000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = gpr[4] + (30784u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x130u, 4u);
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_62 = condition != 0u;
    if (take_branch_62) {
        goto block_70;
    }
    gpr[31] = 0x08858084u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x0894d4b0u, 0x08858084u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    memcpy(fpr, floating_out_64.fpr, sizeof floating_out_64.fpr);
    condition = floating_out_64.condition;
    gpr[1] = returned_64.at;
    gpr[2] = returned_64.v0;
    gpr[3] = returned_64.v1;
    gpr[4] = returned_64.a0;
    gpr[5] = returned_64.a1;
    gpr[6] = returned_64.a2;
    gpr[7] = returned_64.a3;
    gpr[8] = returned_64.t0;
    gpr[9] = returned_64.t1;
    gpr[10] = returned_64.t2;
    gpr[11] = returned_64.t3;
    gpr[12] = returned_64.t4;
    gpr[13] = returned_64.t5;
    gpr[14] = returned_64.t6;
    gpr[15] = returned_64.t7;
    gpr[24] = returned_64.t8;
    gpr[25] = returned_64.t9;
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    block_70: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088be72c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_6) {
        goto block_13;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        goto block_71;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (122u), 1u) & 0xffu);
    goto block_21;
    block_13: ;
    int take_branch_13 = gpr[5] != 0u;
    if (take_branch_13) {
        gpr[5] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_39;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_16 = gpr[4] != 0u;
    if (take_branch_16) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_46;
    }
    goto block_71;
    block_21: ;
    gpr[17] = 0u | 0x1u;
    int take_branch_22 = gpr[4] != gpr[17];
    if (take_branch_22) {
        goto block_30;
    }
    gpr[31] = 0x088be794u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x088bfc44u, 0x088be794u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_71;
    block_30: ;
    gpr[31] = 0x088be7acu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088bf698u, 0x088be7acu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    int take_branch_32 = gpr[2] != gpr[17];
    gpr[4] = 0u | 0x1u;
    if (take_branch_32) {
        goto block_71;
    }
    memory->write(memory->context, gpr[16] + 0x7bu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088be7c0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x088c3690u, 0x088be7c0u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    memcpy(fpr, floating_out_35.fpr, sizeof floating_out_35.fpr);
    condition = floating_out_35.condition;
    gpr[1] = returned_35.at;
    gpr[2] = returned_35.v0;
    gpr[3] = returned_35.v1;
    gpr[4] = returned_35.a0;
    gpr[5] = returned_35.a1;
    gpr[6] = returned_35.a2;
    gpr[7] = returned_35.a3;
    gpr[8] = returned_35.t0;
    gpr[9] = returned_35.t1;
    gpr[10] = returned_35.t2;
    gpr[11] = returned_35.t3;
    gpr[12] = returned_35.t4;
    gpr[13] = returned_35.t5;
    gpr[14] = returned_35.t6;
    gpr[15] = returned_35.t7;
    gpr[24] = returned_35.t8;
    gpr[25] = returned_35.t9;
    goto block_71;
    block_39: ;
    int take_branch_39 = gpr[5] == 0u;
    gpr[5] = 0x41a00000u;
    if (take_branch_39) {
        goto block_71;
    }
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_71;
    block_46: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_53 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[13]);
    if (take_branch_53) {
        goto block_60;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_67;
    block_60: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_67: ;
    int take_branch_67 = gpr[4] == 0u;
    if (take_branch_67) {
        goto block_71;
    }
    gpr[31] = 0x088be848u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x088c3690u, 0x088be848u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    memcpy(fpr, floating_out_69.fpr, sizeof floating_out_69.fpr);
    condition = floating_out_69.condition;
    gpr[1] = returned_69.at;
    gpr[2] = returned_69.v0;
    gpr[3] = returned_69.v1;
    gpr[4] = returned_69.a0;
    gpr[5] = returned_69.a1;
    gpr[6] = returned_69.a2;
    gpr[7] = returned_69.a3;
    gpr[8] = returned_69.t0;
    gpr[9] = returned_69.t1;
    gpr[10] = returned_69.t2;
    gpr[11] = returned_69.t3;
    gpr[12] = returned_69.t4;
    gpr[13] = returned_69.t5;
    gpr[14] = returned_69.t6;
    gpr[15] = returned_69.t7;
    gpr[24] = returned_69.t8;
    gpr[25] = returned_69.t9;
    block_71: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088c96ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_8 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, 0u & 0xffu);
    if (take_branch_8) {
        goto block_16;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_10) {
        goto block_69;
    }
    int take_branch_12 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_12) {
        goto block_25;
    }
    goto block_69;
    block_16: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_17 = gpr[5] != 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_17) {
        goto block_45;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    int take_branch_20 = gpr[4] != 0u;
    if (take_branch_20) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_54;
    }
    goto block_69;
    block_25: ;
    gpr[31] = 0x088c9758u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x088052c8u, 0x088c9758u, sp, arguments_25, &returned_25);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_28 = gpr[18] == 0u;
    if (take_branch_28) {
        goto block_36;
    }
    gpr[31] = 0x088c976cu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x088074acu, 0x088c976cu, sp, arguments_30, &returned_30);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 10408u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[18] | 0u;
    block_36: ;
    int take_branch_36 = gpr[17] == 0u;
    if (take_branch_36) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_42;
    }
    memory->write(memory->context, gpr[17] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[17] + 0x74u, 4u, gpr[4]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    block_42: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_69;
    block_45: ;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088c97bcu;
    gpr[5] = 0u | 0xcu;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    environment->call(memory->context, 0x088c76a8u, 0x088c97bcu, sp, arguments_50, &returned_50);
    gpr[1] = returned_50.at;
    gpr[2] = returned_50.v0;
    gpr[3] = returned_50.v1;
    gpr[4] = returned_50.a0;
    gpr[5] = returned_50.a1;
    gpr[6] = returned_50.a2;
    gpr[7] = returned_50.a3;
    gpr[8] = returned_50.t0;
    gpr[9] = returned_50.t1;
    gpr[10] = returned_50.t2;
    gpr[11] = returned_50.t3;
    gpr[12] = returned_50.t4;
    gpr[13] = returned_50.t5;
    gpr[14] = returned_50.t6;
    gpr[15] = returned_50.t7;
    gpr[24] = returned_50.t8;
    gpr[25] = returned_50.t9;
    memory->write(memory->context, gpr[16] + 0x7bu, 1u, gpr[17] & 0xffu);
    goto block_69;
    block_54: ;
    int take_branch_54 = gpr[4] == 0u;
    if (take_branch_54) {
        goto block_69;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_57 = gpr[4] == 0u;
    if (take_branch_57) {
        goto block_67;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (172u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_61 = gpr[5] != gpr[6];
    if (take_branch_61) {
        goto block_67;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (129u), 1u) & 0xffu);
    int take_branch_64 = gpr[5] == 0u;
    gpr[5] = 0u | 0x2u;
    if (take_branch_64) {
        goto block_67;
    }
    memory->write(memory->context, gpr[4] + 0x81u, 1u, gpr[5] & 0xffu);
    block_67: ;
    gpr[31] = 0x088c9800u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    environment->call(memory->context, 0x088cb528u, 0x088c9800u, sp, arguments_67, &returned_67);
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
    block_69: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_0892df20(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->base.registers.a0 + (106u), 1u) & 0xffu);
    uint32_t value_3 = 0u | 0x2u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = value_2 == value_3;
    uint32_t value_7 = in->base.registers.a0 | 0u;
    if (take_branch_5) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_8 = memory->read(memory->context, value_7 + (120u), 4u);
    int take_branch_8 = (value_8 ^ 0x80000000u) > 0x80000000u;
    uint32_t value_10 = (value_8 ^ 0x80000000u) < 0x80000002u;
    if (take_branch_8) {
        int take_branch_15 = value_10 != 0u;
        if (take_branch_15) {
            uint32_t value_17 = memory->read(memory->context, value_7 + (128u), 4u);
            uint32_t value_44 = memory->read(memory->context, value_7 + (136u), 4u);
            uint32_t value_45 = value_17 + (1u);
            memory->write(memory->context, value_7 + 0x80u, 4u, value_45);
            uint32_t value_47 = value_45 < value_44;
            int take_branch_47 = value_47 != 0u;
            uint32_t value_49 = value_8 - 1u;
            if (take_branch_47) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            memory->write(memory->context, value_7 + 0x78u, 4u, value_49);
            uint32_t value_51 = 0x08a20000u;
            uint32_t value_52 = value_51 + (30784u);
            uint32_t value_54 = value_52 + (56u);
            const uint32_t arguments_52[4] = { value_54, value_47, value_44, in->base.registers.a3 };
            mhx_call_registers returned_52;
            environment->call(memory->context, 0x08922efcu, 0x0892dff8u, sp, arguments_52, &returned_52);
            uint32_t value_55 = returned_52.v0 & 0x7u;
            uint32_t value_56 = 0x089c0000u;
            uint32_t value_57 = value_55 << 2u;
            uint32_t value_58 = value_56 - 22864u;
            uint32_t value_59 = value_57 + value_58;
            uint32_t value_60 = memory->read(memory->context, value_59 + (0u), 4u);
            memory->write(memory->context, value_7 + 0x80u, 4u, 0u);
            memory->write(memory->context, value_7 + 0x88u, 4u, value_60);
            uint32_t value_64 = value_7 | 0u;
            const uint32_t arguments_62[4] = { value_64, value_58, returned_52.a2, returned_52.a3 };
            mhx_call_registers returned_62;
            environment->call(memory->context, 0x0892c2e4u, 0x0892e020u, sp, arguments_62, &returned_62);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_62.v0;
        }
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    int take_branch_10 = (value_8 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_10) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    uint32_t value_14 = memory->read(memory->context, value_7 + (128u), 4u);
    uint32_t value_21 = memory->read(memory->context, value_7 + (136u), 4u);
    uint32_t value_22 = value_14 + (1u);
    memory->write(memory->context, value_7 + 0x80u, 4u, value_22);
    uint32_t value_24 = value_22 < value_21;
    int take_branch_24 = value_24 != 0u;
    uint32_t value_26 = value_8 + (1u);
    if (take_branch_24) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, value_7 + 0x78u, 4u, value_26);
    uint32_t value_28 = 0x08a20000u;
    uint32_t value_29 = value_28 + (30784u);
    uint32_t value_31 = value_29 + (56u);
    const uint32_t arguments_29[4] = { value_31, value_24, value_21, in->base.registers.a3 };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08922efcu, 0x0892df9cu, sp, arguments_29, &returned_29);
    uint32_t value_32 = returned_29.v0 & 0x7u;
    uint32_t value_33 = 0x089c0000u;
    uint32_t value_34 = value_32 << 2u;
    uint32_t value_35 = value_33 - 22896u;
    uint32_t value_36 = value_34 + value_35;
    uint32_t value_37 = memory->read(memory->context, value_36 + (0u), 4u);
    memory->write(memory->context, value_7 + 0x80u, 4u, 0u);
    memory->write(memory->context, value_7 + 0x88u, 4u, value_37);
    uint32_t value_41 = value_7 | 0u;
    const uint32_t arguments_39[4] = { value_41, value_35, returned_29.a2, returned_29.a3 };
    mhx_call_registers returned_39;
    environment->call(memory->context, 0x0892c324u, 0x0892dfc4u, sp, arguments_39, &returned_39);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_39.v0;
}

uint32_t mhx_0892e030(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (124u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    int take_branch_5 = (value_4 ^ 0x80000000u) > 0x80000000u;
    uint32_t value_7 = (value_4 ^ 0x80000000u) < 0x80000002u;
    if (take_branch_5) {
        int take_branch_12 = value_7 != 0u;
        if (take_branch_12) {
            uint32_t value_14 = memory->read(memory->context, value_3 + (132u), 4u);
            uint32_t value_41 = memory->read(memory->context, value_3 + (140u), 4u);
            uint32_t value_42 = value_14 + (1u);
            memory->write(memory->context, value_3 + 0x84u, 4u, value_42);
            uint32_t value_44 = value_42 < value_41;
            int take_branch_44 = value_44 != 0u;
            uint32_t value_46 = value_4 - 1u;
            if (take_branch_44) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.registers.v0;
            }
            memory->write(memory->context, value_3 + 0x7cu, 4u, value_46);
            uint32_t value_48 = 0x08a20000u;
            uint32_t value_49 = value_48 + (30784u);
            uint32_t value_51 = value_49 + (56u);
            const uint32_t arguments_49[4] = { value_51, value_44, value_41, in->base.registers.a3 };
            mhx_call_registers returned_49;
            environment->call(memory->context, 0x08922efcu, 0x0892e0fcu, sp, arguments_49, &returned_49);
            uint32_t value_52 = returned_49.v0 & 0x7u;
            uint32_t value_53 = 0x089c0000u;
            uint32_t value_54 = value_52 << 2u;
            uint32_t value_55 = value_53 - 22800u;
            uint32_t value_56 = value_54 + value_55;
            uint32_t value_57 = memory->read(memory->context, value_56 + (0u), 4u);
            memory->write(memory->context, value_3 + 0x84u, 4u, 0u);
            memory->write(memory->context, value_3 + 0x8cu, 4u, value_57);
            uint32_t value_61 = value_3 | 0u;
            const uint32_t arguments_59[4] = { value_61, value_55, returned_49.a2, returned_49.a3 };
            mhx_call_registers returned_59;
            environment->call(memory->context, 0x0892c364u, 0x0892e124u, sp, arguments_59, &returned_59);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            return returned_59.v0;
        }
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
    uint32_t value_11 = memory->read(memory->context, value_3 + (132u), 4u);
    uint32_t value_18 = memory->read(memory->context, value_3 + (140u), 4u);
    uint32_t value_19 = value_11 + (1u);
    memory->write(memory->context, value_3 + 0x84u, 4u, value_19);
    uint32_t value_21 = value_19 < value_18;
    int take_branch_21 = value_21 != 0u;
    uint32_t value_23 = value_4 + (1u);
    if (take_branch_21) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return in->base.registers.v0;
    }
    memory->write(memory->context, value_3 + 0x7cu, 4u, value_23);
    uint32_t value_25 = 0x08a20000u;
    uint32_t value_26 = value_25 + (30784u);
    uint32_t value_28 = value_26 + (56u);
    const uint32_t arguments_26[4] = { value_28, value_21, value_18, in->base.registers.a3 };
    mhx_call_registers returned_26;
    environment->call(memory->context, 0x08922efcu, 0x0892e0a0u, sp, arguments_26, &returned_26);
    uint32_t value_29 = returned_26.v0 & 0x7u;
    uint32_t value_30 = 0x089c0000u;
    uint32_t value_31 = value_29 << 2u;
    uint32_t value_32 = value_30 - 22832u;
    uint32_t value_33 = value_31 + value_32;
    uint32_t value_34 = memory->read(memory->context, value_33 + (0u), 4u);
    memory->write(memory->context, value_3 + 0x84u, 4u, 0u);
    memory->write(memory->context, value_3 + 0x8cu, 4u, value_34);
    uint32_t value_38 = value_3 | 0u;
    const uint32_t arguments_36[4] = { value_38, value_32, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_36;
    environment->call(memory->context, 0x0892c3a4u, 0x0892e0c8u, sp, arguments_36, &returned_36);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_36.v0;
}

uint32_t mhx_08916494(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[6] = (memory->read(memory->context, gpr[4] + (535u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[4] + (534u), 1u) & 0xffu);
    gpr[6] = gpr[6] << 7u;
    gpr[7] = gpr[7] << 3u;
    gpr[6] = gpr[6] + gpr[7];
    gpr[7] = 0x089b0000u;
    gpr[7] = gpr[7] + (22344u);
    gpr[5] = gpr[5] << 24u;
    gpr[6] = gpr[6] + gpr[7];
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    gpr[6] = ((memory->read(memory->context, gpr[6] + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[5] << 2u;
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    gpr[17] = gpr[4] + gpr[17];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_18 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_18) {
        goto block_50;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (1720u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_21 = gpr[4] == 0u;
    gpr[5] = 0x08a20000u;
    if (take_branch_21) {
        goto block_29;
    }
    gpr[5] = ((memory->read(memory->context, gpr[16] + (1718u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[31] = 0x089164fcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x089168d0u, 0x089164fcu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (1068u), 4u);
    goto block_51;
    block_29: ;
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (16u), 1u) & 0xffu);
    gpr[4] = 0u | 0x5u;
    int take_branch_32 = gpr[5] != gpr[4];
    if (take_branch_32) {
        goto block_48;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (516u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0x3f000000u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = gpr[5];
    gpr[4] = gpr[16] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] << 16u;
    gpr[31] = 0x0891654cu;
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x089168d0u, 0x0891654cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
    memcpy(fpr, floating_out_44.fpr, sizeof floating_out_44.fpr);
    condition = floating_out_44.condition;
    gpr[1] = returned_44.at;
    gpr[2] = returned_44.v0;
    gpr[3] = returned_44.v1;
    gpr[4] = returned_44.a0;
    gpr[5] = returned_44.a1;
    gpr[6] = returned_44.a2;
    gpr[7] = returned_44.a3;
    gpr[8] = returned_44.t0;
    gpr[9] = returned_44.t1;
    gpr[10] = returned_44.t2;
    gpr[11] = returned_44.t3;
    gpr[12] = returned_44.t4;
    gpr[13] = returned_44.t5;
    gpr[14] = returned_44.t6;
    gpr[15] = returned_44.t7;
    gpr[24] = returned_44.t8;
    gpr[25] = returned_44.t9;
    gpr[4] = memory->read(memory->context, gpr[17] + (1068u), 4u);
    goto block_51;
    block_48: ;
    gpr[31] = 0x0891655cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x089168a0u, 0x0891655cu, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
    memcpy(fpr, floating_out_48.fpr, sizeof floating_out_48.fpr);
    condition = floating_out_48.condition;
    gpr[1] = returned_48.at;
    gpr[2] = returned_48.v0;
    gpr[3] = returned_48.v1;
    gpr[4] = returned_48.a0;
    gpr[5] = returned_48.a1;
    gpr[6] = returned_48.a2;
    gpr[7] = returned_48.a3;
    gpr[8] = returned_48.t0;
    gpr[9] = returned_48.t1;
    gpr[10] = returned_48.t2;
    gpr[11] = returned_48.t3;
    gpr[12] = returned_48.t4;
    gpr[13] = returned_48.t5;
    gpr[14] = returned_48.t6;
    gpr[15] = returned_48.t7;
    gpr[24] = returned_48.t8;
    gpr[25] = returned_48.t9;
    block_50: ;
    gpr[4] = memory->read(memory->context, gpr[17] + (1068u), 4u);
    block_51: ;
    int take_branch_51 = gpr[4] == 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_51) {
        goto block_56;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (548u), 4u);
    gpr[31] = 0x08916574u;
    gpr[5] = memory->read(memory->context, gpr[17] + (556u), 4u);
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0891ff44u, 0x08916574u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    block_56: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088be8c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0x08a20000u;
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (18u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_8 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_8) {
        goto block_23;
    }
    gpr[31] = 0x088be8f0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x088bf900u, 0x088be8f0u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    int take_branch_13 = gpr[2] != gpr[17];
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000008u;
    if (take_branch_13) {
        goto block_19;
    }
    gpr[5] = 0x40a00000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_35;
    block_19: ;
    gpr[5] = 0x41200000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_35;
    block_23: ;
    gpr[31] = 0x088be924u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x088bf900u, 0x088be924u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
    memcpy(fpr, floating_out_23.fpr, sizeof floating_out_23.fpr);
    condition = floating_out_23.condition;
    gpr[1] = returned_23.at;
    gpr[2] = returned_23.v0;
    gpr[3] = returned_23.v1;
    gpr[4] = returned_23.a0;
    gpr[5] = returned_23.a1;
    gpr[6] = returned_23.a2;
    gpr[7] = returned_23.a3;
    gpr[8] = returned_23.t0;
    gpr[9] = returned_23.t1;
    gpr[10] = returned_23.t2;
    gpr[11] = returned_23.t3;
    gpr[12] = returned_23.t4;
    gpr[13] = returned_23.t5;
    gpr[14] = returned_23.t6;
    gpr[15] = returned_23.t7;
    gpr[24] = returned_23.t8;
    gpr[25] = returned_23.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    int take_branch_26 = gpr[2] != gpr[17];
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000008u;
    if (take_branch_26) {
        goto block_32;
    }
    gpr[5] = 0x3f800000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    goto block_35;
    block_32: ;
    gpr[5] = 0x40a00000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_35: ;
    int take_branch_35 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_35) {
        goto block_43;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088be960u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x088bfbc4u, 0x088be960u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    gpr[4] = 0u | 0x7u;
    goto block_46;
    block_43: ;
    gpr[31] = 0x088be974u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x088bfbc4u, 0x088be974u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memcpy(fpr, floating_out_43.fpr, sizeof floating_out_43.fpr);
    condition = floating_out_43.condition;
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
    gpr[4] = 0u | 0x7u;
    block_46: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0887688c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_6 = gpr[5] == 0u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_6) {
        goto block_18;
    }
    int take_branch_8 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_8) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
        goto block_107;
    }
    gpr[6] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    int take_branch_13 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_13) {
        goto block_25;
    }
    gpr[7] = 0x44630000u;
    goto block_43;
    block_18: ;
    int take_branch_18 = gpr[5] != 0u;
    gpr[5] = 0x089f0000u;
    if (take_branch_18) {
        goto block_64;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    int take_branch_21 = gpr[4] != 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_21) {
        goto block_85;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    goto block_107;
    block_25: ;
    gpr[7] = 0x44970000u;
    gpr[7] = gpr[7] | 0xa000u;
    fpr[13] = gpr[7];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[5] = gpr[5] + (3640u);
    gpr[7] = gpr[5] & 0xffffu;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[8] = fpr[12];
    gpr[8] = gpr[8] & 0xffffu;
    gpr[6] = gpr[6] + gpr[8];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[6] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[6] = (gpr[6] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_38 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_38) {
        goto block_106;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_106;
    block_43: ;
    gpr[7] = gpr[7] | 0x8000u;
    fpr[13] = gpr[7];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = fpr[12];
    gpr[7] = gpr[7] & 0xffffu;
    gpr[6] = gpr[6] - gpr[7];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[6] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[6] = (gpr[5] ^ 0x80000000u) < (gpr[6] ^ 0x80000000u);
    int take_branch_53 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_53) {
        goto block_106;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08876980u;
    gpr[5] = gpr[5] + (126u);
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x08804544u, 0x08876980u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
    memcpy(fpr, floating_out_59.fpr, sizeof floating_out_59.fpr);
    condition = floating_out_59.condition;
    gpr[1] = returned_59.at;
    gpr[2] = returned_59.v0;
    gpr[3] = returned_59.v1;
    gpr[4] = returned_59.a0;
    gpr[5] = returned_59.a1;
    gpr[6] = returned_59.a2;
    gpr[7] = returned_59.a3;
    gpr[8] = returned_59.t0;
    gpr[9] = returned_59.t1;
    gpr[10] = returned_59.t2;
    gpr[11] = returned_59.t3;
    gpr[12] = returned_59.t4;
    gpr[13] = returned_59.t5;
    gpr[14] = returned_59.t6;
    gpr[15] = returned_59.t7;
    gpr[24] = returned_59.t8;
    gpr[25] = returned_59.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    goto block_107;
    block_64: ;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x44630000u;
    gpr[5] = gpr[5] | 0x8000u;
    fpr[13] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[6] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = gpr[5] - 3640u;
    gpr[7] = gpr[5] & 0xffffu;
    gpr[8] = fpr[12];
    gpr[8] = gpr[8] & 0xffffu;
    gpr[6] = gpr[6] - gpr[8];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[6] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[6] = (gpr[7] ^ 0x80000000u) < (gpr[6] ^ 0x80000000u);
    int take_branch_80 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_80) {
        goto block_106;
    }
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_106;
    block_85: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x44630000u;
    gpr[4] = gpr[4] | 0x8000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] & 0xffffu;
    gpr[4] = gpr[4] + gpr[6];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[4] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_99 = gpr[4] != 0u;
    if (take_branch_99) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
        goto block_107;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    block_106: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    block_107: ;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    int take_branch_108 = gpr[4] != 0u;
    if (take_branch_108) {
        goto block_130;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x08876a5cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_114[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_114;
    mhx_floating_registers floating_in_114;
    memcpy(floating_in_114.fpr, fpr, sizeof fpr);
    floating_in_114.condition = condition;
    mhx_floating_return floating_out_114;
    environment->call(memory->context, 0x088058acu, 0x08876a5cu, sp, arguments_114, &floating_in_114, &returned_114, &floating_out_114);
    memcpy(fpr, floating_out_114.fpr, sizeof floating_out_114.fpr);
    condition = floating_out_114.condition;
    gpr[1] = returned_114.at;
    gpr[2] = returned_114.v0;
    gpr[3] = returned_114.v1;
    gpr[4] = returned_114.a0;
    gpr[5] = returned_114.a1;
    gpr[6] = returned_114.a2;
    gpr[7] = returned_114.a3;
    gpr[8] = returned_114.t0;
    gpr[9] = returned_114.t1;
    gpr[10] = returned_114.t2;
    gpr[11] = returned_114.t3;
    gpr[12] = returned_114.t4;
    gpr[13] = returned_114.t5;
    gpr[14] = returned_114.t6;
    gpr[15] = returned_114.t7;
    gpr[24] = returned_114.t8;
    gpr[25] = returned_114.t9;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08876a70u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    const uint32_t arguments_119[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_119;
    mhx_floating_registers floating_in_119;
    memcpy(floating_in_119.fpr, fpr, sizeof fpr);
    floating_in_119.condition = condition;
    mhx_floating_return floating_out_119;
    environment->call(memory->context, 0x088763d4u, 0x08876a70u, sp, arguments_119, &floating_in_119, &returned_119, &floating_out_119);
    memcpy(fpr, floating_out_119.fpr, sizeof floating_out_119.fpr);
    condition = floating_out_119.condition;
    gpr[1] = returned_119.at;
    gpr[2] = returned_119.v0;
    gpr[3] = returned_119.v1;
    gpr[4] = returned_119.a0;
    gpr[5] = returned_119.a1;
    gpr[6] = returned_119.a2;
    gpr[7] = returned_119.a3;
    gpr[8] = returned_119.t0;
    gpr[9] = returned_119.t1;
    gpr[10] = returned_119.t2;
    gpr[11] = returned_119.t3;
    gpr[12] = returned_119.t4;
    gpr[13] = returned_119.t5;
    gpr[14] = returned_119.t6;
    gpr[15] = returned_119.t7;
    gpr[24] = returned_119.t8;
    gpr[25] = returned_119.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x3u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08876a84u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_124[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_124;
    mhx_floating_registers floating_in_124;
    memcpy(floating_in_124.fpr, fpr, sizeof fpr);
    floating_in_124.condition = condition;
    mhx_floating_return floating_out_124;
    environment->call(memory->context, 0x0880701cu, 0x08876a84u, sp, arguments_124, &floating_in_124, &returned_124, &floating_out_124);
    memcpy(fpr, floating_out_124.fpr, sizeof floating_out_124.fpr);
    condition = floating_out_124.condition;
    gpr[1] = returned_124.at;
    gpr[2] = returned_124.v0;
    gpr[3] = returned_124.v1;
    gpr[4] = returned_124.a0;
    gpr[5] = returned_124.a1;
    gpr[6] = returned_124.a2;
    gpr[7] = returned_124.a3;
    gpr[8] = returned_124.t0;
    gpr[9] = returned_124.t1;
    gpr[10] = returned_124.t2;
    gpr[11] = returned_124.t3;
    gpr[12] = returned_124.t4;
    gpr[13] = returned_124.t5;
    gpr[14] = returned_124.t6;
    gpr[15] = returned_124.t7;
    gpr[24] = returned_124.t8;
    gpr[25] = returned_124.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08876a94u;
    gpr[5] = gpr[5] + (33u);
    const uint32_t arguments_128[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_128;
    mhx_floating_registers floating_in_128;
    memcpy(floating_in_128.fpr, fpr, sizeof fpr);
    floating_in_128.condition = condition;
    mhx_floating_return floating_out_128;
    environment->call(memory->context, 0x08804544u, 0x08876a94u, sp, arguments_128, &floating_in_128, &returned_128, &floating_out_128);
    memcpy(fpr, floating_out_128.fpr, sizeof floating_out_128.fpr);
    condition = floating_out_128.condition;
    gpr[1] = returned_128.at;
    gpr[2] = returned_128.v0;
    gpr[3] = returned_128.v1;
    gpr[4] = returned_128.a0;
    gpr[5] = returned_128.a1;
    gpr[6] = returned_128.a2;
    gpr[7] = returned_128.a3;
    gpr[8] = returned_128.t0;
    gpr[9] = returned_128.t1;
    gpr[10] = returned_128.t2;
    gpr[11] = returned_128.t3;
    gpr[12] = returned_128.t4;
    gpr[13] = returned_128.t5;
    gpr[14] = returned_128.t6;
    gpr[15] = returned_128.t7;
    gpr[24] = returned_128.t8;
    gpr[25] = returned_128.t9;
    block_130: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b7164(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 112u;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [16] = in->base.saved[0],
        [17] = in->base.saved[1],
        [18] = in->base.saved[2],
        [19] = in->base.saved[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_97 = 0u;
    memory->write(memory->context, sp + 88u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[5] = 0x089b0000u;
    gpr[4] = sp + (16u);
    gpr[6] = 0u | 0x46u;
    memory->write(memory->context, sp + 92u, 4u, gpr[17]);
    memory->write(memory->context, sp + 96u, 4u, gpr[18]);
    memory->write(memory->context, sp + 100u, 4u, gpr[19]);
    memory->write(memory->context, sp + 104u, 4u, gpr[31]);
    gpr[31] = 0x088b7194u;
    gpr[5] = gpr[5] + (12008u);
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x0898c5f4u, 0x088b7194u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[13] = 0u;
    gpr[17] = 0x08a20000u;
    gpr[17] = gpr[17] + (30784u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000011u;
    int take_branch_21 = condition == 0u;
    gpr[19] = gpr[17] + (56u);
    if (take_branch_21) {
        goto block_25;
    }
    fpr[12] = fpr[12] ^ 0x80000000u;
    goto block_25;
    block_25: ;
    gpr[6] = 0x42200000u;
    fpr[13] = gpr[6];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_29 = condition != 0u;
    gpr[6] = gpr[5] | 0u;
    if (take_branch_29) {
        goto block_34;
    }
    gpr[6] = gpr[5] << 3u;
    goto block_38;
    block_34: ;
    gpr[5] = 0u | 0x3u;
    int take_branch_35 = gpr[6] == 0u;
    if (take_branch_35) {
        gpr[5] = 0u | 0x2u;
        goto block_37;
    }
    block_37: ;
    gpr[6] = gpr[5] << 3u;
    block_38: ;
    gpr[7] = (memory->read(memory->context, gpr[17] + (18u), 1u) & 0xffu);
    gpr[17] = gpr[6] - gpr[5];
    int take_branch_40 = gpr[7] == 0u;
    gpr[17] = sp + gpr[17];
    if (take_branch_40) {
        goto block_45;
    }
    gpr[17] = gpr[17] + (58u);
    gpr[18] = 0u | 0x6u;
    goto block_47;
    block_45: ;
    gpr[17] = gpr[17] + (16u);
    gpr[18] = 0u | 0x4u;
    block_47: ;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    gpr[4] = 0x44200000u;
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_52 = condition != 0u;
    if (take_branch_52) {
        gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
        goto block_63;
    }
    gpr[31] = 0x088b7244u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08922efcu, 0x088b7244u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    gpr[4] = gpr[2] & 0xffu;
    gpr[4] = gpr[4] < 0x0000000du;
    int take_branch_58 = gpr[4] == 0u;
    if (take_branch_58) {
        gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
        goto block_63;
    }
    gpr[17] = sp + (51u);
    gpr[18] = 0u | 0x4u;
    gpr[4] = memory->read(memory->context, gpr[16] + (124u), 4u);
    block_63: ;
    int take_branch_63 = gpr[4] == 0u;
    if (take_branch_63) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_76;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (132u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (8u), 4u);
    int take_branch_67 = gpr[5] != gpr[6];
    if (take_branch_67) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_76;
    }
    gpr[31] = 0x088b7280u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x0880b9b4u, 0x088b7280u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    memcpy(fpr, floating_out_69.fpr, sizeof floating_out_69.fpr);
    condition = floating_out_69.condition;
    gpr[1] = returned_69.at;
    gpr[2] = returned_69.v0;
    gpr[3] = returned_69.v1;
    gpr[4] = returned_69.a0;
    gpr[5] = returned_69.a1;
    gpr[6] = returned_69.a2;
    gpr[7] = returned_69.a3;
    gpr[8] = returned_69.t0;
    gpr[9] = returned_69.t1;
    gpr[10] = returned_69.t2;
    gpr[11] = returned_69.t3;
    gpr[12] = returned_69.t4;
    gpr[13] = returned_69.t5;
    gpr[14] = returned_69.t6;
    gpr[15] = returned_69.t7;
    gpr[24] = returned_69.t8;
    gpr[25] = returned_69.t9;
    int take_branch_71 = gpr[2] == 0u;
    if (take_branch_71) {
        gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
        goto block_76;
    }
    gpr[17] = sp + (44u);
    gpr[18] = 0u | 0x2u;
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    block_76: ;
    int take_branch_76 = gpr[4] == 0u;
    if (take_branch_76) {
        goto block_88;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (132u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (8u), 4u);
    int take_branch_80 = gpr[5] != gpr[6];
    if (take_branch_80) {
        goto block_88;
    }
    gpr[31] = 0x088b72b4u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0880b9b4u, 0x088b72b4u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
    memcpy(fpr, floating_out_82.fpr, sizeof floating_out_82.fpr);
    condition = floating_out_82.condition;
    gpr[1] = returned_82.at;
    gpr[2] = returned_82.v0;
    gpr[3] = returned_82.v1;
    gpr[4] = returned_82.a0;
    gpr[5] = returned_82.a1;
    gpr[6] = returned_82.a2;
    gpr[7] = returned_82.a3;
    gpr[8] = returned_82.t0;
    gpr[9] = returned_82.t1;
    gpr[10] = returned_82.t2;
    gpr[11] = returned_82.t3;
    gpr[12] = returned_82.t4;
    gpr[13] = returned_82.t5;
    gpr[14] = returned_82.t6;
    gpr[15] = returned_82.t7;
    gpr[24] = returned_82.t8;
    gpr[25] = returned_82.t9;
    int take_branch_84 = gpr[2] == 0u;
    if (take_branch_84) {
        goto block_88;
    }
    gpr[17] = sp + (44u);
    gpr[18] = 0u | 0x2u;
    block_88: ;
    gpr[31] = 0x088b72ccu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    mhx_floating_registers floating_in_88;
    memcpy(floating_in_88.fpr, fpr, sizeof fpr);
    floating_in_88.condition = condition;
    mhx_floating_return floating_out_88;
    environment->call(memory->context, 0x08922efcu, 0x088b72ccu, sp, arguments_88, &floating_in_88, &returned_88, &floating_out_88);
    memcpy(fpr, floating_out_88.fpr, sizeof floating_out_88.fpr);
    condition = floating_out_88.condition;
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
    gpr[4] = gpr[17] + gpr[18];
    gpr[19] = gpr[2] & 0xffu;
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[19] = gpr[19] & 0xffu;
    gpr[5] = (gpr[4] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_95 = gpr[5] == 0u;
    if (take_branch_95) {
        goto block_108;
    }
    block_97: ;
    if (++visits_97 > 32u) abort();
    int take_branch_97 = gpr[18] == 0u;
    if (take_branch_97) {
        goto block_108;
    }
    gpr[18] = gpr[18] - 1u;
    gpr[19] = gpr[19] - gpr[4];
    gpr[18] = gpr[18] & 0xffu;
    gpr[4] = gpr[17] + gpr[18];
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[19] = gpr[19] & 0xffu;
    gpr[5] = (gpr[4] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_106 = gpr[5] != 0u;
    if (take_branch_106) {
        goto block_97;
    }
    block_108: ;
    gpr[2] = gpr[18] | 0u;
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0893bd34(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    int take_branch_5 = gpr[4] == 0u;
    if (take_branch_5) {
        gpr[4] = 0u | 0x3u;
        goto block_12;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (132u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_9 = gpr[5] == gpr[4];
    if (take_branch_9) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (106u), 1u) & 0xffu);
        goto block_14;
    }
    gpr[4] = 0u | 0x3u;
    block_12: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (106u), 1u) & 0xffu);
    block_14: ;
    int take_branch_14 = gpr[4] == 0u;
    if (take_branch_14) {
        goto block_111;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    gpr[5] = gpr[4] & 0x1u;
    int take_branch_18 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x2u;
    if (take_branch_18) {
        goto block_80;
    }
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    gpr[5] = sp + (32u);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    gpr[31] = 0x0893bda4u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08963ef0u, 0x0893bda4u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x0893bdb4u;
    gpr[6] = 0x08000000u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08963ea4u, 0x0893bdb4u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[5] = gpr[16] + (804u);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0u;
    gpr[8] = 0u | 0x4u;
    gpr[31] = 0x0893bdd0u;
    gpr[9] = 0u | 0x4u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880b43cu, 0x0893bdd0u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    memcpy(fpr, floating_out_37.fpr, sizeof floating_out_37.fpr);
    condition = floating_out_37.condition;
    gpr[1] = returned_37.at;
    gpr[2] = returned_37.v0;
    gpr[3] = returned_37.v1;
    gpr[4] = returned_37.a0;
    gpr[5] = returned_37.a1;
    gpr[6] = returned_37.a2;
    gpr[7] = returned_37.a3;
    gpr[8] = returned_37.t0;
    gpr[9] = returned_37.t1;
    gpr[10] = returned_37.t2;
    gpr[11] = returned_37.t3;
    gpr[12] = returned_37.t4;
    gpr[13] = returned_37.t5;
    gpr[14] = returned_37.t6;
    gpr[15] = returned_37.t7;
    gpr[24] = returned_37.t8;
    gpr[25] = returned_37.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[4] + 0x92u, 2u, gpr[5] & 0xffffu);
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_45 = gpr[4] == 0u;
    gpr[5] = 0xc0000000u;
    if (take_branch_45) {
        goto block_51;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    gpr[5] = 0u | 0x4u;
    memory->write(memory->context, gpr[4] + 0x92u, 2u, gpr[5] & 0xffffu);
    gpr[5] = 0xc0000000u;
    block_51: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    fpr[12] = gpr[5];
    gpr[5] = 0u - 2u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[4] = gpr[4] & gpr[5];
    gpr[5] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x80u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0893be30u;
    gpr[5] = gpr[5] + (29u);
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08804544u, 0x0893be30u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
    memcpy(fpr, floating_out_61.fpr, sizeof floating_out_61.fpr);
    condition = floating_out_61.condition;
    gpr[1] = returned_61.at;
    gpr[2] = returned_61.v0;
    gpr[3] = returned_61.v1;
    gpr[4] = returned_61.a0;
    gpr[5] = returned_61.a1;
    gpr[6] = returned_61.a2;
    gpr[7] = returned_61.a3;
    gpr[8] = returned_61.t0;
    gpr[9] = returned_61.t1;
    gpr[10] = returned_61.t2;
    gpr[11] = returned_61.t3;
    gpr[12] = returned_61.t4;
    gpr[13] = returned_61.t5;
    gpr[14] = returned_61.t6;
    gpr[15] = returned_61.t7;
    gpr[24] = returned_61.t8;
    gpr[25] = returned_61.t9;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = 0x40a00000u;
    fpr[13] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[15]);
    gpr[5] = sp + (44u);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[12]);
    gpr[6] = 0u | 0xc000u;
    gpr[31] = 0x0893be64u;
    gpr[4] = 0u | 0xa0u;
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x0894dd34u, 0x0893be64u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_80: ;
    int take_branch_80 = gpr[5] != 0u;
    gpr[5] = 0u - 3u;
    if (take_branch_80) {
        goto block_88;
    }
    gpr[5] = gpr[4] & 0x4u;
    int take_branch_83 = gpr[5] != 0u;
    gpr[5] = 0u - 5u;
    if (take_branch_83) {
        goto block_99;
    }
    goto block_111;
    block_88: ;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x80u, 4u, gpr[4]);
    gpr[4] = 0xbf800000u;
    fpr[12] = gpr[4];
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_99: ;
    gpr[4] = gpr[4] & gpr[5];
    gpr[5] = memory->read(memory->context, gpr[16] + (112u), 4u);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x30u, 4u);
    gpr[4] = 0x41c80000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = 0x3f000000u;
    fpr[14] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[12]);
    block_111: ;
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08841428(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [18] = in->base.saved[2],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_7 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    if (take_branch_7) {
        gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
        goto block_14;
    }
    int take_branch_9 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_9) {
        goto block_102;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    goto block_19;
    block_14: ;
    int take_branch_14 = gpr[4] != 0u;
    if (take_branch_14) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x3dcu, 4u);
        goto block_67;
    }
    goto block_102;
    block_19: ;
    memory->write(memory->context, gpr[16] + 0x3e8u, 4u, 0u);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x3fcu, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x41a00000u;
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0x4000u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_29 = gpr[4] != gpr[5];
    memory->write(memory->context, gpr[16] + 0x3dcu, 4u, fpr[12]);
    if (take_branch_29) {
        goto block_36;
    }
    gpr[4] = 0xbf190000u;
    gpr[4] = gpr[4] | 0x999au;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_40;
    block_36: ;
    gpr[4] = 0x3f190000u;
    gpr[4] = gpr[4] | 0x999au;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_40: ;
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x3a0u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    gpr[5] = 0x00020000u;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088414e8u;
    gpr[5] = gpr[5] + (3u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08804544u, 0x088414e8u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088414f8u;
    gpr[5] = gpr[5] + (10u);
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08804544u, 0x088414f8u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
    memcpy(fpr, floating_out_50.fpr, sizeof floating_out_50.fpr);
    condition = floating_out_50.condition;
    gpr[1] = returned_50.at;
    gpr[2] = returned_50.v0;
    gpr[3] = returned_50.v1;
    gpr[4] = returned_50.a0;
    gpr[5] = returned_50.a1;
    gpr[6] = returned_50.a2;
    gpr[7] = returned_50.a3;
    gpr[8] = returned_50.t0;
    gpr[9] = returned_50.t1;
    gpr[10] = returned_50.t2;
    gpr[11] = returned_50.t3;
    gpr[12] = returned_50.t4;
    gpr[13] = returned_50.t5;
    gpr[14] = returned_50.t6;
    gpr[15] = returned_50.t7;
    gpr[24] = returned_50.t8;
    gpr[25] = returned_50.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = 0x08a20000u;
    gpr[17] = gpr[4] + (56u);
    gpr[4] = ((memory->read(memory->context, gpr[17] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[18] = gpr[16] + gpr[4];
    gpr[4] = gpr[5] + (30784u);
    gpr[31] = 0x08841518u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08922efcu, 0x08841518u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    gpr[4] = gpr[2] & 0x1u;
    gpr[5] = gpr[4] + (3u);
    gpr[6] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[5] = gpr[5] & 0xffu;
    uint32_t target_64 = gpr[6];
    gpr[31] = 0x08841530u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, target_64, 0x08841530u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    memcpy(fpr, floating_out_64.fpr, sizeof floating_out_64.fpr);
    condition = floating_out_64.condition;
    gpr[1] = returned_64.at;
    gpr[2] = returned_64.v0;
    gpr[3] = returned_64.v1;
    gpr[4] = returned_64.a0;
    gpr[5] = returned_64.a1;
    gpr[6] = returned_64.a2;
    gpr[7] = returned_64.a3;
    gpr[8] = returned_64.t0;
    gpr[9] = returned_64.t1;
    gpr[10] = returned_64.t2;
    gpr[11] = returned_64.t3;
    gpr[12] = returned_64.t4;
    gpr[13] = returned_64.t5;
    gpr[14] = returned_64.t6;
    gpr[15] = returned_64.t7;
    gpr[24] = returned_64.t8;
    gpr[25] = returned_64.t9;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x3dcu, 4u);
    block_67: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_74 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x3dcu, 4u, fpr[13]);
    if (take_branch_74) {
        goto block_81;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_88;
    block_81: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_88: ;
    int take_branch_88 = gpr[4] == 0u;
    if (take_branch_88) {
        goto block_102;
    }
    gpr[5] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[5] & 0x2u;
    int take_branch_92 = gpr[5] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_92) {
        goto block_97;
    }
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    goto block_98;
    block_97: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_98: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3e8u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x3d4u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x3a4u, 1u, 0u & 0xffu);
    block_102: ;
    gpr[31] = 0x088415c8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_102[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_102;
    mhx_floating_registers floating_in_102;
    memcpy(floating_in_102.fpr, fpr, sizeof fpr);
    floating_in_102.condition = condition;
    mhx_floating_return floating_out_102;
    environment->call(memory->context, 0x08804000u, 0x088415c8u, sp, arguments_102, &floating_in_102, &returned_102, &floating_out_102);
    memcpy(fpr, floating_out_102.fpr, sizeof floating_out_102.fpr);
    condition = floating_out_102.condition;
    gpr[1] = returned_102.at;
    gpr[2] = returned_102.v0;
    gpr[3] = returned_102.v1;
    gpr[4] = returned_102.a0;
    gpr[5] = returned_102.a1;
    gpr[6] = returned_102.a2;
    gpr[7] = returned_102.a3;
    gpr[8] = returned_102.t0;
    gpr[9] = returned_102.t1;
    gpr[10] = returned_102.t2;
    gpr[11] = returned_102.t3;
    gpr[12] = returned_102.t4;
    gpr[13] = returned_102.t5;
    gpr[14] = returned_102.t6;
    gpr[15] = returned_102.t7;
    gpr[24] = returned_102.t8;
    gpr[25] = returned_102.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08883100(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x08883118u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08807100u, 0x08883118u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
    memcpy(fpr, floating_out_4.fpr, sizeof floating_out_4.fpr);
    condition = floating_out_4.condition;
    gpr[1] = returned_4.at;
    gpr[2] = returned_4.v0;
    gpr[3] = returned_4.v1;
    gpr[4] = returned_4.a0;
    gpr[5] = returned_4.a1;
    gpr[6] = returned_4.a2;
    gpr[7] = returned_4.a3;
    gpr[8] = returned_4.t0;
    gpr[9] = returned_4.t1;
    gpr[10] = returned_4.t2;
    gpr[11] = returned_4.t3;
    gpr[12] = returned_4.t4;
    gpr[13] = returned_4.t5;
    gpr[14] = returned_4.t6;
    gpr[15] = returned_4.t7;
    gpr[24] = returned_4.t8;
    gpr[25] = returned_4.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    int take_branch_7 = gpr[4] == 0u;
    if (take_branch_7) {
        gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
        goto block_28;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_11 = gpr[5] != gpr[4];
    if (take_branch_11) {
        gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
        goto block_28;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] + (7824u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = 0x4f000000u;
    gpr[6] = gpr[16] + gpr[6];
    fpr[20] = gpr[7];
    int take_branch_23 = gpr[5] != 0u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    if (take_branch_23) {
        goto block_44;
    }
    gpr[5] = gpr[4] | 0u;
    goto block_52;
    block_28: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x90u, 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (128u), 4u);
    gpr[4] = gpr[4] + (448u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x34u, 4u);
    gpr[5] = 0u | 0x2u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_44: ;
    gpr[4] = gpr[6] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] + gpr[5];
    gpr[5] = gpr[4] | 0u;
    block_52: ;
    uint32_t target_52 = gpr[5];
    gpr[31] = 0x088831d8u;
    gpr[4] = gpr[6] | 0u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, target_52, 0x088831d8u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[31] = 0x088831e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x088044dcu, 0x088831e0u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
    memcpy(fpr, floating_out_54.fpr, sizeof floating_out_54.fpr);
    condition = floating_out_54.condition;
    gpr[1] = returned_54.at;
    gpr[2] = returned_54.v0;
    gpr[3] = returned_54.v1;
    gpr[4] = returned_54.a0;
    gpr[5] = returned_54.a1;
    gpr[6] = returned_54.a2;
    gpr[7] = returned_54.a3;
    gpr[8] = returned_54.t0;
    gpr[9] = returned_54.t1;
    gpr[10] = returned_54.t2;
    gpr[11] = returned_54.t3;
    gpr[12] = returned_54.t4;
    gpr[13] = returned_54.t5;
    gpr[14] = returned_54.t6;
    gpr[15] = returned_54.t7;
    gpr[24] = returned_54.t8;
    gpr[25] = returned_54.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088831ecu;
    fpr[12] = fpr[0];
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x088041e8u, 0x088831ecu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
    memcpy(fpr, floating_out_57.fpr, sizeof floating_out_57.fpr);
    condition = floating_out_57.condition;
    gpr[1] = returned_57.at;
    gpr[2] = returned_57.v0;
    gpr[3] = returned_57.v1;
    gpr[4] = returned_57.a0;
    gpr[5] = returned_57.a1;
    gpr[6] = returned_57.a2;
    gpr[7] = returned_57.a3;
    gpr[8] = returned_57.t0;
    gpr[9] = returned_57.t1;
    gpr[10] = returned_57.t2;
    gpr[11] = returned_57.t3;
    gpr[12] = returned_57.t4;
    gpr[13] = returned_57.t5;
    gpr[14] = returned_57.t6;
    gpr[15] = returned_57.t7;
    gpr[24] = returned_57.t8;
    gpr[25] = returned_57.t9;
    int take_branch_59 = gpr[2] == 0u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x1cu, 4u);
    if (take_branch_59) {
        goto block_63;
    }
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_63: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_65 = condition == 0u;
    if (take_branch_65) {
        fpr[13] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_72;
    }
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[13];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_78;
    block_72: ;
    gpr[4] = 0x80000000u;
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[13];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_78: ;
    int take_branch_78 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_78) {
        goto block_88;
    }
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08883250u;
    gpr[5] = gpr[5] + (41u);
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x08804544u, 0x08883250u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
    memcpy(fpr, floating_out_82.fpr, sizeof floating_out_82.fpr);
    condition = floating_out_82.condition;
    gpr[1] = returned_82.at;
    gpr[2] = returned_82.v0;
    gpr[3] = returned_82.v1;
    gpr[4] = returned_82.a0;
    gpr[5] = returned_82.a1;
    gpr[6] = returned_82.a2;
    gpr[7] = returned_82.a3;
    gpr[8] = returned_82.t0;
    gpr[9] = returned_82.t1;
    gpr[10] = returned_82.t2;
    gpr[11] = returned_82.t3;
    gpr[12] = returned_82.t4;
    gpr[13] = returned_82.t5;
    gpr[14] = returned_82.t6;
    gpr[15] = returned_82.t7;
    gpr[24] = returned_82.t8;
    gpr[25] = returned_82.t9;
    gpr[4] = 0x41000000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    goto block_91;
    block_88: ;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[12]);
    block_91: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088d8360(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    gpr[5] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    gpr[17] = 0x08a20000u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_11 = condition == 0u;
    gpr[17] = gpr[17] + (30784u);
    if (take_branch_11) {
        goto block_39;
    }
    gpr[17] = (memory->read(memory->context, gpr[17] + (12u), 1u) & 0xffu);
    gpr[4] = 0u | 0x4u;
    int take_branch_15 = gpr[17] != gpr[4];
    gpr[4] = 0u | 0x9u;
    if (take_branch_15) {
        goto block_26;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[4] = 0x089f0000u;
    gpr[5] = gpr[5] << 1u;
    gpr[4] = gpr[4] + (10752u);
    gpr[31] = 0x088d83bcu;
    gpr[5] = gpr[5] + (6u);
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x088184e0u, 0x088d83bcu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
    memcpy(fpr, floating_out_21.fpr, sizeof floating_out_21.fpr);
    condition = floating_out_21.condition;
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
    gpr[4] = 0u | 0x3u;
    goto block_33;
    block_26: ;
    int take_branch_26 = gpr[17] != gpr[4];
    gpr[4] = 0u | 0x3u;
    if (take_branch_26) {
        goto block_33;
    }
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088d83e0u;
    gpr[4] = gpr[4] + (10752u);
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x088184e0u, 0x088d83e0u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = 0u | 0x3u;
    block_33: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_39: ;
    gpr[6] = 0x41c80000u;
    fpr[16] = 0u;
    fpr[12] = gpr[6];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0x41e80000u;
    fpr[17] = fpr[16];
    fpr[13] = gpr[6];
    gpr[4] = gpr[4] | 0x1u;
    gpr[6] = 0x40e00000u;
    fpr[14] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x40800000u;
    gpr[5] = gpr[16] + (708u);
    fpr[15] = gpr[6];
    gpr[31] = 0x088d843cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x0880dbfcu, 0x088d843cu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
    memcpy(fpr, floating_out_53.fpr, sizeof floating_out_53.fpr);
    condition = floating_out_53.condition;
    gpr[1] = returned_53.at;
    gpr[2] = returned_53.v0;
    gpr[3] = returned_53.v1;
    gpr[4] = returned_53.a0;
    gpr[5] = returned_53.a1;
    gpr[6] = returned_53.a2;
    gpr[7] = returned_53.a3;
    gpr[8] = returned_53.t0;
    gpr[9] = returned_53.t1;
    gpr[10] = returned_53.t2;
    gpr[11] = returned_53.t3;
    gpr[12] = returned_53.t4;
    gpr[13] = returned_53.t5;
    gpr[14] = returned_53.t6;
    gpr[15] = returned_53.t7;
    gpr[24] = returned_53.t8;
    gpr[25] = returned_53.t9;
    gpr[4] = 0u | 0x20u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[17] + (18u), 1u) & 0xffu);
    gpr[4] = 0u | 0x6u;
    int take_branch_60 = gpr[5] == 0u;
    if (take_branch_60) {
        gpr[4] = 0u | 0x4u;
        goto block_62;
    }
    block_62: ;
    gpr[5] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[5] & 0xffffu);
    gpr[6] = 0u | 0x9u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[6] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088d847cu;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x08806918u, 0x088d847cu, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    memcpy(fpr, floating_out_69.fpr, sizeof floating_out_69.fpr);
    condition = floating_out_69.condition;
    gpr[1] = returned_69.at;
    gpr[2] = returned_69.v0;
    gpr[3] = returned_69.v1;
    gpr[4] = returned_69.a0;
    gpr[5] = returned_69.a1;
    gpr[6] = returned_69.a2;
    gpr[7] = returned_69.a3;
    gpr[8] = returned_69.t0;
    gpr[9] = returned_69.t1;
    gpr[10] = returned_69.t2;
    gpr[11] = returned_69.t3;
    gpr[12] = returned_69.t4;
    gpr[13] = returned_69.t5;
    gpr[14] = returned_69.t6;
    gpr[15] = returned_69.t7;
    gpr[24] = returned_69.t8;
    gpr[25] = returned_69.t9;
    gpr[31] = 0x088d8484u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x08806dd4u, 0x088d8484u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
    memcpy(fpr, floating_out_71.fpr, sizeof floating_out_71.fpr);
    condition = floating_out_71.condition;
    gpr[1] = returned_71.at;
    gpr[2] = returned_71.v0;
    gpr[3] = returned_71.v1;
    gpr[4] = returned_71.a0;
    gpr[5] = returned_71.a1;
    gpr[6] = returned_71.a2;
    gpr[7] = returned_71.a3;
    gpr[8] = returned_71.t0;
    gpr[9] = returned_71.t1;
    gpr[10] = returned_71.t2;
    gpr[11] = returned_71.t3;
    gpr[12] = returned_71.t4;
    gpr[13] = returned_71.t5;
    gpr[14] = returned_71.t6;
    gpr[15] = returned_71.t7;
    gpr[24] = returned_71.t8;
    gpr[25] = returned_71.t9;
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, 0u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    memory->write(memory->context, gpr[16] + 0x84u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x90u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x94u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0xadu, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0xaeu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088be308(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_8 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, 0u & 0xffu);
    if (take_branch_8) {
        goto block_16;
    }
    int take_branch_10 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_10) {
        goto block_62;
    }
    int take_branch_12 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_12) {
        goto block_24;
    }
    goto block_62;
    block_16: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_17 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_17) {
        goto block_44;
    }
    int take_branch_19 = gpr[4] != 0u;
    if (take_branch_19) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_58;
    }
    goto block_62;
    block_24: ;
    gpr[31] = 0x088be370u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x088052c8u, 0x088be370u, sp, arguments_24, &returned_24);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_27 = gpr[18] == 0u;
    if (take_branch_27) {
        goto block_35;
    }
    gpr[31] = 0x088be384u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x088074acu, 0x088be384u, sp, arguments_29, &returned_29);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 10760u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[18] | 0u;
    block_35: ;
    int take_branch_35 = gpr[17] == 0u;
    if (take_branch_35) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
        goto block_41;
    }
    memory->write(memory->context, gpr[17] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[17] + 0x74u, 4u, gpr[4]);
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    block_41: ;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_62;
    block_44: ;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088be3d0u;
    gpr[5] = 0u | 0x15u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    environment->call(memory->context, 0x088bfbc4u, 0x088be3d0u, sp, arguments_48, &returned_48);
    gpr[1] = returned_48.at;
    gpr[2] = returned_48.v0;
    gpr[3] = returned_48.v1;
    gpr[4] = returned_48.a0;
    gpr[5] = returned_48.a1;
    gpr[6] = returned_48.a2;
    gpr[7] = returned_48.a3;
    gpr[8] = returned_48.t0;
    gpr[9] = returned_48.t1;
    gpr[10] = returned_48.t2;
    gpr[11] = returned_48.t3;
    gpr[12] = returned_48.t4;
    gpr[13] = returned_48.t5;
    gpr[14] = returned_48.t6;
    gpr[15] = returned_48.t7;
    gpr[24] = returned_48.t8;
    gpr[25] = returned_48.t9;
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088be3e0u;
    gpr[4] = 0u | 0x56u;
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    environment->call(memory->context, 0x0894dd34u, 0x088be3e0u, sp, arguments_52, &returned_52);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_62;
    block_58: ;
    int take_branch_58 = gpr[4] == 0u;
    if (take_branch_58) {
        goto block_62;
    }
    gpr[31] = 0x088be400u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    environment->call(memory->context, 0x088c3690u, 0x088be400u, sp, arguments_60, &returned_60);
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
    block_62: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_089177f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 304u;
    memory->write(memory->context, sp + 272u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 276u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 280u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 284u, 4u, in->saved[3]);
    uint32_t value_6 = in->base.registers.a1 | 0u;
    uint32_t value_7 = in->base.registers.a2 | 0u;
    uint32_t value_8 = in->base.registers.a0 | 0u;
    uint32_t value_9 = sp + (16u);
    uint32_t value_10 = 0x089b0000u;
    uint32_t value_11 = value_9 | 0u;
    uint32_t value_12 = 0u | 0x2u;
    memory->write(memory->context, sp + 288u, 4u, in->base.ra);
    uint32_t value_15 = value_10 - 30480u;
    const uint32_t arguments_13[4] = { value_11, value_15, value_12, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0898c5f4u, 0x08917834u, sp, arguments_13, &returned_13);
    uint32_t value_16 = 0x089b0000u;
    uint32_t value_17 = value_9 | 0u;
    uint32_t value_19 = value_16 - 30476u;
    const uint32_t arguments_17[4] = { value_17, value_19, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0898c668u, 0x08917844u, sp, arguments_17, &returned_17);
    int take_branch_19 = (value_8 ^ 0x80000000u) >= 0x80000000u;
    uint32_t value_21 = 0x089b0000u;
    if (take_branch_19) {
        uint32_t value_28 = value_9 | 0u;
        uint32_t value_30 = value_21 + (22600u);
        const uint32_t arguments_28[4] = { value_28, value_30, returned_17.a2, returned_17.a3 };
        mhx_call_registers returned_28;
        environment->call(memory->context, 0x0898c668u, 0x08917870u, sp, arguments_28, &returned_28);
        uint32_t value_31 = value_9 | 0u;
        uint32_t value_33 = value_6 | 0u;
        const uint32_t arguments_31[4] = { value_31, value_33, returned_28.a2, returned_28.a3 };
        mhx_call_registers returned_31;
        environment->call(memory->context, 0x089a5338u, 0x0891787cu, sp, arguments_31, &returned_31);
        (void)memory->read(memory->context, sp + 272u, 4u);
        (void)memory->read(memory->context, sp + 276u, 4u);
        (void)memory->read(memory->context, sp + 280u, 4u);
        (void)memory->read(memory->context, sp + 284u, 4u);
        (void)memory->read(memory->context, sp + 288u, 4u);
        return returned_31.v0;
    }
    uint32_t value_22 = value_9 | 0u;
    uint32_t value_24 = value_7 | 0u;
    const uint32_t arguments_22[4] = { value_22, value_24, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0898c668u, 0x08917858u, sp, arguments_22, &returned_22);
    uint32_t value_26 = value_9 | 0u;
    uint32_t value_33 = value_6 | 0u;
    const uint32_t arguments_31[4] = { value_26, value_33, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x089a5338u, 0x0891787cu, sp, arguments_31, &returned_31);
    (void)memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    return returned_31.v0;
}

uint32_t mhx_0893e908(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_5) {
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_99;
    }
    gpr[5] = 0x08a20000u;
    goto block_19;
    block_12: ;
    int take_branch_12 = gpr[5] != 0u;
    if (take_branch_12) {
        fpr[13] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
        goto block_48;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_15 = gpr[4] != 0u;
    if (take_branch_15) {
        goto block_78;
    }
    goto block_99;
    block_19: ;
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    gpr[6] = 0x41200000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    fpr[13] = gpr[6];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_25 = condition != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_25) {
        goto block_99;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0xbf800000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[13]);
    gpr[4] = 0xba830000u;
    gpr[4] = gpr[4] | 0x126fu;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = 0x3ba30000u;
    gpr[4] = gpr[4] | 0xd70au;
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[4] = 0x41f00000u;
    fpr[12] = gpr[4];
    gpr[4] = 0u | 0xffffu;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[4] & 0xffffu);
    goto block_99;
    block_48: ;
    gpr[5] = 0x4f000000u;
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_52 = condition == 0u;
    if (take_branch_52) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_57;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    goto block_61;
    block_57: ;
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    block_61: ;
    gpr[6] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    int take_branch_64 = gpr[5] != 0u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    if (take_branch_64) {
        goto block_72;
    }
    gpr[5] = 0x3ba30000u;
    gpr[5] = gpr[5] | 0xd70au;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_72: ;
    gpr[31] = 0x0893ea30u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x08804000u, 0x0893ea30u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
    memcpy(fpr, floating_out_72.fpr, sizeof floating_out_72.fpr);
    condition = floating_out_72.condition;
    gpr[1] = returned_72.at;
    gpr[2] = returned_72.v0;
    gpr[3] = returned_72.v1;
    gpr[4] = returned_72.a0;
    gpr[5] = returned_72.a1;
    gpr[6] = returned_72.a2;
    gpr[7] = returned_72.a3;
    gpr[8] = returned_72.t0;
    gpr[9] = returned_72.t1;
    gpr[10] = returned_72.t2;
    gpr[11] = returned_72.t3;
    gpr[12] = returned_72.t4;
    gpr[13] = returned_72.t5;
    gpr[14] = returned_72.t6;
    gpr[15] = returned_72.t7;
    gpr[24] = returned_72.t8;
    gpr[25] = returned_72.t9;
    gpr[31] = 0x0893ea38u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x08804094u, 0x0893ea38u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    goto block_99;
    block_78: ;
    gpr[31] = 0x0893ea48u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x08804094u, 0x0893ea48u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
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
    gpr[31] = 0x0893ea50u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x088040d8u, 0x0893ea50u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
    memcpy(fpr, floating_out_80.fpr, sizeof floating_out_80.fpr);
    condition = floating_out_80.condition;
    gpr[1] = returned_80.at;
    gpr[2] = returned_80.v0;
    gpr[3] = returned_80.v1;
    gpr[4] = returned_80.a0;
    gpr[5] = returned_80.a1;
    gpr[6] = returned_80.a2;
    gpr[7] = returned_80.a3;
    gpr[8] = returned_80.t0;
    gpr[9] = returned_80.t1;
    gpr[10] = returned_80.t2;
    gpr[11] = returned_80.t3;
    gpr[12] = returned_80.t4;
    gpr[13] = returned_80.t5;
    gpr[14] = returned_80.t6;
    gpr[15] = returned_80.t7;
    gpr[24] = returned_80.t8;
    gpr[25] = returned_80.t9;
    gpr[31] = 0x0893ea58u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x08804060u, 0x0893ea58u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
    memcpy(fpr, floating_out_82.fpr, sizeof floating_out_82.fpr);
    condition = floating_out_82.condition;
    gpr[1] = returned_82.at;
    gpr[2] = returned_82.v0;
    gpr[3] = returned_82.v1;
    gpr[4] = returned_82.a0;
    gpr[5] = returned_82.a1;
    gpr[6] = returned_82.a2;
    gpr[7] = returned_82.a3;
    gpr[8] = returned_82.t0;
    gpr[9] = returned_82.t1;
    gpr[10] = returned_82.t2;
    gpr[11] = returned_82.t3;
    gpr[12] = returned_82.t4;
    gpr[13] = returned_82.t5;
    gpr[14] = returned_82.t6;
    gpr[15] = returned_82.t7;
    gpr[24] = returned_82.t8;
    gpr[25] = returned_82.t9;
    gpr[5] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
    gpr[6] = 0u | 0xfd00u;
    gpr[6] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_87 = gpr[6] == 0u;
    gpr[4] = 0u | 0xfd00u;
    if (take_branch_87) {
        goto block_91;
    }
    gpr[4] = gpr[5] - 16u;
    gpr[4] = gpr[4] & 0xffffu;
    block_91: ;
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[4] & 0xffffu);
    gpr[5] = 0x41a00000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0893ea88u;
    fpr[12] = gpr[5];
    const uint32_t arguments_94[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_94;
    mhx_floating_registers floating_in_94;
    memcpy(floating_in_94.fpr, fpr, sizeof fpr);
    floating_in_94.condition = condition;
    mhx_floating_return floating_out_94;
    environment->call(memory->context, 0x088041e8u, 0x0893ea88u, sp, arguments_94, &floating_in_94, &returned_94, &floating_out_94);
    memcpy(fpr, floating_out_94.fpr, sizeof floating_out_94.fpr);
    condition = floating_out_94.condition;
    gpr[1] = returned_94.at;
    gpr[2] = returned_94.v0;
    gpr[3] = returned_94.v1;
    gpr[4] = returned_94.a0;
    gpr[5] = returned_94.a1;
    gpr[6] = returned_94.a2;
    gpr[7] = returned_94.a3;
    gpr[8] = returned_94.t0;
    gpr[9] = returned_94.t1;
    gpr[10] = returned_94.t2;
    gpr[11] = returned_94.t3;
    gpr[12] = returned_94.t4;
    gpr[13] = returned_94.t5;
    gpr[14] = returned_94.t6;
    gpr[15] = returned_94.t7;
    gpr[24] = returned_94.t8;
    gpr[25] = returned_94.t9;
    int take_branch_96 = gpr[2] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_96) {
        goto block_99;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_99: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0887a530(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_5 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_5) {
        goto block_12;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_93;
    }
    fpr[12] = 0u;
    goto block_20;
    block_12: ;
    int take_branch_12 = gpr[5] != 0u;
    if (take_branch_12) {
        gpr[5] = (memory->read(memory->context, gpr[16] + (100u), 2u) & 0xffffu);
        goto block_40;
    }
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_15 = gpr[4] != 0u;
    if (take_branch_15) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_77;
    }
    goto block_93;
    block_20: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0xc000u;
    int take_branch_22 = gpr[5] != gpr[6];
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[12]);
    if (take_branch_22) {
        goto block_27;
    }
    gpr[5] = 0xbf800000u;
    fpr[12] = gpr[5];
    goto block_29;
    block_27: ;
    gpr[5] = 0x3f800000u;
    fpr[12] = gpr[5];
    block_29: ;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[5] = 0xbf000000u;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    gpr[5] = 0xbd4c0000u;
    gpr[5] = gpr[5] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_93;
    block_40: ;
    gpr[6] = 0x089f0000u;
    fpr[12] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    gpr[5] = 0x45000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[14] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    gpr[5] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[5] & 0x2u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    int take_branch_52 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[6] & 0xffffu);
    if (take_branch_52) {
        goto block_93;
    }
    gpr[5] = 0x3f000000u;
    fpr[12] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x0887a634u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x08879fe4u, 0x0887a634u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
    memcpy(fpr, floating_out_63.fpr, sizeof floating_out_63.fpr);
    condition = floating_out_63.condition;
    gpr[1] = returned_63.at;
    gpr[2] = returned_63.v0;
    gpr[3] = returned_63.v1;
    gpr[4] = returned_63.a0;
    gpr[5] = returned_63.a1;
    gpr[6] = returned_63.a2;
    gpr[7] = returned_63.a3;
    gpr[8] = returned_63.t0;
    gpr[9] = returned_63.t1;
    gpr[10] = returned_63.t2;
    gpr[11] = returned_63.t3;
    gpr[12] = returned_63.t4;
    gpr[13] = returned_63.t5;
    gpr[14] = returned_63.t6;
    gpr[15] = returned_63.t7;
    gpr[24] = returned_63.t8;
    gpr[25] = returned_63.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0887a648u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0880701cu, 0x0887a648u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
    memcpy(fpr, floating_out_68.fpr, sizeof floating_out_68.fpr);
    condition = floating_out_68.condition;
    gpr[1] = returned_68.at;
    gpr[2] = returned_68.v0;
    gpr[3] = returned_68.v1;
    gpr[4] = returned_68.a0;
    gpr[5] = returned_68.a1;
    gpr[6] = returned_68.a2;
    gpr[7] = returned_68.a3;
    gpr[8] = returned_68.t0;
    gpr[9] = returned_68.t1;
    gpr[10] = returned_68.t2;
    gpr[11] = returned_68.t3;
    gpr[12] = returned_68.t4;
    gpr[13] = returned_68.t5;
    gpr[14] = returned_68.t6;
    gpr[15] = returned_68.t7;
    gpr[24] = returned_68.t8;
    gpr[25] = returned_68.t9;
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[16] + 0x64u, 2u, 0u & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0887a65cu;
    gpr[5] = gpr[5] + (54u);
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08804544u, 0x0887a65cu, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    memcpy(fpr, floating_out_73.fpr, sizeof floating_out_73.fpr);
    condition = floating_out_73.condition;
    gpr[1] = returned_73.at;
    gpr[2] = returned_73.v0;
    gpr[3] = returned_73.v1;
    gpr[4] = returned_73.a0;
    gpr[5] = returned_73.a1;
    gpr[6] = returned_73.a2;
    gpr[7] = returned_73.a3;
    gpr[8] = returned_73.t0;
    gpr[9] = returned_73.t1;
    gpr[10] = returned_73.t2;
    gpr[11] = returned_73.t3;
    gpr[12] = returned_73.t4;
    gpr[13] = returned_73.t5;
    gpr[14] = returned_73.t6;
    gpr[15] = returned_73.t7;
    gpr[24] = returned_73.t8;
    gpr[25] = returned_73.t9;
    goto block_93;
    block_77: ;
    int take_branch_77 = gpr[4] == 0u;
    if (take_branch_77) {
        goto block_93;
    }
    gpr[31] = 0x0887a674u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_79[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x088058acu, 0x0887a674u, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
    memcpy(fpr, floating_out_79.fpr, sizeof floating_out_79.fpr);
    condition = floating_out_79.condition;
    gpr[1] = returned_79.at;
    gpr[2] = returned_79.v0;
    gpr[3] = returned_79.v1;
    gpr[4] = returned_79.a0;
    gpr[5] = returned_79.a1;
    gpr[6] = returned_79.a2;
    gpr[7] = returned_79.a3;
    gpr[8] = returned_79.t0;
    gpr[9] = returned_79.t1;
    gpr[10] = returned_79.t2;
    gpr[11] = returned_79.t3;
    gpr[12] = returned_79.t4;
    gpr[13] = returned_79.t5;
    gpr[14] = returned_79.t6;
    gpr[15] = returned_79.t7;
    gpr[24] = returned_79.t8;
    gpr[25] = returned_79.t9;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[2] & 0xffffu);
    fpr[12] = 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0887a6a4u;
    gpr[5] = gpr[5] + (55u);
    const uint32_t arguments_91[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_91;
    mhx_floating_registers floating_in_91;
    memcpy(floating_in_91.fpr, fpr, sizeof fpr);
    floating_in_91.condition = condition;
    mhx_floating_return floating_out_91;
    environment->call(memory->context, 0x08804544u, 0x0887a6a4u, sp, arguments_91, &floating_in_91, &returned_91, &floating_out_91);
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
    block_93: ;
    gpr[31] = 0x0887a6acu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    mhx_floating_registers floating_in_93;
    memcpy(floating_in_93.fpr, fpr, sizeof fpr);
    floating_in_93.condition = condition;
    mhx_floating_return floating_out_93;
    environment->call(memory->context, 0x088040d8u, 0x0887a6acu, sp, arguments_93, &floating_in_93, &returned_93, &floating_out_93);
    memcpy(fpr, floating_out_93.fpr, sizeof floating_out_93.fpr);
    condition = floating_out_93.condition;
    gpr[1] = returned_93.at;
    gpr[2] = returned_93.v0;
    gpr[3] = returned_93.v1;
    gpr[4] = returned_93.a0;
    gpr[5] = returned_93.a1;
    gpr[6] = returned_93.a2;
    gpr[7] = returned_93.a3;
    gpr[8] = returned_93.t0;
    gpr[9] = returned_93.t1;
    gpr[10] = returned_93.t2;
    gpr[11] = returned_93.t3;
    gpr[12] = returned_93.t4;
    gpr[13] = returned_93.t5;
    gpr[14] = returned_93.t6;
    gpr[15] = returned_93.t7;
    gpr[24] = returned_93.t8;
    gpr[25] = returned_93.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08935d0c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x089f0000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x08935d30u;
    gpr[4] = gpr[4] + (10752u);
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08818544u, 0x08935d30u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    memcpy(fpr, floating_out_7.fpr, sizeof floating_out_7.fpr);
    condition = floating_out_7.condition;
    gpr[1] = returned_7.at;
    gpr[2] = returned_7.v0;
    gpr[3] = returned_7.v1;
    gpr[4] = returned_7.a0;
    gpr[5] = returned_7.a1;
    gpr[6] = returned_7.a2;
    gpr[7] = returned_7.a3;
    gpr[8] = returned_7.t0;
    gpr[9] = returned_7.t1;
    gpr[10] = returned_7.t2;
    gpr[11] = returned_7.t3;
    gpr[12] = returned_7.t4;
    gpr[13] = returned_7.t5;
    gpr[14] = returned_7.t6;
    gpr[15] = returned_7.t7;
    gpr[24] = returned_7.t8;
    gpr[25] = returned_7.t9;
    int take_branch_9 = gpr[2] != 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_9) {
        goto block_40;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0x41a00000u;
    gpr[4] = gpr[4] | 0x1u;
    fpr[12] = gpr[5];
    gpr[17] = gpr[16] + (804u);
    fpr[13] = fpr[12];
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[4] & 0xffffu);
    gpr[7] = 0x41200000u;
    gpr[6] = gpr[16] + (44u);
    fpr[14] = gpr[7];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08935d6cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x0880b30cu, 0x08935d6cu, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[5] = 0x089c0000u;
    gpr[6] = gpr[4] + gpr[4];
    gpr[7] = (gpr[4] ^ 0x80000000u) < 0x80000024u;
    gpr[4] = gpr[4] + gpr[6];
    int take_branch_29 = gpr[7] == 0u;
    gpr[4] = gpr[4] << 2u;
    if (take_branch_29) {
        goto block_47;
    }
    gpr[5] = memory->read(memory->context, gpr[5] - 19772u, 4u);
    gpr[6] = gpr[4] | 0u;
    gpr[5] = gpr[5] + gpr[6];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08935da0u;
    gpr[5] = (memory->read(memory->context, gpr[5] + (9u), 1u) & 0xffu);
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880b78cu, 0x08935da0u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    memcpy(fpr, floating_out_35.fpr, sizeof floating_out_35.fpr);
    condition = floating_out_35.condition;
    gpr[1] = returned_35.at;
    gpr[2] = returned_35.v0;
    gpr[3] = returned_35.v1;
    gpr[4] = returned_35.a0;
    gpr[5] = returned_35.a1;
    gpr[6] = returned_35.a2;
    gpr[7] = returned_35.a3;
    gpr[8] = returned_35.t0;
    gpr[9] = returned_35.t1;
    gpr[10] = returned_35.t2;
    gpr[11] = returned_35.t3;
    gpr[12] = returned_35.t4;
    gpr[13] = returned_35.t5;
    gpr[14] = returned_35.t6;
    gpr[15] = returned_35.t7;
    gpr[24] = returned_35.t8;
    gpr[25] = returned_35.t9;
    gpr[4] = gpr[16] | 0u;
    goto block_55;
    block_40: ;
    memory->write(memory->context, gpr[16] + 0x20u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_47: ;
    gpr[6] = gpr[4] | 0u;
    gpr[4] = gpr[5] - 19772u;
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[5] + gpr[6];
    gpr[31] = 0x08935de4u;
    gpr[5] = (memory->read(memory->context, gpr[5] - 423u, 1u) & 0xffu);
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0880b78cu, 0x08935de4u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[4] = gpr[16] | 0u;
    block_55: ;
    gpr[5] = gpr[17] | 0u;
    gpr[6] = 0u | 0x18u;
    gpr[7] = 0u | 0x18u;
    gpr[8] = 0u | 0x18u;
    gpr[31] = 0x08935e00u;
    gpr[9] = 0u | 0x18u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x0880b414u, 0x08935e00u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
    memcpy(fpr, floating_out_59.fpr, sizeof floating_out_59.fpr);
    condition = floating_out_59.condition;
    gpr[1] = returned_59.at;
    gpr[2] = returned_59.v0;
    gpr[3] = returned_59.v1;
    gpr[4] = returned_59.a0;
    gpr[5] = returned_59.a1;
    gpr[6] = returned_59.a2;
    gpr[7] = returned_59.a3;
    gpr[8] = returned_59.t0;
    gpr[9] = returned_59.t1;
    gpr[10] = returned_59.t2;
    gpr[11] = returned_59.t3;
    gpr[12] = returned_59.t4;
    gpr[13] = returned_59.t5;
    gpr[14] = returned_59.t6;
    gpr[15] = returned_59.t7;
    gpr[24] = returned_59.t8;
    gpr[25] = returned_59.t9;
    gpr[31] = 0x08935e08u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08806918u, 0x08935e08u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
    memcpy(fpr, floating_out_61.fpr, sizeof floating_out_61.fpr);
    condition = floating_out_61.condition;
    gpr[1] = returned_61.at;
    gpr[2] = returned_61.v0;
    gpr[3] = returned_61.v1;
    gpr[4] = returned_61.a0;
    gpr[5] = returned_61.a1;
    gpr[6] = returned_61.a2;
    gpr[7] = returned_61.a3;
    gpr[8] = returned_61.t0;
    gpr[9] = returned_61.t1;
    gpr[10] = returned_61.t2;
    gpr[11] = returned_61.t3;
    gpr[12] = returned_61.t4;
    gpr[13] = returned_61.t5;
    gpr[14] = returned_61.t6;
    gpr[15] = returned_61.t7;
    gpr[24] = returned_61.t8;
    gpr[25] = returned_61.t9;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088dfe80(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 352u;
    memory->write(memory->context, sp + 328u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 332u, 4u, in->saved[1]);
    uint32_t value_4 = in->base.registers.a1 & 0xffu;
    uint32_t value_5 = in->base.registers.a0 | 0u;
    uint32_t value_6 = 0x089b0000u;
    uint32_t value_7 = sp + (16u);
    uint32_t value_8 = 0u | 0x138u;
    memory->write(memory->context, sp + 336u, 4u, in->base.ra);
    uint32_t value_11 = value_6 + (17440u);
    const uint32_t arguments_9[4] = { value_7, value_11, value_8, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0898c5f4u, 0x088dfeacu, sp, arguments_9, &returned_9);
    uint32_t value_12 = value_4 + value_4;
    uint32_t value_13 = value_4 + value_12;
    uint32_t value_14 = value_13 << 2u;
    uint32_t value_15 = sp + value_14;
    uint32_t value_16 = memory->read(memory->context, value_15 + (20u), 4u);
    uint32_t value_17 = 0u | 0xau;
    int take_branch_17 = value_16 != value_17;
    uint32_t value_19 = 0u | 0xffu;
    if (take_branch_17) {
        int take_branch_37 = value_16 != value_19;
        uint32_t value_39 = 0u | 0xeeu;
        if (take_branch_37) {
            int take_branch_42 = value_16 == value_39;
            uint32_t value_44 = 0u | 0x1u;
            if (take_branch_42) {
                uint32_t value_53 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
                memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
                uint32_t value_55 = 0u < value_53;
                (void)memory->read(memory->context, sp + 328u, 4u);
                (void)memory->read(memory->context, sp + 332u, 4u);
                (void)memory->read(memory->context, sp + 336u, 4u);
                return value_55;
            }
            memory->write(memory->context, value_5 + 0x6cu, 1u, value_44 & 0xffu);
            uint32_t value_46 = memory->read(memory->context, value_15 + (24u), 4u);
            uint32_t value_47 = value_16 & 0xffffu;
            memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
            uint32_t value_49 = value_46 & 0xffu;
            uint32_t value_50 = value_5 | 0u;
            uint32_t value_52 = 0u | 0x10u;
            const uint32_t arguments_50[4] = { value_50, value_47, value_49, value_52 };
            mhx_call_registers returned_50;
            environment->call(memory->context, 0x0880701cu, 0x088dff50u, sp, arguments_50, &returned_50);
            uint32_t value_53 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
            memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
            uint32_t value_55 = 0u < value_53;
            (void)memory->read(memory->context, sp + 328u, 4u);
            (void)memory->read(memory->context, sp + 332u, 4u);
            (void)memory->read(memory->context, sp + 336u, 4u);
            return value_55;
        }
        memory->write(memory->context, value_5 + 0x6cu, 1u, 0u & 0xffu);
        memory->write(memory->context, value_5 + 0x31du, 1u, 0u & 0xffu);
        uint32_t value_53 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
        memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
        uint32_t value_55 = 0u < value_53;
        (void)memory->read(memory->context, sp + 328u, 4u);
        (void)memory->read(memory->context, sp + 332u, 4u);
        (void)memory->read(memory->context, sp + 336u, 4u);
        return value_55;
    }
    uint32_t value_20 = value_5 | 0u;
    uint32_t value_21 = 0u | 0xau;
    uint32_t value_22 = 0u | 0x1u;
    uint32_t value_24 = 0u | 0x10u;
    const uint32_t arguments_22[4] = { value_20, value_21, value_22, value_24 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0880701cu, 0x088dfee0u, sp, arguments_22, &returned_22);
    uint32_t value_26 = value_5 | 0u;
    const uint32_t arguments_24[4] = { value_26, returned_22.a1, returned_22.a2, returned_22.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08807100u, 0x088dfee8u, sp, arguments_24, &returned_24);
    uint32_t value_27 = memory->read(memory->context, value_5 + (196u), 4u);
    uint32_t value_29 = 0u | 0u;
    const uint32_t arguments_27[4] = { value_27, value_29, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x0896454cu, 0x088dfef4u, sp, arguments_27, &returned_27);
    uint32_t value_30 = 0x08a20000u;
    uint32_t value_31 = memory->read(memory->context, value_30 + (31232u), 4u);
    uint32_t value_32 = value_5 | 0u;
    uint32_t value_34 = 0u | 0x1u;
    const uint32_t arguments_32[4] = { value_31, value_32, value_34, returned_27.a3 };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x08840134u, 0x088dff08u, sp, arguments_32, &returned_32);
    uint32_t value_36 = (memory->read(memory->context, value_5 + (108u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0x74u, 4u, value_4);
    uint32_t value_55 = 0u < value_36;
    (void)memory->read(memory->context, sp + 328u, 4u);
    (void)memory->read(memory->context, sp + 332u, 4u);
    (void)memory->read(memory->context, sp + 336u, 4u);
    return value_55;
}

uint32_t mhx_0882b068(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [18] = in->base.saved[2],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a30000u;
    gpr[4] = gpr[4] + (7880u);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = memory->read(memory->context, gpr[4] + (624u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = memory->read(memory->context, gpr[4] + (616u), 4u);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_11 = gpr[4] != 0u;
    if (take_branch_11) {
        goto block_144;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (121u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_14 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = 0x00080000u;
    if (take_branch_14) {
        goto block_24;
    }
    gpr[4] = gpr[4] + (32u);
    gpr[4] = gpr[18] & gpr[4];
    int take_branch_18 = gpr[4] != 0u;
    gpr[4] = 0x00200000u;
    if (take_branch_18) {
        goto block_59;
    }
    gpr[4] = gpr[4] + (128u);
    gpr[4] = gpr[18] & gpr[4];
    int take_branch_22 = gpr[4] != 0u;
    if (take_branch_22) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
        goto block_30;
    }
    block_24: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 1u) & 0xffu);
    int take_branch_25 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = 0x00100000u;
    if (take_branch_25) {
        goto block_89;
    }
    goto block_229;
    block_30: ;
    gpr[4] = 0x3f800000u;
    fpr[13] = gpr[4];
    gpr[5] = 0x40400000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[4] = 0u - 1u;
    fpr[14] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0xc30a0000u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[14]);
    fpr[15] = gpr[4];
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[14]));
    gpr[4] = 0xf1000000u;
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, gpr[4]);
    gpr[4] = 0x10000000u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, gpr[4]);
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0x6u;
    gpr[31] = 0x0882b13cu;
    gpr[4] = gpr[4] + (8928u);
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x089165dcu, 0x0882b13cu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    memcpy(fpr, floating_out_51.fpr, sizeof floating_out_51.fpr);
    condition = floating_out_51.condition;
    gpr[1] = returned_51.at;
    gpr[2] = returned_51.v0;
    gpr[3] = returned_51.v1;
    gpr[4] = returned_51.a0;
    gpr[5] = returned_51.a1;
    gpr[6] = returned_51.a2;
    gpr[7] = returned_51.a3;
    gpr[8] = returned_51.t0;
    gpr[9] = returned_51.t1;
    gpr[10] = returned_51.t2;
    gpr[11] = returned_51.t3;
    gpr[12] = returned_51.t4;
    gpr[13] = returned_51.t5;
    gpr[14] = returned_51.t6;
    gpr[15] = returned_51.t7;
    gpr[24] = returned_51.t8;
    gpr[25] = returned_51.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_59: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
    gpr[4] = 0x3f800000u;
    fpr[13] = gpr[4];
    gpr[5] = 0xc0400000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[4] = 0u | 0x1u;
    fpr[14] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x430a0000u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[14]);
    fpr[15] = gpr[4];
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    gpr[4] = 0xf1000000u;
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, gpr[4]);
    gpr[4] = 0x10000000u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0x34u, 4u, gpr[4]);
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0x6u;
    gpr[31] = 0x0882b1b4u;
    gpr[4] = gpr[4] + (8928u);
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x089165dcu, 0x0882b1b4u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
    memcpy(fpr, floating_out_81.fpr, sizeof floating_out_81.fpr);
    condition = floating_out_81.condition;
    gpr[1] = returned_81.at;
    gpr[2] = returned_81.v0;
    gpr[3] = returned_81.v1;
    gpr[4] = returned_81.a0;
    gpr[5] = returned_81.a1;
    gpr[6] = returned_81.a2;
    gpr[7] = returned_81.a3;
    gpr[8] = returned_81.t0;
    gpr[9] = returned_81.t1;
    gpr[10] = returned_81.t2;
    gpr[11] = returned_81.t3;
    gpr[12] = returned_81.t4;
    gpr[13] = returned_81.t5;
    gpr[14] = returned_81.t6;
    gpr[15] = returned_81.t7;
    gpr[24] = returned_81.t8;
    gpr[25] = returned_81.t9;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_89: ;
    gpr[5] = gpr[5] + (64u);
    gpr[5] = gpr[18] & gpr[5];
    int take_branch_91 = gpr[5] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_91) {
        goto block_106;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[5] = gpr[5] - 1u;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    gpr[5] = 0x089f0000u;
    int take_branch_97 = gpr[6] == 0u;
    gpr[5] = gpr[5] + (8928u);
    if (take_branch_97) {
        goto block_102;
    }
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    goto block_103;
    block_102: ;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    block_103: ;
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x0882b210u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_104[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_104;
    mhx_floating_registers floating_in_104;
    memcpy(floating_in_104.fpr, fpr, sizeof fpr);
    floating_in_104.condition = condition;
    mhx_floating_return floating_out_104;
    environment->call(memory->context, 0x089165dcu, 0x0882b210u, sp, arguments_104, &floating_in_104, &returned_104, &floating_out_104);
    memcpy(fpr, floating_out_104.fpr, sizeof floating_out_104.fpr);
    condition = floating_out_104.condition;
    gpr[1] = returned_104.at;
    gpr[2] = returned_104.v0;
    gpr[3] = returned_104.v1;
    gpr[4] = returned_104.a0;
    gpr[5] = returned_104.a1;
    gpr[6] = returned_104.a2;
    gpr[7] = returned_104.a3;
    gpr[8] = returned_104.t0;
    gpr[9] = returned_104.t1;
    gpr[10] = returned_104.t2;
    gpr[11] = returned_104.t3;
    gpr[12] = returned_104.t4;
    gpr[13] = returned_104.t5;
    gpr[14] = returned_104.t6;
    gpr[15] = returned_104.t7;
    gpr[24] = returned_104.t8;
    gpr[25] = returned_104.t9;
    block_106: ;
    gpr[4] = 0x00040000u;
    gpr[4] = gpr[4] + (16u);
    gpr[4] = gpr[18] & gpr[4];
    int take_branch_109 = gpr[4] == 0u;
    gpr[4] = gpr[17] & 0xc000u;
    if (take_branch_109) {
        goto block_125;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[5] = 0x089f0000u;
    int take_branch_113 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[5] = gpr[5] + (8928u);
    if (take_branch_113) {
        goto block_118;
    }
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    goto block_121;
    block_118: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (118u), 1u) & 0xffu);
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[4] & 0xffu);
    block_121: ;
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x0882b258u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_122[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_122;
    mhx_floating_registers floating_in_122;
    memcpy(floating_in_122.fpr, fpr, sizeof fpr);
    floating_in_122.condition = condition;
    mhx_floating_return floating_out_122;
    environment->call(memory->context, 0x089165dcu, 0x0882b258u, sp, arguments_122, &floating_in_122, &returned_122, &floating_out_122);
    memcpy(fpr, floating_out_122.fpr, sizeof floating_out_122.fpr);
    condition = floating_out_122.condition;
    gpr[1] = returned_122.at;
    gpr[2] = returned_122.v0;
    gpr[3] = returned_122.v1;
    gpr[4] = returned_122.a0;
    gpr[5] = returned_122.a1;
    gpr[6] = returned_122.a2;
    gpr[7] = returned_122.a3;
    gpr[8] = returned_122.t0;
    gpr[9] = returned_122.t1;
    gpr[10] = returned_122.t2;
    gpr[11] = returned_122.t3;
    gpr[12] = returned_122.t4;
    gpr[13] = returned_122.t5;
    gpr[14] = returned_122.t6;
    gpr[15] = returned_122.t7;
    gpr[24] = returned_122.t8;
    gpr[25] = returned_122.t9;
    gpr[4] = gpr[17] & 0xc000u;
    block_125: ;
    int take_branch_125 = gpr[4] == 0u;
    if (take_branch_125) {
        goto block_140;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (64u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (66u), 2u) & 0xffffu);
    gpr[4] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_130 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_130) {
        goto block_137;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    gpr[31] = 0x0882b284u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_133[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_133;
    mhx_floating_registers floating_in_133;
    memcpy(floating_in_133.fpr, fpr, sizeof fpr);
    floating_in_133.condition = condition;
    mhx_floating_return floating_out_133;
    environment->call(memory->context, 0x0882a358u, 0x0882b284u, sp, arguments_133, &floating_in_133, &returned_133, &floating_out_133);
    memcpy(fpr, floating_out_133.fpr, sizeof floating_out_133.fpr);
    condition = floating_out_133.condition;
    gpr[1] = returned_133.at;
    gpr[2] = returned_133.v0;
    gpr[3] = returned_133.v1;
    gpr[4] = returned_133.a0;
    gpr[5] = returned_133.a1;
    gpr[6] = returned_133.a2;
    gpr[7] = returned_133.a3;
    gpr[8] = returned_133.t0;
    gpr[9] = returned_133.t1;
    gpr[10] = returned_133.t2;
    gpr[11] = returned_133.t3;
    gpr[12] = returned_133.t4;
    gpr[13] = returned_133.t5;
    gpr[14] = returned_133.t6;
    gpr[15] = returned_133.t7;
    gpr[24] = returned_133.t8;
    gpr[25] = returned_133.t9;
    goto block_140;
    block_137: ;
    gpr[5] = 0u | 0x2u;
    gpr[31] = 0x0882b298u;
    gpr[4] = gpr[4] + (8928u);
    const uint32_t arguments_138[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_138;
    mhx_floating_registers floating_in_138;
    memcpy(floating_in_138.fpr, fpr, sizeof fpr);
    floating_in_138.condition = condition;
    mhx_floating_return floating_out_138;
    environment->call(memory->context, 0x089165dcu, 0x0882b298u, sp, arguments_138, &floating_in_138, &returned_138, &floating_out_138);
    memcpy(fpr, floating_out_138.fpr, sizeof floating_out_138.fpr);
    condition = floating_out_138.condition;
    gpr[1] = returned_138.at;
    gpr[2] = returned_138.v0;
    gpr[3] = returned_138.v1;
    gpr[4] = returned_138.a0;
    gpr[5] = returned_138.a1;
    gpr[6] = returned_138.a2;
    gpr[7] = returned_138.a3;
    gpr[8] = returned_138.t0;
    gpr[9] = returned_138.t1;
    gpr[10] = returned_138.t2;
    gpr[11] = returned_138.t3;
    gpr[12] = returned_138.t4;
    gpr[13] = returned_138.t5;
    gpr[14] = returned_138.t6;
    gpr[15] = returned_138.t7;
    gpr[24] = returned_138.t8;
    gpr[25] = returned_138.t9;
    block_140: ;
    gpr[31] = 0x0882b2a0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_140[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_140;
    mhx_floating_registers floating_in_140;
    memcpy(floating_in_140.fpr, fpr, sizeof fpr);
    floating_in_140.condition = condition;
    mhx_floating_return floating_out_140;
    environment->call(memory->context, 0x0882a24cu, 0x0882b2a0u, sp, arguments_140, &floating_in_140, &returned_140, &floating_out_140);
    memcpy(fpr, floating_out_140.fpr, sizeof floating_out_140.fpr);
    condition = floating_out_140.condition;
    gpr[1] = returned_140.at;
    gpr[2] = returned_140.v0;
    gpr[3] = returned_140.v1;
    gpr[4] = returned_140.a0;
    gpr[5] = returned_140.a1;
    gpr[6] = returned_140.a2;
    gpr[7] = returned_140.a3;
    gpr[8] = returned_140.t0;
    gpr[9] = returned_140.t1;
    gpr[10] = returned_140.t2;
    gpr[11] = returned_140.t3;
    gpr[12] = returned_140.t4;
    gpr[13] = returned_140.t5;
    gpr[14] = returned_140.t6;
    gpr[15] = returned_140.t7;
    gpr[24] = returned_140.t8;
    gpr[25] = returned_140.t9;
    goto block_229;
    block_144: ;
    int take_branch_144 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_144) {
        gpr[4] = gpr[4] - 1u;
        goto block_188;
    }
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000007u;
    int take_branch_150 = gpr[5] != 0u;
    gpr[5] = gpr[4] + gpr[4];
    if (take_branch_150) {
        goto block_158;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    goto block_229;
    block_158: ;
    gpr[6] = gpr[4] + gpr[4];
    gpr[5] = gpr[4] + gpr[5];
    gpr[6] = gpr[6] + (1u);
    gpr[5] = gpr[5] + gpr[5];
    fpr[12] = gpr[6];
    gpr[5] = gpr[5] + (3u);
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[14] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    gpr[5] = 0x430a0000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = gpr[4] << 28u;
    fpr[16] = gpr[5];
    gpr[4] = 0u + gpr[4];
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[14]));
    gpr[5] = memory->read(memory->context, gpr[16] + (48u), 4u);
    gpr[6] = 0x10000000u;
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[12]);
    gpr[4] = gpr[4] - gpr[6];
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[16]));
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[14]);
    gpr[6] = memory->read(memory->context, gpr[16] + (52u), 4u);
    gpr[5] = gpr[5] - gpr[4];
    gpr[4] = gpr[6] + gpr[4];
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, gpr[4]);
    goto block_229;
    block_188: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (36u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x7ffffffau;
    int take_branch_191 = gpr[5] == 0u;
    gpr[5] = gpr[4] + gpr[4];
    if (take_branch_191) {
        goto block_200;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] - 1u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (108u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, gpr[5] & 0xffu);
    goto block_229;
    block_200: ;
    gpr[6] = gpr[4] + gpr[4];
    gpr[5] = gpr[4] + gpr[5];
    gpr[6] = gpr[6] - 1u;
    gpr[5] = gpr[5] + gpr[5];
    fpr[12] = gpr[6];
    gpr[5] = gpr[5] - 3u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[14] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[16] + 0xcu, 4u);
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    gpr[5] = 0xc30a0000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = gpr[4] << 28u;
    fpr[16] = gpr[5];
    gpr[4] = 0u + gpr[4];
    fpr[14] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[14]));
    gpr[5] = memory->read(memory->context, gpr[16] + (48u), 4u);
    gpr[6] = 0x10000000u;
    memory->write(memory->context, gpr[16] + 0xcu, 4u, fpr[12]);
    gpr[4] = gpr[4] + gpr[6];
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[16]));
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[14]);
    gpr[6] = memory->read(memory->context, gpr[16] + (44u), 4u);
    gpr[5] = gpr[5] + gpr[4];
    gpr[4] = gpr[6] - gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, gpr[4]);
    block_229: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088da7e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 44u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[17]);
    gpr[17] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    int take_branch_7 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_7) {
        goto block_18;
    }
    int take_branch_9 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = 0x3fac0000u;
    if (take_branch_9) {
        goto block_37;
    }
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[12] = gpr[4];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088da824u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08804020u, 0x088da824u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    goto block_37;
    block_18: ;
    int take_branch_18 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_18) {
        goto block_24;
    }
    int take_branch_20 = gpr[4] != 0u;
    gpr[4] = 0xbfac0000u;
    if (take_branch_20) {
        goto block_32;
    }
    goto block_37;
    block_24: ;
    gpr[4] = 0xbfac0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[12] = gpr[4];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088da85cu;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08804020u, 0x088da85cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    memcpy(fpr, floating_out_28.fpr, sizeof floating_out_28.fpr);
    condition = floating_out_28.condition;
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
    goto block_37;
    block_32: ;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[12] = gpr[4];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088da878u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08804000u, 0x088da878u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    memcpy(fpr, floating_out_35.fpr, sizeof floating_out_35.fpr);
    condition = floating_out_35.condition;
    gpr[1] = returned_35.at;
    gpr[2] = returned_35.v0;
    gpr[3] = returned_35.v1;
    gpr[4] = returned_35.a0;
    gpr[5] = returned_35.a1;
    gpr[6] = returned_35.a2;
    gpr[7] = returned_35.a3;
    gpr[8] = returned_35.t0;
    gpr[9] = returned_35.t1;
    gpr[10] = returned_35.t2;
    gpr[11] = returned_35.t3;
    gpr[12] = returned_35.t4;
    gpr[13] = returned_35.t5;
    gpr[14] = returned_35.t6;
    gpr[15] = returned_35.t7;
    gpr[24] = returned_35.t8;
    gpr[25] = returned_35.t9;
    block_37: ;
    gpr[31] = 0x088da880u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08807100u, 0x088da880u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
    memcpy(fpr, floating_out_37.fpr, sizeof floating_out_37.fpr);
    condition = floating_out_37.condition;
    gpr[1] = returned_37.at;
    gpr[2] = returned_37.v0;
    gpr[3] = returned_37.v1;
    gpr[4] = returned_37.a0;
    gpr[5] = returned_37.a1;
    gpr[6] = returned_37.a2;
    gpr[7] = returned_37.a3;
    gpr[8] = returned_37.t0;
    gpr[9] = returned_37.t1;
    gpr[10] = returned_37.t2;
    gpr[11] = returned_37.t3;
    gpr[12] = returned_37.t4;
    gpr[13] = returned_37.t5;
    gpr[14] = returned_37.t6;
    gpr[15] = returned_37.t7;
    gpr[24] = returned_37.t8;
    gpr[25] = returned_37.t9;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_40 = gpr[4] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_40) {
        goto block_43;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    block_43: ;
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    int take_branch_44 = (gpr[4] ^ 0x80000000u) > 0x80000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_44) {
        goto block_51;
    }
    int take_branch_46 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_46) {
        goto block_147;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x74u, 4u);
    goto block_58;
    block_51: ;
    int take_branch_51 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_51) {
        goto block_88;
    }
    int take_branch_53 = gpr[4] != 0u;
    if (take_branch_53) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x74u, 4u);
        goto block_119;
    }
    goto block_147;
    block_58: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x3f330000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[14] = gpr[4];
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    gpr[4] = 0xc1800000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    fpr[13] = gpr[4];
    gpr[4] = sp + (32u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_71 = condition == 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[12]);
    if (take_branch_71) {
        goto block_75;
    }
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[13]);
    fpr[12] = fpr[13];
    block_75: ;
    fpr[13] = 0u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    gpr[6] = gpr[4] | 0u;
    fpr[14] = fpr[13];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[13]);
    fpr[15] = fpr[13];
    gpr[7] = 0x40400000u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[13]);
    fpr[12] = gpr[7];
    gpr[31] = 0x088da93cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_84[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_84;
    mhx_floating_registers floating_in_84;
    memcpy(floating_in_84.fpr, fpr, sizeof fpr);
    floating_in_84.condition = condition;
    mhx_floating_return floating_out_84;
    environment->call(memory->context, 0x0880dc3cu, 0x088da93cu, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
    memcpy(fpr, floating_out_84.fpr, sizeof floating_out_84.fpr);
    condition = floating_out_84.condition;
    gpr[1] = returned_84.at;
    gpr[2] = returned_84.v0;
    gpr[3] = returned_84.v1;
    gpr[4] = returned_84.a0;
    gpr[5] = returned_84.a1;
    gpr[6] = returned_84.a2;
    gpr[7] = returned_84.a3;
    gpr[8] = returned_84.t0;
    gpr[9] = returned_84.t1;
    gpr[10] = returned_84.t2;
    gpr[11] = returned_84.t3;
    gpr[12] = returned_84.t4;
    gpr[13] = returned_84.t5;
    gpr[14] = returned_84.t6;
    gpr[15] = returned_84.t7;
    gpr[24] = returned_84.t8;
    gpr[25] = returned_84.t9;
    goto block_147;
    block_88: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x74u, 4u);
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x3f330000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[14] = gpr[4];
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    gpr[4] = 0x41800000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    fpr[13] = gpr[4];
    gpr[4] = sp + (32u);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_102 = condition != 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[12]);
    if (take_branch_102) {
        goto block_106;
    }
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[13]);
    fpr[12] = fpr[13];
    block_106: ;
    fpr[13] = 0u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    gpr[6] = gpr[4] | 0u;
    fpr[14] = fpr[13];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[13]);
    fpr[15] = fpr[13];
    gpr[7] = 0x40400000u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[13]);
    fpr[12] = gpr[7];
    gpr[31] = 0x088da9b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_115[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_115;
    mhx_floating_registers floating_in_115;
    memcpy(floating_in_115.fpr, fpr, sizeof fpr);
    floating_in_115.condition = condition;
    mhx_floating_return floating_out_115;
    environment->call(memory->context, 0x0880dc3cu, 0x088da9b8u, sp, arguments_115, &floating_in_115, &returned_115, &floating_out_115);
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
    goto block_147;
    block_119: ;
    gpr[4] = 0x089f0000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x3f330000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[14] = gpr[4];
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    gpr[4] = 0x41800000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    fpr[13] = gpr[4];
    gpr[4] = sp + (32u);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_132 = condition != 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[12]);
    if (take_branch_132) {
        goto block_136;
    }
    memory->write(memory->context, gpr[16] + 0x74u, 4u, fpr[13]);
    fpr[12] = fpr[13];
    block_136: ;
    fpr[13] = 0u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    gpr[6] = gpr[4] | 0u;
    fpr[14] = fpr[13];
    memory->write(memory->context, sp + 0x24u, 4u, fpr[13]);
    fpr[15] = fpr[13];
    gpr[7] = 0x40400000u;
    memory->write(memory->context, sp + 0x28u, 4u, fpr[13]);
    fpr[12] = gpr[7];
    gpr[31] = 0x088daa30u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_145[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_145;
    mhx_floating_registers floating_in_145;
    memcpy(floating_in_145.fpr, fpr, sizeof fpr);
    floating_in_145.condition = condition;
    mhx_floating_return floating_out_145;
    environment->call(memory->context, 0x0880dc3cu, 0x088daa30u, sp, arguments_145, &floating_in_145, &returned_145, &floating_out_145);
    memcpy(fpr, floating_out_145.fpr, sizeof floating_out_145.fpr);
    condition = floating_out_145.condition;
    gpr[1] = returned_145.at;
    gpr[2] = returned_145.v0;
    gpr[3] = returned_145.v1;
    gpr[4] = returned_145.a0;
    gpr[5] = returned_145.a1;
    gpr[6] = returned_145.a2;
    gpr[7] = returned_145.a3;
    gpr[8] = returned_145.t0;
    gpr[9] = returned_145.t1;
    gpr[10] = returned_145.t2;
    gpr[11] = returned_145.t3;
    gpr[12] = returned_145.t4;
    gpr[13] = returned_145.t5;
    gpr[14] = returned_145.t6;
    gpr[15] = returned_145.t7;
    gpr[24] = returned_145.t8;
    gpr[25] = returned_145.t9;
    block_147: ;
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08845060(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [18] = in->base.saved[2],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    gpr[18] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    gpr[31] = 0x08845090u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x089267d8u, 0x08845090u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x30u;
    gpr[31] = 0x088450a0u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    mhx_floating_registers floating_in_14;
    memcpy(floating_in_14.fpr, fpr, sizeof fpr);
    floating_in_14.condition = condition;
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x08807928u, 0x088450a0u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_17 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_17) {
        goto block_43;
    }
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[20] = 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    fpr[13] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[6] = 0x40c00000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    gpr[31] = 0x088450e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880dbc0u, 0x088450e0u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[4] = 0u | 0xbu;
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] + (68u);
    int take_branch_38 = gpr[5] == 0u;
    gpr[17] = 0x08a20000u;
    if (take_branch_38) {
        goto block_51;
    }
    gpr[5] = gpr[4] | 0u;
    goto block_76;
    block_43: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_51: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0x4000u;
    int take_branch_53 = gpr[5] != gpr[6];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    if (take_branch_53) {
        goto block_59;
    }
    gpr[5] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    goto block_62;
    block_59: ;
    gpr[5] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    block_62: ;
    gpr[6] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x7au, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[5] | 0u;
    gpr[5] = gpr[6] | 0u;
    gpr[6] = 0x40000000u;
    gpr[31] = 0x08845174u;
    fpr[12] = gpr[6];
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08926514u, 0x08845174u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08845184u;
    gpr[5] = gpr[5] + (67u);
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x08804544u, 0x08845184u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
    memcpy(fpr, floating_out_71.fpr, sizeof floating_out_71.fpr);
    condition = floating_out_71.condition;
    gpr[1] = returned_71.at;
    gpr[2] = returned_71.v0;
    gpr[3] = returned_71.v1;
    gpr[4] = returned_71.a0;
    gpr[5] = returned_71.a1;
    gpr[6] = returned_71.a2;
    gpr[7] = returned_71.a3;
    gpr[8] = returned_71.t0;
    gpr[9] = returned_71.t1;
    gpr[10] = returned_71.t2;
    gpr[11] = returned_71.t3;
    gpr[12] = returned_71.t4;
    gpr[13] = returned_71.t5;
    gpr[14] = returned_71.t6;
    gpr[15] = returned_71.t7;
    gpr[24] = returned_71.t8;
    gpr[25] = returned_71.t9;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    goto block_82;
    block_76: ;
    gpr[6] = 0x40800000u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    gpr[31] = 0x088451a0u;
    fpr[12] = gpr[6];
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x08926514u, 0x088451a0u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    block_82: ;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    gpr[31] = 0x088451b4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x08844c38u, 0x088451b4u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
