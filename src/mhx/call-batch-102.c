#include "frame_pointer.h"
#include <stdlib.h>

uint32_t mhx_0880d890(const mhx_extended_cop1_environment *environment, mhx_extended_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 176u;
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
        [8] = in->base.extra[0],
        [9] = in->base.extra[1],
        [10] = in->base.extra[2],
        [11] = in->base.extra[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 160u, 4u, gpr[20]);
    gpr[20] = memory->read(memory->context, sp + (176u), 4u);
    memory->write(memory->context, sp + 156u, 4u, gpr[19]);
    gpr[19] = memory->read(memory->context, gpr[4] + (768u), 4u);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x64u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[12]);
    gpr[4] = 0x3f800000u;
    fpr[12] = gpr[4];
    fpr[14] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x6cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x70u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x74u, 4u, fpr[12]);
    memory->write(memory->context, sp + 144u, 4u, gpr[16]);
    memory->write(memory->context, sp + 148u, 4u, gpr[17]);
    memory->write(memory->context, sp + 152u, 4u, gpr[18]);
    fpr[13] = 0u;
    gpr[16] = gpr[11] | 0u;
    gpr[17] = gpr[10] | 0u;
    gpr[18] = gpr[9] | 0u;
    memory->write(memory->context, sp + 0x78u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x7cu, 4u, fpr[13]);
    gpr[5] = sp + (96u);
    gpr[6] = sp + (112u);
    gpr[9] = sp + (128u);
    gpr[10] = sp + (32u);
    gpr[11] = sp + (88u);
    memory->write(memory->context, sp + 164u, 4u, gpr[31]);
    gpr[31] = 0x0880d920u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08908080u, 0x0880d920u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    int take_branch_36 = gpr[2] == 0u;
    if (take_branch_36) {
        goto block_91;
    }
    fpr[12] = memory->read(memory->context, sp + 0x80u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x84u, 4u);
    memory->write(memory->context, gpr[18] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x88u, 4u);
    memory->write(memory->context, gpr[18] + 0x4u, 4u, fpr[13]);
    int take_branch_43 = gpr[17] == 0u;
    memory->write(memory->context, gpr[18] + 0x8u, 4u, fpr[12]);
    if (take_branch_43) {
        goto block_74;
    }
    gpr[4] = memory->read(memory->context, sp + (32u), 4u);
    gpr[5] = memory->read(memory->context, sp + (36u), 4u);
    gpr[6] = memory->read(memory->context, sp + (40u), 4u);
    memory->write(memory->context, gpr[17] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (44u), 4u);
    memory->write(memory->context, gpr[17] + 0x4u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (48u), 4u);
    memory->write(memory->context, gpr[17] + 0x8u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (52u), 4u);
    memory->write(memory->context, gpr[17] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (56u), 4u);
    memory->write(memory->context, gpr[17] + 0x10u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (60u), 4u);
    memory->write(memory->context, gpr[17] + 0x14u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (64u), 4u);
    memory->write(memory->context, gpr[17] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (68u), 4u);
    memory->write(memory->context, gpr[17] + 0x1cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (72u), 4u);
    memory->write(memory->context, gpr[17] + 0x20u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, sp + (76u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, gpr[17] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (80u), 4u);
    gpr[7] = fpr[12];
    memory->write(memory->context, gpr[17] + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, gpr[6]);
    memory->write(memory->context, gpr[17] + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, gpr[17] + 0x34u, 4u, gpr[7]);
    block_74: ;
    int take_branch_74 = gpr[16] == 0u;
    if (take_branch_74) {
        goto block_78;
    }
    fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, fpr[12]);
    block_78: ;
    int take_branch_78 = gpr[20] == 0u;
    if (take_branch_78) {
        goto block_82;
    }
    gpr[4] = memory->read(memory->context, gpr[19] + (28u), 4u);
    memory->write(memory->context, gpr[20] + 0x0u, 4u, gpr[4]);
    block_82: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_91: ;
    int take_branch_91 = gpr[20] != 0u;
    if (take_branch_91) {
        memory->write(memory->context, gpr[20] + 0x0u, 4u, 0u);
        goto block_93;
    }
    block_93: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089633e0(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t visits_53 = 0u;
    uint32_t visits_62 = 0u;
    gpr[7] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[8] = memory->read(memory->context, gpr[6] + (4u), 4u);
    gpr[9] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[7]);
    gpr[6] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[9]);
    gpr[7] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[6]);
    gpr[6] = gpr[5] < gpr[7];
    memory->write(memory->context, sp + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    memory->write(memory->context, sp + 60u, 4u, gpr[17]);
    memory->write(memory->context, sp + 64u, 4u, gpr[18]);
    memory->write(memory->context, sp + 68u, 4u, gpr[19]);
    memory->write(memory->context, sp + 72u, 4u, gpr[20]);
    memory->write(memory->context, sp + 76u, 4u, gpr[21]);
    memory->write(memory->context, sp + 80u, 4u, gpr[22]);
    memory->write(memory->context, sp + 84u, 4u, gpr[23]);
    memory->write(memory->context, sp + 88u, 4u, gpr[30]);
    memory->write(memory->context, sp + 92u, 4u, gpr[31]);
    int take_branch_22 = gpr[6] == 0u;
    gpr[6] = gpr[5] << 6u;
    if (take_branch_22) {
        goto block_39;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (120u), 4u);
    gpr[5] = gpr[5] << 4u;
    gpr[5] = gpr[6] + gpr[5];
    gpr[30] = gpr[4] + gpr[5];
    gpr[30] = gpr[30] + (16u);
    gpr[4] = (memory->read(memory->context, gpr[30] + (36u), 1u) & 0xffu);
    gpr[19] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    gpr[4] = 0x4f800000u;
    gpr[22] = 0u | 0x0u;
    fpr[20] = gpr[4];
    gpr[21] = 0u | 0x0u;
    gpr[20] = sp + (32u);
    gpr[23] = 0u | 0x0u;
    goto block_53;
    block_39: ;
    gpr[2] = 0u - 1u;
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
    block_53: ;
    if (++visits_53 > 32u) abort();
    gpr[18] = memory->read(memory->context, gpr[30] + (32u), 4u);
    gpr[16] = 0u | 0x0u;
    gpr[18] = gpr[18] + gpr[23];
    gpr[4] = (memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu);
    gpr[4] = gpr[16] < gpr[4];
    int take_branch_58 = gpr[4] == 0u;
    gpr[17] = memory->read(memory->context, gpr[18] + (4u), 4u);
    if (take_branch_58) {
        goto block_78;
    }
    gpr[4] = 0u | 0x0u;
    gpr[17] = gpr[17] + gpr[4];
    block_62: ;
    if (++visits_62 > 32u) abort();
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x089634e4u;
    gpr[5] = gpr[20] | 0u;
    const uint32_t arguments_63[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x0892628cu, 0x089634e4u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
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
    fpr[12] = fpr[0];
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_68 = condition == 0u;
    if (take_branch_68) {
        gpr[4] = (memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu);
        goto block_74;
    }
    fpr[20] = fpr[12];
    gpr[22] = gpr[19] | 0u;
    gpr[21] = gpr[16] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu);
    block_74: ;
    gpr[16] = gpr[16] + (1u);
    gpr[4] = gpr[16] < gpr[4];
    int take_branch_76 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (16u);
    if (take_branch_76) {
        goto block_62;
    }
    block_78: ;
    gpr[4] = memory->read(memory->context, sp + (48u), 4u);
    gpr[19] = gpr[19] + (1u);
    gpr[4] = gpr[19] < gpr[4];
    int take_branch_81 = gpr[4] != 0u;
    gpr[23] = gpr[23] + (28u);
    if (take_branch_81) {
        goto block_53;
    }
    gpr[2] = gpr[22] << 16u;
    gpr[4] = gpr[21] & 0xffffu;
    gpr[2] = gpr[2] | gpr[4];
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

uint32_t mhx_08960444(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t visits_29 = 0u;
    gpr[7] = gpr[5] << 8u;
    memory->write(memory->context, sp + 52u, 4u, gpr[23]);
    gpr[23] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[5] = gpr[5] << 4u;
    gpr[5] = gpr[7] - gpr[5];
    gpr[23] = gpr[23] + gpr[5];
    memory->write(memory->context, sp + 32u, 4u, gpr[18]);
    gpr[18] = memory->read(memory->context, gpr[23] + (12u), 4u);
    memory->write(memory->context, sp + 56u, 4u, gpr[30]);
    gpr[30] = (memory->read(memory->context, gpr[23] + (1u), 1u) & 0xffu);
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[5] = (gpr[17] ^ 0x80000000u) < (gpr[30] ^ 0x80000000u);
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[19]);
    memory->write(memory->context, sp + 40u, 4u, gpr[20]);
    memory->write(memory->context, sp + 44u, 4u, gpr[21]);
    memory->write(memory->context, sp + 48u, 4u, gpr[22]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    int take_branch_21 = gpr[5] == 0u;
    memory->write(memory->context, sp + 0x14u, 4u, gpr[6]);
    if (take_branch_21) {
        goto block_52;
    }
    gpr[20] = 0x01000000u;
    gpr[16] = 0u | 0x0u;
    gpr[20] = gpr[20] - 1u;
    gpr[22] = 0xff000000u;
    gpr[21] = 0xb1000000u;
    gpr[19] = 0xb0000000u;
    block_29: ;
    if (++visits_29 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[23] + (20u), 4u);
    gpr[5] = memory->read(memory->context, sp + (16u), 4u);
    gpr[4] = gpr[4] + gpr[16];
    gpr[5] = memory->read(memory->context, gpr[5] + (140u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[6] = memory->read(memory->context, sp + (20u), 4u);
    gpr[7] = (memory->read(memory->context, gpr[4] + (2u), 1u) & 0xffu);
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x089604e0u;
    gpr[5] = gpr[7] | 0u;
    const uint32_t arguments_37[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x089804b8u, 0x089604e0u, sp, arguments_37, &returned_37);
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
    gpr[4] = gpr[2] & gpr[22];
    gpr[4] = gpr[4] >> 8u;
    gpr[5] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[4] = gpr[4] | gpr[21];
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[4]);
    gpr[4] = gpr[2] & gpr[20];
    gpr[5] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[4] = gpr[4] | gpr[19];
    gpr[17] = gpr[17] + (1u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = (gpr[17] ^ 0x80000000u) < (gpr[30] ^ 0x80000000u);
    int take_branch_50 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (8u);
    if (take_branch_50) {
        goto block_29;
    }
    block_52: ;
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    return gpr[2];
}

uint32_t mhx_08960af8(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t visits_20 = 0u;
    uint32_t visits_23 = 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    gpr[18] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[8] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 56u, 4u, gpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[8]);
    memory->write(memory->context, sp + 60u, 4u, gpr[21]);
    memory->write(memory->context, sp + 64u, 4u, gpr[22]);
    memory->write(memory->context, sp + 68u, 4u, gpr[23]);
    memory->write(memory->context, sp + 72u, 4u, gpr[30]);
    gpr[20] = 0u | 0x0u;
    gpr[23] = gpr[6] << 2u;
    gpr[21] = gpr[4] | 0u;
    gpr[22] = gpr[6] | 0u;
    gpr[30] = gpr[7] | 0u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[5]);
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[19]);
    memory->write(memory->context, sp + 76u, 4u, gpr[31]);
    block_20: ;
    if (++visits_20 > 32u) abort();
    gpr[19] = (memory->read(memory->context, gpr[18] + (1u), 1u) & 0xffu);
    gpr[16] = 0u | 0x0u;
    gpr[17] = 0u | 0x0u;
    block_23: ;
    if (++visits_23 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[18] + (20u), 4u);
    gpr[5] = gpr[18] | 0u;
    gpr[4] = gpr[4] + gpr[17];
    gpr[4] = gpr[4] + gpr[23];
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[11] = memory->read(memory->context, sp + (32u), 4u);
    gpr[4] = gpr[21] | 0u;
    gpr[7] = gpr[20] | 0u;
    gpr[8] = gpr[16] | 0u;
    gpr[9] = gpr[22] | 0u;
    uint32_t target_33 = gpr[11];
    gpr[31] = 0x08960b84u;
    gpr[10] = gpr[30] | 0u;
    const uint32_t arguments_33[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_33;
    environment->call(memory->context, target_33, 0x08960b84u, sp, arguments_33, &returned_33);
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
    gpr[16] = gpr[16] + (1u);
    gpr[4] = (gpr[16] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_37 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (8u);
    if (take_branch_37) {
        goto block_23;
    }
    gpr[4] = memory->read(memory->context, sp + (36u), 4u);
    gpr[20] = gpr[20] + (1u);
    gpr[4] = (gpr[20] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_42 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (240u);
    if (take_branch_42) {
        goto block_20;
    }
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    return gpr[2];
}

uint32_t mhx_0897e298(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t visits_19 = 0u;
    uint32_t visits_22 = 0u;
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    gpr[18] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[7] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 52u, 4u, gpr[20]);
    memory->write(memory->context, sp + 56u, 4u, gpr[21]);
    memory->write(memory->context, sp + 60u, 4u, gpr[22]);
    memory->write(memory->context, sp + 64u, 4u, gpr[23]);
    memory->write(memory->context, sp + 68u, 4u, gpr[30]);
    gpr[20] = 0u | 0x0u;
    gpr[23] = gpr[6] << 2u;
    gpr[21] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[7]);
    gpr[30] = gpr[5] | 0u;
    gpr[22] = gpr[6] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 48u, 4u, gpr[19]);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    block_19: ;
    if (++visits_19 > 32u) abort();
    gpr[19] = (memory->read(memory->context, gpr[18] + (1u), 1u) & 0xffu);
    gpr[16] = 0u | 0x0u;
    gpr[17] = 0u | 0x0u;
    block_22: ;
    if (++visits_22 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[18] + (20u), 4u);
    gpr[5] = gpr[18] | 0u;
    gpr[4] = gpr[4] + gpr[17];
    gpr[4] = gpr[4] + gpr[23];
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[4] = gpr[21] | 0u;
    gpr[7] = gpr[20] | 0u;
    gpr[8] = gpr[16] | 0u;
    uint32_t target_30 = gpr[30];
    gpr[31] = 0x0897e318u;
    gpr[9] = gpr[22] | 0u;
    const uint32_t arguments_30[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_30;
    environment->call(memory->context, target_30, 0x0897e318u, sp, arguments_30, &returned_30);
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
    gpr[16] = gpr[16] + (1u);
    gpr[4] = (gpr[16] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_34 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (8u);
    if (take_branch_34) {
        goto block_22;
    }
    gpr[4] = memory->read(memory->context, sp + (32u), 4u);
    gpr[20] = gpr[20] + (1u);
    gpr[4] = (gpr[20] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_39 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (240u);
    if (take_branch_39) {
        goto block_19;
    }
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    return gpr[2];
}

uint32_t mhx_08960c58(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t visits_19 = 0u;
    uint32_t visits_22 = 0u;
    memory->write(memory->context, sp + 52u, 4u, gpr[20]);
    gpr[20] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[8] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 48u, 4u, gpr[19]);
    memory->write(memory->context, sp + 56u, 4u, gpr[21]);
    memory->write(memory->context, sp + 60u, 4u, gpr[22]);
    memory->write(memory->context, sp + 64u, 4u, gpr[23]);
    memory->write(memory->context, sp + 68u, 4u, gpr[30]);
    gpr[19] = 0u | 0x0u;
    gpr[22] = gpr[6] << 2u;
    gpr[21] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[8]);
    gpr[30] = gpr[5] | 0u;
    gpr[23] = gpr[7] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    block_19: ;
    if (++visits_19 > 32u) abort();
    gpr[18] = (memory->read(memory->context, gpr[20] + (1u), 1u) & 0xffu);
    gpr[16] = 0u | 0x0u;
    gpr[17] = 0u | 0x0u;
    block_22: ;
    if (++visits_22 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[20] + (20u), 4u);
    gpr[5] = gpr[19] | 0u;
    gpr[4] = gpr[4] + gpr[17];
    gpr[4] = gpr[4] + gpr[22];
    gpr[7] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[4] = gpr[21] | 0u;
    gpr[6] = gpr[16] | 0u;
    uint32_t target_29 = gpr[30];
    gpr[31] = 0x08960cd4u;
    gpr[8] = gpr[23] | 0u;
    const uint32_t arguments_29[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_29;
    environment->call(memory->context, target_29, 0x08960cd4u, sp, arguments_29, &returned_29);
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
    gpr[16] = gpr[16] + (1u);
    gpr[4] = (gpr[16] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_33 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (8u);
    if (take_branch_33) {
        goto block_22;
    }
    gpr[4] = memory->read(memory->context, sp + (32u), 4u);
    gpr[19] = gpr[19] + (1u);
    gpr[4] = (gpr[19] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_38 = gpr[4] != 0u;
    gpr[20] = gpr[20] + (240u);
    if (take_branch_38) {
        goto block_19;
    }
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    return gpr[2];
}

uint32_t mhx_0880e118(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    uint32_t value_2 = ((memory->read(memory->context, in->base.base.registers.a1 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_3 = 0u - 3u;
    uint32_t value_4 = memory->read(memory->context, sp + 0x30u, 4u);
    uint32_t value_5 = value_2 & value_3;
    memory->write(memory->context, in->base.base.registers.a1 + 0x0u, 2u, value_5 & 0xffffu);
    memory->write(memory->context, in->base.base.registers.a1 + 0x8u, 4u, in->floating.fpr[12]);
    memory->write(memory->context, in->base.base.registers.a1 + 0xcu, 4u, in->floating.fpr[13]);
    memory->write(memory->context, in->base.base.registers.a1 + 0x10u, 4u, in->floating.fpr[14]);
    memory->write(memory->context, in->base.base.registers.a1 + 0x14u, 4u, in->floating.fpr[15]);
    uint32_t value_11 = in->floating.fpr[17];
    uint32_t value_12 = in->floating.fpr[18];
    memory->write(memory->context, in->base.base.registers.a1 + 0x18u, 4u, in->floating.fpr[16]);
    uint32_t value_14 = in->floating.fpr[19];
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    memory->write(memory->context, in->base.base.registers.a1 + 0x1cu, 4u, value_4);
    const uint32_t arguments_15[4] = { in->base.base.registers.a0, in->base.base.registers.a1, value_5, value_3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            value_4, in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_11, value_12, value_14, in->floating.fpr[15],
            in->floating.fpr[16], in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0880daecu, 0x0880e15cu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    (void)memory->read(memory->context, sp + 32u, 4u);
    in->floating.fpr[0] = floating_out_15.fpr[0];
    in->floating.fpr[1] = floating_out_15.fpr[1];
    in->floating.fpr[2] = floating_out_15.fpr[2];
    in->floating.fpr[3] = floating_out_15.fpr[3];
    in->floating.fpr[4] = floating_out_15.fpr[4];
    in->floating.fpr[5] = floating_out_15.fpr[5];
    in->floating.fpr[6] = floating_out_15.fpr[6];
    in->floating.fpr[7] = floating_out_15.fpr[7];
    in->floating.fpr[8] = floating_out_15.fpr[8];
    in->floating.fpr[9] = floating_out_15.fpr[9];
    in->floating.fpr[10] = floating_out_15.fpr[10];
    in->floating.fpr[11] = floating_out_15.fpr[11];
    in->floating.fpr[12] = floating_out_15.fpr[12];
    in->floating.fpr[13] = floating_out_15.fpr[13];
    in->floating.fpr[14] = floating_out_15.fpr[14];
    in->floating.fpr[15] = floating_out_15.fpr[15];
    in->floating.fpr[16] = floating_out_15.fpr[16];
    in->floating.fpr[17] = floating_out_15.fpr[17];
    in->floating.fpr[18] = floating_out_15.fpr[18];
    in->floating.fpr[19] = floating_out_15.fpr[19];
    in->floating.condition = floating_out_15.condition;
    return returned_15.v0;
}

uint32_t mhx_08961c08(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_27 = 0u;
    uint32_t visits_153 = 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[21]);
    gpr[21] = memory->read(memory->context, gpr[4] + (120u), 4u);
    gpr[6] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 44u, 4u, gpr[20]);
    gpr[20] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[5] = gpr[6] << 6u;
    gpr[6] = gpr[6] << 4u;
    memory->write(memory->context, sp + 56u, 4u, gpr[23]);
    gpr[21] = gpr[21] + (16u);
    gpr[5] = gpr[5] + gpr[6];
    gpr[23] = gpr[4] | 0u;
    memory->write(memory->context, sp + 60u, 4u, gpr[30]);
    gpr[5] = gpr[21] + gpr[5];
    gpr[30] = 0xdcff0000u;
    gpr[4] = 0x43000000u;
    memory->write(memory->context, sp + 0x18u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    fpr[20] = gpr[4];
    gpr[30] = gpr[30] + (1u);
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[19]);
    memory->write(memory->context, sp + 52u, 4u, gpr[22]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    block_27: ;
    if (++visits_27 > 32u) abort();
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[20] + 0x0u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[20] + 0x4u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x10u, 4u, 0u);
    gpr[22] = (memory->read(memory->context, gpr[21] + (36u), 1u) & 0xffu);
    memory->write(memory->context, gpr[20] + 0x40u, 4u, gpr[21]);
    memory->write(memory->context, gpr[20] + 0x1u, 1u, gpr[22] & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    fpr[14] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    gpr[5] = fpr[12];
    gpr[4] = gpr[20] + (48u);
    gpr[6] = fpr[13];
    fpr[15] = memory->read(memory->context, gpr[21] + 0xcu, 4u);
    gpr[7] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    gpr[5] = fpr[15];
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    memory->write(memory->context, gpr[20] + 0x20u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[4] & 0x8u;
    int take_branch_50 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x4u;
    if (take_branch_50) {
        goto block_57;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[4] & 0x4u;
    block_57: ;
    int take_branch_57 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x2u;
    if (take_branch_57) {
        goto block_64;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[4] = gpr[4] | 0x8u;
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[4] & 0x2u;
    block_64: ;
    int take_branch_64 = gpr[5] == 0u;
    gpr[4] = gpr[4] & 0x2000u;
    if (take_branch_64) {
        goto block_71;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[4] = gpr[4] | 0x2u;
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[4] = gpr[4] & 0x2000u;
    block_71: ;
    int take_branch_71 = gpr[4] == 0u;
    if (take_branch_71) {
        gpr[4] = (memory->read(memory->context, gpr[21] + (58u), 1u) & 0xffu);
        goto block_80;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[5] = 0xff000000u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = gpr[4] | 0x4000u;
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = (memory->read(memory->context, gpr[21] + (58u), 1u) & 0xffu);
    block_80: ;
    gpr[4] = gpr[4] & 0x1u;
    int take_branch_81 = gpr[4] == 0u;
    if (take_branch_81) {
        gpr[4] = (memory->read(memory->context, gpr[21] + (24u), 1u) & 0xffu);
        goto block_87;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[4] = gpr[4] | 0x2000u;
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = (memory->read(memory->context, gpr[21] + (24u), 1u) & 0xffu);
    block_87: ;
    gpr[5] = 0u | 0x80u;
    int take_branch_88 = gpr[4] != gpr[5];
    if (take_branch_88) {
        gpr[4] = memory->read(memory->context, sp + (16u), 4u);
        goto block_95;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[5] = 0x08000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    block_95: ;
    gpr[5] = gpr[22] << 2u;
    memory->write(memory->context, gpr[20] + 0xcu, 4u, gpr[4]);
    gpr[5] = gpr[4] + gpr[5];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[4] = sp + (16u);
    gpr[31] = 0x08961da0u;
    gpr[5] = 0u | 0x10u;
    const uint32_t arguments_100[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_100;
    mhx_floating_registers floating_in_100;
    memcpy(floating_in_100.fpr, fpr, sizeof fpr);
    floating_in_100.condition = condition;
    mhx_floating_return floating_out_100;
    environment->call(memory->context, 0x089a4cc8u, 0x08961da0u, sp, arguments_100, &floating_in_100, &returned_100, &floating_out_100);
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
    gpr[5] = gpr[20] + (80u);
    gpr[6] = memory->read(memory->context, gpr[20] + (4u), 4u);
    memory->write(memory->context, gpr[20] + 0x8u, 4u, gpr[5]);
    gpr[31] = 0x08961db4u;
    gpr[4] = gpr[23] | 0u;
    const uint32_t arguments_105[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_105;
    mhx_floating_registers floating_in_105;
    memcpy(floating_in_105.fpr, fpr, sizeof fpr);
    floating_in_105.condition = condition;
    mhx_floating_return floating_out_105;
    environment->call(memory->context, 0x08960e34u, 0x08961db4u, sp, arguments_105, &floating_in_105, &returned_105, &floating_out_105);
    memcpy(fpr, floating_out_105.fpr, sizeof floating_out_105.fpr);
    condition = floating_out_105.condition;
    gpr[1] = returned_105.at;
    gpr[2] = returned_105.v0;
    gpr[3] = returned_105.v1;
    gpr[4] = returned_105.a0;
    gpr[5] = returned_105.a1;
    gpr[6] = returned_105.a2;
    gpr[7] = returned_105.a3;
    gpr[8] = returned_105.t0;
    gpr[9] = returned_105.t1;
    gpr[10] = returned_105.t2;
    gpr[11] = returned_105.t3;
    gpr[12] = returned_105.t4;
    gpr[13] = returned_105.t5;
    gpr[14] = returned_105.t6;
    gpr[15] = returned_105.t7;
    gpr[24] = returned_105.t8;
    gpr[25] = returned_105.t9;
    gpr[4] = memory->read(memory->context, gpr[23] + (124u), 4u);
    int take_branch_108 = gpr[20] != gpr[4];
    if (take_branch_108) {
        gpr[4] = (memory->read(memory->context, gpr[4] + (70u), 1u) & 0xffu);
        goto block_121;
    }
    gpr[4] = gpr[20] >> 12u;
    gpr[5] = gpr[20] >> 4u;
    gpr[6] = 0u | 0x3bu;
    gpr[4] = gpr[4] ^ gpr[5];
    if (gpr[6] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[4] / (uint64_t)gpr[6]);
    hi = (uint32_t)((uint64_t)gpr[4] % (uint64_t)gpr[6]);
    gpr[4] = hi;
    gpr[4] = gpr[4] + (60u);
    gpr[4] = gpr[4] | 0x80u;
    memory->write(memory->context, gpr[20] + 0x46u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[21] + (58u), 1u) & 0xffu);
    goto block_123;
    block_121: ;
    memory->write(memory->context, gpr[20] + 0x46u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[21] + (58u), 1u) & 0xffu);
    block_123: ;
    int take_branch_123 = gpr[4] == 0u;
    gpr[4] = gpr[4] + (247u);
    if (take_branch_123) {
        goto block_130;
    }
    gpr[4] = gpr[4] | 0x80u;
    memory->write(memory->context, gpr[20] + 0xd0u, 4u, gpr[4]);
    gpr[5] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[5] & 0x800u;
    goto block_134;
    block_130: ;
    gpr[4] = (memory->read(memory->context, gpr[20] + (70u), 1u) & 0xffu);
    memory->write(memory->context, gpr[20] + 0xd0u, 4u, gpr[4]);
    gpr[5] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[5] & 0x800u;
    block_134: ;
    int take_branch_134 = gpr[5] == 0u;
    if (take_branch_134) {
        gpr[4] = gpr[4] & 0x7fu;
        goto block_141;
    }
    gpr[4] = gpr[4] | 0x80u;
    gpr[4] = gpr[4] << 8u;
    gpr[4] = gpr[4] | gpr[30];
    memory->write(memory->context, gpr[20] + 0x80u, 4u, gpr[4]);
    goto block_144;
    block_141: ;
    gpr[4] = gpr[4] << 8u;
    gpr[4] = gpr[4] | gpr[30];
    memory->write(memory->context, gpr[20] + 0x80u, 4u, gpr[4]);
    block_144: ;
    memory->write(memory->context, gpr[20] + 0xe0u, 4u, fpr[20]);
    memory->write(memory->context, gpr[20] + 0xe4u, 4u, fpr[20]);
    gpr[4] = 0u | 0xff0u;
    memory->write(memory->context, gpr[20] + 0xe8u, 4u, fpr[20]);
    memory->write(memory->context, gpr[20] + 0xecu, 4u, gpr[4]);
    gpr[18] = memory->read(memory->context, gpr[20] + (12u), 4u);
    gpr[17] = 0u | 0x0u;
    gpr[19] = memory->read(memory->context, sp + (16u), 4u);
    gpr[16] = 0u | 0x0u;
    block_153: ;
    if (++visits_153 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[20] + (20u), 4u);
    gpr[5] = gpr[19] | 0u;
    gpr[4] = gpr[4] + gpr[16];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    memory->write(memory->context, gpr[18] + 0x0u, 4u, gpr[19]);
    gpr[6] = (memory->read(memory->context, gpr[4] + (2u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[4] + (3u), 1u) & 0xffu);
    gpr[31] = 0x08961e90u;
    gpr[4] = gpr[23] | 0u;
    const uint32_t arguments_160[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_160;
    mhx_floating_registers floating_in_160;
    memcpy(floating_in_160.fpr, fpr, sizeof fpr);
    floating_in_160.condition = condition;
    mhx_floating_return floating_out_160;
    environment->call(memory->context, 0x08960fd4u, 0x08961e90u, sp, arguments_160, &floating_in_160, &returned_160, &floating_out_160);
    memcpy(fpr, floating_out_160.fpr, sizeof floating_out_160.fpr);
    condition = floating_out_160.condition;
    gpr[1] = returned_160.at;
    gpr[2] = returned_160.v0;
    gpr[3] = returned_160.v1;
    gpr[4] = returned_160.a0;
    gpr[5] = returned_160.a1;
    gpr[6] = returned_160.a2;
    gpr[7] = returned_160.a3;
    gpr[8] = returned_160.t0;
    gpr[9] = returned_160.t1;
    gpr[10] = returned_160.t2;
    gpr[11] = returned_160.t3;
    gpr[12] = returned_160.t4;
    gpr[13] = returned_160.t5;
    gpr[14] = returned_160.t6;
    gpr[15] = returned_160.t7;
    gpr[24] = returned_160.t8;
    gpr[25] = returned_160.t9;
    gpr[17] = gpr[17] + (1u);
    gpr[18] = gpr[18] + (4u);
    gpr[19] = gpr[19] + (48u);
    gpr[4] = gpr[17] < gpr[22];
    int take_branch_166 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (8u);
    if (take_branch_166) {
        goto block_153;
    }
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    gpr[21] = gpr[21] + (80u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[19]);
    gpr[4] = gpr[21] < gpr[4];
    int take_branch_172 = gpr[4] != 0u;
    gpr[20] = gpr[20] + (240u);
    if (take_branch_172) {
        goto block_27;
    }
    gpr[2] = memory->read(memory->context, sp + (16u), 4u);
    fpr[20] = memory->read(memory->context, sp + 0x18u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08904488(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 240u;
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
    uint32_t visits_48 = 0u;
    uint32_t visits_54 = 0u;
    gpr[2] = memory->read(memory->context, gpr[8] + (0u), 4u);
    memory->write(memory->context, sp + 0xb8u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0xb4u, 4u, gpr[10]);
    gpr[10] = memory->read(memory->context, gpr[8] + (4u), 4u);
    memory->write(memory->context, sp + 0xb0u, 4u, gpr[4]);
    gpr[11] = memory->read(memory->context, gpr[8] + (8u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[2]);
    gpr[8] = memory->read(memory->context, gpr[8] + (12u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[11]);
    gpr[10] = memory->read(memory->context, gpr[9] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[9] + (4u), 4u);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[9] + (8u), 4u);
    memory->write(memory->context, sp + 0x50u, 4u, gpr[10]);
    gpr[9] = memory->read(memory->context, gpr[9] + (12u), 4u);
    memory->write(memory->context, sp + 0x54u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0xbcu, 4u, fpr[20]);
    fpr[20] = fpr[12];
    memory->write(memory->context, sp + 0x58u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0xc0u, 4u, fpr[22]);
    memory->write(memory->context, sp + 196u, 4u, gpr[16]);
    memory->write(memory->context, sp + 200u, 4u, gpr[17]);
    memory->write(memory->context, sp + 204u, 4u, gpr[18]);
    memory->write(memory->context, sp + 208u, 4u, gpr[19]);
    memory->write(memory->context, sp + 212u, 4u, gpr[20]);
    memory->write(memory->context, sp + 216u, 4u, gpr[21]);
    memory->write(memory->context, sp + 220u, 4u, gpr[22]);
    memory->write(memory->context, sp + 224u, 4u, gpr[23]);
    memory->write(memory->context, sp + 228u, 4u, gpr[30]);
    memory->write(memory->context, sp + 232u, 4u, gpr[31]);
    gpr[31] = 0x08904510u;
    memory->write(memory->context, sp + 0x5cu, 4u, gpr[9]);
    const uint32_t arguments_32[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x089055e0u, 0x08904510u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[16] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[4] = 0u - 1u;
    int take_branch_37 = gpr[16] == gpr[4];
    if (take_branch_37) {
        goto block_88;
    }
    fpr[22] = 0u;
    gpr[30] = sp + (48u);
    gpr[23] = sp + (80u);
    gpr[22] = sp + (96u);
    gpr[21] = sp + (112u);
    gpr[20] = sp + (128u);
    gpr[19] = sp + (144u);
    gpr[18] = sp + (160u);
    gpr[4] = memory->read(memory->context, sp + (176u), 4u);
    block_48: ;
    if (++visits_48 > 32u) abort();
    gpr[31] = 0x08904550u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_48[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x089055d4u, 0x08904550u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[16] = gpr[2] | 0u;
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = sp | 0u;
    block_54: ;
    if (++visits_54 > 32u) abort();
    fpr[12] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[6] + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[7] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    memory->write(memory->context, gpr[6] + 0x64u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    memory->write(memory->context, gpr[6] + 0x6cu, 4u, fpr[22]);
    memory->write(memory->context, gpr[6] + 0x68u, 4u, fpr[12]);
    gpr[5] = gpr[5] + (12u);
    int take_branch_64 = gpr[7] != 0u;
    gpr[6] = gpr[6] + (16u);
    if (take_branch_64) {
        goto block_54;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x28u, 4u);
    fpr[12] = fpr[20];
    gpr[4] = gpr[30] | 0u;
    memory->write(memory->context, sp + 0x90u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[5] = gpr[23] | 0u;
    memory->write(memory->context, sp + 0x94u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x9cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x98u, 4u, fpr[13]);
    gpr[6] = gpr[22] | 0u;
    gpr[7] = gpr[21] | 0u;
    gpr[8] = gpr[20] | 0u;
    gpr[9] = gpr[19] | 0u;
    gpr[31] = 0x089045d0u;
    gpr[10] = gpr[18] | 0u;
    const uint32_t arguments_80[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x0890ea18u, 0x089045d0u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    int take_branch_82 = gpr[2] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_82) {
        goto block_103;
    }
    gpr[16] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[4] = 0u - 1u;
    int take_branch_86 = gpr[16] != gpr[4];
    if (take_branch_86) {
        gpr[4] = memory->read(memory->context, sp + (176u), 4u);
        goto block_48;
    }
    block_88: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xc0u, 4u);
    (void)memory->read(memory->context, sp + 196u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_103: ;
    gpr[4] = memory->read(memory->context, sp + (180u), 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    gpr[5] = gpr[16] + (40u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[12]);
    gpr[6] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[7] = gpr[4] + (40u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[6]);
    gpr[5] = gpr[16] + (4u);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = gpr[4] + (4u);
    gpr[7] = fpr[15];
    fpr[13] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[7]);
    gpr[7] = fpr[13];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[7]);
    gpr[5] = gpr[16] + (16u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = gpr[4] + (16u);
    gpr[7] = fpr[14];
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[15];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[7]);
    gpr[7] = fpr[12];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[7]);
    gpr[5] = gpr[16] + (28u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[4] = gpr[4] + (28u);
    gpr[6] = fpr[13];
    fpr[15] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    gpr[6] = fpr[15];
    gpr[5] = memory->read(memory->context, sp + (184u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[6]);
    fpr[12] = memory->read(memory->context, sp + 0xa0u, 4u);
    fpr[16] = memory->read(memory->context, sp + 0xa4u, 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0xa8u, 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, fpr[16]);
    fpr[13] = memory->read(memory->context, sp + 0xacu, 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, fpr[12]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, fpr[13]);
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xbcu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xc0u, 4u);
    (void)memory->read(memory->context, sp + 196u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08904a34(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 256u;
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
    uint32_t visits_53 = 0u;
    uint32_t visits_59 = 0u;
    gpr[2] = memory->read(memory->context, gpr[8] + (0u), 4u);
    memory->write(memory->context, sp + 0xc0u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0xc4u, 4u, gpr[10]);
    gpr[10] = memory->read(memory->context, gpr[8] + (4u), 4u);
    memory->write(memory->context, sp + 0xb4u, 4u, gpr[4]);
    gpr[11] = memory->read(memory->context, gpr[8] + (8u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[2]);
    gpr[8] = memory->read(memory->context, gpr[8] + (12u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[11]);
    gpr[10] = memory->read(memory->context, gpr[9] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[9] + (4u), 4u);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[9] + (8u), 4u);
    memory->write(memory->context, sp + 0x50u, 4u, gpr[10]);
    gpr[9] = memory->read(memory->context, gpr[9] + (12u), 4u);
    memory->write(memory->context, sp + 0x54u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x58u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, sp + (256u), 4u);
    memory->write(memory->context, sp + 0x5cu, 4u, gpr[9]);
    memory->write(memory->context, sp + 0xc8u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0xccu, 4u, fpr[22]);
    memory->write(memory->context, sp + 208u, 4u, gpr[16]);
    memory->write(memory->context, sp + 212u, 4u, gpr[17]);
    memory->write(memory->context, sp + 216u, 4u, gpr[18]);
    memory->write(memory->context, sp + 220u, 4u, gpr[19]);
    memory->write(memory->context, sp + 224u, 4u, gpr[20]);
    memory->write(memory->context, sp + 228u, 4u, gpr[21]);
    memory->write(memory->context, sp + 232u, 4u, gpr[22]);
    memory->write(memory->context, sp + 236u, 4u, gpr[23]);
    memory->write(memory->context, sp + 240u, 4u, gpr[30]);
    memory->write(memory->context, sp + 244u, 4u, gpr[31]);
    gpr[31] = 0x08904ac0u;
    memory->write(memory->context, sp + 0xb8u, 4u, gpr[8]);
    const uint32_t arguments_33[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x089055e0u, 0x08904ac0u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    memcpy(fpr, floating_out_33.fpr, sizeof floating_out_33.fpr);
    condition = floating_out_33.condition;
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
    gpr[17] = gpr[2] | 0u;
    gpr[4] = 0u | 0x0u;
    gpr[16] = memory->read(memory->context, gpr[17] + (0u), 4u);
    memory->write(memory->context, sp + 0xbcu, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x40000000u;
    fpr[20] = gpr[4];
    gpr[4] = 0u - 1u;
    int take_branch_42 = gpr[16] == gpr[4];
    if (take_branch_42) {
        gpr[4] = ((memory->read(memory->context, sp + (188u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
        goto block_144;
    }
    fpr[22] = 0u;
    gpr[30] = sp + (80u);
    gpr[23] = sp + (96u);
    gpr[22] = sp + (112u);
    gpr[21] = sp + (128u);
    gpr[20] = sp + (144u);
    gpr[19] = sp + (160u);
    gpr[18] = sp + (176u);
    gpr[4] = memory->read(memory->context, sp + (180u), 4u);
    block_53: ;
    if (++visits_53 > 32u) abort();
    gpr[31] = 0x08904b10u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_53[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x089055d4u, 0x08904b10u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    gpr[16] = gpr[2] | 0u;
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = sp | 0u;
    block_59: ;
    if (++visits_59 > 32u) abort();
    fpr[12] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[6] + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[7] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    memory->write(memory->context, gpr[6] + 0x64u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    memory->write(memory->context, gpr[6] + 0x6cu, 4u, fpr[22]);
    memory->write(memory->context, gpr[6] + 0x68u, 4u, fpr[12]);
    gpr[5] = gpr[5] + (12u);
    int take_branch_69 = gpr[7] != 0u;
    gpr[6] = gpr[6] + (16u);
    if (take_branch_69) {
        goto block_59;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x28u, 4u);
    gpr[4] = sp + (48u);
    memory->write(memory->context, sp + 0x90u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[5] = gpr[30] | 0u;
    memory->write(memory->context, sp + 0x94u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x9cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x98u, 4u, fpr[12]);
    gpr[6] = gpr[23] | 0u;
    gpr[7] = gpr[22] | 0u;
    gpr[8] = gpr[21] | 0u;
    gpr[9] = gpr[20] | 0u;
    gpr[10] = gpr[19] | 0u;
    gpr[31] = 0x08904b90u;
    gpr[11] = gpr[18] | 0u;
    const uint32_t arguments_85[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x089096f0u, 0x08904b90u, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
    memcpy(fpr, floating_out_85.fpr, sizeof floating_out_85.fpr);
    condition = floating_out_85.condition;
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
    int take_branch_87 = gpr[2] == 0u;
    if (take_branch_87) {
        gpr[17] = gpr[17] + (4u);
        goto block_139;
    }
    fpr[12] = memory->read(memory->context, sp + 0xb0u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[20]);
    int take_branch_92 = condition == 0u;
    if (take_branch_92) {
        gpr[17] = gpr[17] + (4u);
        goto block_139;
    }
    gpr[4] = memory->read(memory->context, sp + (192u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (12u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (16u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[16] + (20u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (24u), 4u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (28u), 4u);
    memory->write(memory->context, gpr[4] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[16] + (32u), 4u);
    memory->write(memory->context, gpr[4] + 0x18u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (36u), 4u);
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (40u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[16] + (44u), 4u);
    memory->write(memory->context, gpr[4] + 0x24u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, gpr[7]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (48u), 4u);
    gpr[7] = memory->read(memory->context, sp + (196u), 4u);
    gpr[6] = fpr[12];
    memory->write(memory->context, gpr[4] + 0x30u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, sp + (160u), 4u);
    gpr[5] = memory->read(memory->context, sp + (164u), 4u);
    gpr[6] = memory->read(memory->context, sp + (168u), 4u);
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (172u), 4u);
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[6]);
    memory->write(memory->context, gpr[7] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (184u), 4u);
    fpr[20] = memory->read(memory->context, sp + 0xb0u, 4u);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x0u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0xbcu, 1u, gpr[5] & 0xffu);
    gpr[17] = gpr[17] + (4u);
    block_139: ;
    gpr[16] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[4] = 0u - 1u;
    int take_branch_141 = gpr[16] != gpr[4];
    if (take_branch_141) {
        gpr[4] = memory->read(memory->context, sp + (180u), 4u);
        goto block_53;
    }
    gpr[4] = ((memory->read(memory->context, sp + (188u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    block_144: ;
    int take_branch_144 = gpr[4] == 0u;
    if (take_branch_144) {
        goto block_161;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xc8u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xccu, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    (void)memory->read(memory->context, sp + 244u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_161: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0xc8u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xccu, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    (void)memory->read(memory->context, sp + 244u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0897f860(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_27 = 0u;
    uint32_t visits_132 = 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[21]);
    gpr[21] = memory->read(memory->context, gpr[4] + (120u), 4u);
    gpr[6] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 44u, 4u, gpr[20]);
    gpr[20] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[5] = gpr[6] << 6u;
    gpr[6] = gpr[6] << 4u;
    memory->write(memory->context, sp + 56u, 4u, gpr[23]);
    gpr[21] = gpr[21] + (16u);
    gpr[5] = gpr[5] + gpr[6];
    gpr[23] = gpr[4] | 0u;
    memory->write(memory->context, sp + 60u, 4u, gpr[30]);
    gpr[5] = gpr[21] + gpr[5];
    gpr[30] = 0xdcff0000u;
    gpr[4] = 0x43000000u;
    memory->write(memory->context, sp + 0x18u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    fpr[20] = gpr[4];
    gpr[30] = gpr[30] + (1u);
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[19]);
    memory->write(memory->context, sp + 52u, 4u, gpr[22]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    block_27: ;
    if (++visits_27 > 32u) abort();
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[20] + 0x0u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[20] + 0x4u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x10u, 4u, 0u);
    gpr[22] = (memory->read(memory->context, gpr[21] + (36u), 1u) & 0xffu);
    gpr[4] = gpr[20] + (48u);
    memory->write(memory->context, gpr[20] + 0x1u, 1u, gpr[22] & 0xffu);
    memory->write(memory->context, gpr[20] + 0x40u, 4u, gpr[4]);
    memory->write(memory->context, gpr[20] + 0x20u, 4u, 0u);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    memory->write(memory->context, gpr[20] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    memory->write(memory->context, gpr[20] + 0x34u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    memory->write(memory->context, gpr[20] + 0x38u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[21] + 0xcu, 4u);
    memory->write(memory->context, gpr[20] + 0x3cu, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[4] & 0x8u;
    int take_branch_46 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x4u;
    if (take_branch_46) {
        goto block_53;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[4] & 0x4u;
    block_53: ;
    int take_branch_53 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x2u;
    if (take_branch_53) {
        goto block_60;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[4] = gpr[4] | 0x8u;
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[4] & 0x2u;
    block_60: ;
    int take_branch_60 = gpr[5] == 0u;
    gpr[5] = gpr[4] & 0x1u;
    if (take_branch_60) {
        goto block_67;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[4] = gpr[4] | 0x2u;
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[4] & 0x1u;
    block_67: ;
    int take_branch_67 = gpr[5] == 0u;
    gpr[5] = 0x00040000u;
    if (take_branch_67) {
        goto block_73;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[21] + (28u), 4u);
    block_73: ;
    gpr[4] = gpr[4] & gpr[5];
    int take_branch_74 = gpr[4] == 0u;
    if (take_branch_74) {
        gpr[4] = memory->read(memory->context, sp + (16u), 4u);
        goto block_80;
    }
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[4] = gpr[4] | 0x800u;
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    block_80: ;
    gpr[5] = gpr[22] << 2u;
    memory->write(memory->context, gpr[20] + 0xcu, 4u, gpr[4]);
    gpr[5] = gpr[4] + gpr[5];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[4] = sp + (16u);
    gpr[31] = 0x0897f9bcu;
    gpr[5] = 0u | 0x10u;
    const uint32_t arguments_85[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_85;
    mhx_floating_registers floating_in_85;
    memcpy(floating_in_85.fpr, fpr, sizeof fpr);
    floating_in_85.condition = condition;
    mhx_floating_return floating_out_85;
    environment->call(memory->context, 0x089a4cc8u, 0x0897f9bcu, sp, arguments_85, &floating_in_85, &returned_85, &floating_out_85);
    memcpy(fpr, floating_out_85.fpr, sizeof floating_out_85.fpr);
    condition = floating_out_85.condition;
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
    gpr[5] = gpr[20] + (80u);
    gpr[6] = memory->read(memory->context, gpr[20] + (4u), 4u);
    memory->write(memory->context, gpr[20] + 0x8u, 4u, gpr[5]);
    gpr[31] = 0x0897f9d0u;
    gpr[4] = gpr[23] | 0u;
    const uint32_t arguments_90[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x0897e624u, 0x0897f9d0u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    gpr[4] = gpr[20] >> 12u;
    gpr[5] = gpr[20] >> 4u;
    gpr[6] = 0u | 0x3bu;
    gpr[4] = gpr[4] ^ gpr[5];
    if (gpr[6] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[4] / (uint64_t)gpr[6]);
    hi = (uint32_t)((uint64_t)gpr[4] % (uint64_t)gpr[6]);
    gpr[4] = hi;
    gpr[4] = gpr[4] + (1u);
    gpr[4] = gpr[4] | 0x80u;
    memory->write(memory->context, gpr[20] + 0x46u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[21] + (58u), 1u) & 0xffu);
    int take_branch_102 = gpr[4] == 0u;
    gpr[4] = gpr[4] + (247u);
    if (take_branch_102) {
        goto block_109;
    }
    gpr[4] = gpr[4] | 0x80u;
    memory->write(memory->context, gpr[20] + 0xd0u, 4u, gpr[4]);
    gpr[5] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[5] & 0x800u;
    goto block_113;
    block_109: ;
    gpr[4] = (memory->read(memory->context, gpr[20] + (70u), 1u) & 0xffu);
    memory->write(memory->context, gpr[20] + 0xd0u, 4u, gpr[4]);
    gpr[5] = memory->read(memory->context, gpr[21] + (28u), 4u);
    gpr[5] = gpr[5] & 0x800u;
    block_113: ;
    int take_branch_113 = gpr[5] == 0u;
    if (take_branch_113) {
        gpr[4] = gpr[4] & 0x7fu;
        goto block_120;
    }
    gpr[4] = gpr[4] | 0x80u;
    gpr[4] = gpr[4] << 8u;
    gpr[4] = gpr[4] | gpr[30];
    memory->write(memory->context, gpr[20] + 0x80u, 4u, gpr[4]);
    goto block_123;
    block_120: ;
    gpr[4] = gpr[4] << 8u;
    gpr[4] = gpr[4] | gpr[30];
    memory->write(memory->context, gpr[20] + 0x80u, 4u, gpr[4]);
    block_123: ;
    memory->write(memory->context, gpr[20] + 0xe0u, 4u, fpr[20]);
    memory->write(memory->context, gpr[20] + 0xe4u, 4u, fpr[20]);
    gpr[4] = 0u | 0xff0u;
    memory->write(memory->context, gpr[20] + 0xe8u, 4u, fpr[20]);
    memory->write(memory->context, gpr[20] + 0xecu, 4u, gpr[4]);
    gpr[18] = memory->read(memory->context, gpr[20] + (12u), 4u);
    gpr[17] = 0u | 0x0u;
    gpr[19] = memory->read(memory->context, sp + (16u), 4u);
    gpr[16] = 0u | 0x0u;
    block_132: ;
    if (++visits_132 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[20] + (20u), 4u);
    gpr[5] = gpr[19] | 0u;
    gpr[4] = gpr[4] + gpr[16];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    memory->write(memory->context, gpr[18] + 0x0u, 4u, gpr[19]);
    gpr[6] = (memory->read(memory->context, gpr[4] + (2u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[4] + (3u), 1u) & 0xffu);
    gpr[31] = 0x0897fa94u;
    gpr[4] = gpr[23] | 0u;
    const uint32_t arguments_139[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_139;
    mhx_floating_registers floating_in_139;
    memcpy(floating_in_139.fpr, fpr, sizeof fpr);
    floating_in_139.condition = condition;
    mhx_floating_return floating_out_139;
    environment->call(memory->context, 0x0897e7c4u, 0x0897fa94u, sp, arguments_139, &floating_in_139, &returned_139, &floating_out_139);
    memcpy(fpr, floating_out_139.fpr, sizeof floating_out_139.fpr);
    condition = floating_out_139.condition;
    gpr[1] = returned_139.at;
    gpr[2] = returned_139.v0;
    gpr[3] = returned_139.v1;
    gpr[4] = returned_139.a0;
    gpr[5] = returned_139.a1;
    gpr[6] = returned_139.a2;
    gpr[7] = returned_139.a3;
    gpr[8] = returned_139.t0;
    gpr[9] = returned_139.t1;
    gpr[10] = returned_139.t2;
    gpr[11] = returned_139.t3;
    gpr[12] = returned_139.t4;
    gpr[13] = returned_139.t5;
    gpr[14] = returned_139.t6;
    gpr[15] = returned_139.t7;
    gpr[24] = returned_139.t8;
    gpr[25] = returned_139.t9;
    gpr[17] = gpr[17] + (1u);
    gpr[18] = gpr[18] + (4u);
    gpr[19] = gpr[19] + (48u);
    gpr[4] = gpr[17] < gpr[22];
    int take_branch_145 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (8u);
    if (take_branch_145) {
        goto block_132;
    }
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    gpr[21] = gpr[21] + (80u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[19]);
    gpr[4] = gpr[21] < gpr[4];
    int take_branch_151 = gpr[4] != 0u;
    gpr[20] = gpr[20] + (240u);
    if (take_branch_151) {
        goto block_27;
    }
    gpr[2] = memory->read(memory->context, sp + (16u), 4u);
    fpr[20] = memory->read(memory->context, sp + 0x18u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08928560(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
    uint32_t value_2 = mhx_bits32(mhx_float32(in->floating.fpr[19]) * mhx_float32(in->floating.fpr[18]));
    uint32_t value_3 = mhx_bits32(mhx_float32(in->floating.fpr[18]) - mhx_float32(in->floating.fpr[17]));
    uint32_t value_4 = memory->read(memory->context, sp + 0x80u, 4u);
    uint32_t value_5 = mhx_bits32(mhx_float32(value_4) * mhx_float32(in->floating.fpr[19]));
    uint32_t value_6 = mhx_bits32(mhx_float32(value_4) * mhx_float32(in->floating.fpr[17]));
    memory->write(memory->context, sp + 0x54u, 4u, in->floating.fpr[20]);
    uint32_t value_8 = mhx_bits32(mhx_float32(value_4) - mhx_float32(in->floating.fpr[19]));
    uint32_t value_9 = mhx_bits32(mhx_float32(value_6) - mhx_float32(value_2));
    uint32_t value_10 = mhx_bits32(mhx_float32(value_9) / mhx_float32(value_8));
    memory->write(memory->context, sp + 0x58u, 4u, in->floating.fpr[22]);
    uint32_t value_12 = mhx_bits32(mhx_float32(value_5) * mhx_float32(value_3));
    uint32_t value_13 = mhx_bits32(mhx_float32(value_12) / mhx_float32(value_8));
    memory->write(memory->context, sp + 0x5cu, 4u, in->floating.fpr[24]);
    memory->write(memory->context, sp + 0x60u, 4u, in->floating.fpr[26]);
    memory->write(memory->context, sp + 0x64u, 4u, in->floating.fpr[28]);
    memory->write(memory->context, sp + 0x68u, 4u, in->floating.fpr[30]);
    memory->write(memory->context, sp + 108u, 4u, in->base.saved[0]);
    uint32_t value_19 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 0x50u, 4u, value_10);
    memory->write(memory->context, sp + 112u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 116u, 4u, in->base.base.ra);
    uint32_t value_23 = in->floating.fpr[16];
    uint32_t value_24 = in->floating.fpr[15];
    uint32_t value_25 = in->floating.fpr[14];
    uint32_t value_26 = in->floating.fpr[13];
    uint32_t value_28 = in->floating.fpr[12];
    const uint32_t arguments_26[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            value_4, value_5, value_2, in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            in->floating.fpr[12], in->floating.fpr[13], in->floating.fpr[14], in->floating.fpr[15],
            in->floating.fpr[16], value_9, value_12, value_8,
            value_28, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_23, in->floating.fpr[25], value_24, in->floating.fpr[27],
            value_25, in->floating.fpr[29], value_26, in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x089267d8u, 0x089285d0u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    memory->write(memory->context, value_19 + 0x0u, 4u, value_28);
    uint32_t value_30 = 0u;
    memory->write(memory->context, value_19 + 0x14u, 4u, value_28);
    memory->write(memory->context, value_19 + 0x28u, 4u, value_30);
    uint32_t value_33 = 0x3f800000u;
    memory->write(memory->context, value_19 + 0x3cu, 4u, value_30);
    uint32_t value_35 = value_33;
    memory->write(memory->context, value_19 + 0x38u, 4u, value_35);
    uint32_t value_37 = sp + (16u);
    memory->write(memory->context, value_19 + 0x2cu, 4u, value_35);
    uint32_t value_40 = value_37 | 0u;
    const uint32_t arguments_38[4] = { value_40, returned_26.a1, returned_26.a2, returned_26.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            floating_out_26.fpr[12], floating_out_26.fpr[13], floating_out_26.fpr[14], floating_out_26.fpr[15],
            value_35, value_30, floating_out_26.fpr[18], floating_out_26.fpr[19],
            value_28, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_23, in->floating.fpr[25], value_24, in->floating.fpr[27],
            value_25, in->floating.fpr[29], value_26, in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x089267d8u, 0x08928600u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    memory->write(memory->context, sp + 0x10u, 4u, value_26);
    memory->write(memory->context, sp + 0x24u, 4u, value_25);
    memory->write(memory->context, sp + 0x38u, 4u, value_13);
    memory->write(memory->context, sp + 0x40u, 4u, value_24);
    memory->write(memory->context, sp + 0x44u, 4u, value_23);
    uint32_t value_46 = memory->read(memory->context, sp + 0x50u, 4u);
    uint32_t value_47 = value_19 | 0u;
    memory->write(memory->context, sp + 0x48u, 4u, value_46);
    uint32_t value_49 = value_37 | 0u;
    uint32_t value_51 = value_19 | 0u;
    const uint32_t arguments_49[4] = { value_47, value_49, value_51, returned_38.a3 };
    mhx_call_registers returned_49;
    const mhx_floating_registers floating_in_49 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            floating_out_38.fpr[12], value_46, floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            value_28, in->floating.fpr[21], value_13, in->floating.fpr[23],
            value_23, in->floating.fpr[25], value_24, in->floating.fpr[27],
            value_25, in->floating.fpr[29], value_26, in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x089266d4u, 0x0892862cu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    uint32_t value_52 = memory->read(memory->context, sp + 0x54u, 4u);
    uint32_t value_53 = memory->read(memory->context, sp + 0x58u, 4u);
    uint32_t value_54 = memory->read(memory->context, sp + 0x5cu, 4u);
    uint32_t value_55 = memory->read(memory->context, sp + 0x60u, 4u);
    uint32_t value_56 = memory->read(memory->context, sp + 0x64u, 4u);
    uint32_t value_57 = memory->read(memory->context, sp + 0x68u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    in->floating.fpr[0] = floating_out_49.fpr[0];
    in->floating.fpr[1] = floating_out_49.fpr[1];
    in->floating.fpr[2] = floating_out_49.fpr[2];
    in->floating.fpr[3] = floating_out_49.fpr[3];
    in->floating.fpr[4] = floating_out_49.fpr[4];
    in->floating.fpr[5] = floating_out_49.fpr[5];
    in->floating.fpr[6] = floating_out_49.fpr[6];
    in->floating.fpr[7] = floating_out_49.fpr[7];
    in->floating.fpr[8] = floating_out_49.fpr[8];
    in->floating.fpr[9] = floating_out_49.fpr[9];
    in->floating.fpr[10] = floating_out_49.fpr[10];
    in->floating.fpr[11] = floating_out_49.fpr[11];
    in->floating.fpr[12] = floating_out_49.fpr[12];
    in->floating.fpr[13] = floating_out_49.fpr[13];
    in->floating.fpr[14] = floating_out_49.fpr[14];
    in->floating.fpr[15] = floating_out_49.fpr[15];
    in->floating.fpr[16] = floating_out_49.fpr[16];
    in->floating.fpr[17] = floating_out_49.fpr[17];
    in->floating.fpr[18] = floating_out_49.fpr[18];
    in->floating.fpr[19] = floating_out_49.fpr[19];
    in->floating.fpr[20] = value_52;
    in->floating.fpr[22] = value_53;
    in->floating.fpr[24] = value_54;
    in->floating.fpr[26] = value_55;
    in->floating.fpr[28] = value_56;
    in->floating.fpr[30] = value_57;
    in->floating.condition = floating_out_49.condition;
    return returned_49.v0;
}

uint32_t mhx_08808168(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [20] = in->saved[4],
        [21] = in->saved[5],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[19] = gpr[6] | 0u;
    gpr[20] = gpr[4] | 0u;
    gpr[6] = memory->read(memory->context, sp + (48u), 4u);
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[20] + 0x9u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[20] + 0x30u, 4u, gpr[8]);
    memory->write(memory->context, gpr[20] + 0x28u, 4u, gpr[8]);
    memory->write(memory->context, gpr[20] + 0x34u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[20] + 0x1cu, 2u, gpr[11] & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    gpr[16] = gpr[10] | 0u;
    gpr[17] = gpr[9] | 0u;
    gpr[18] = gpr[7] | 0u;
    gpr[21] = gpr[5] | 0u;
    memory->write(memory->context, gpr[20] + 0x1eu, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x088081c8u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_22[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0880a350u, 0x088081c8u, sp, arguments_22, &returned_22);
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
    memory->write(memory->context, gpr[20] + 0x14u, 2u, gpr[21] & 0xffffu);
    memory->write(memory->context, gpr[20] + 0x16u, 2u, gpr[19] & 0xffffu);
    memory->write(memory->context, gpr[20] + 0x2cu, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[20] + 0x13u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[20] + 0xau, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[20] + 0xfu, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[20] + 0xeu, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[20] + 0x10u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[20] + 0x11u, 1u, gpr[16] & 0xffu);
    memory->write(memory->context, gpr[20] + 0x12u, 1u, 0u & 0xffu);
    gpr[31] = 0x088081f8u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x08809660u, 0x088081f8u, sp, arguments_34, &returned_34);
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
    gpr[31] = 0x08808200u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_36[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_36;
    environment->call(memory->context, 0x0880a010u, 0x08808200u, sp, arguments_36, &returned_36);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_08903db0(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 336u;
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
    uint32_t visits_66 = 0u;
    uint32_t visits_75 = 0u;
    gpr[2] = memory->read(memory->context, gpr[8] + (0u), 4u);
    memory->write(memory->context, sp + 0x110u, 4u, gpr[11]);
    gpr[11] = memory->read(memory->context, gpr[8] + (4u), 4u);
    memory->write(memory->context, sp + 0x100u, 4u, gpr[4]);
    gpr[3] = memory->read(memory->context, gpr[8] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[2]);
    gpr[8] = memory->read(memory->context, gpr[8] + (12u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[3]);
    gpr[11] = memory->read(memory->context, gpr[9] + (0u), 4u);
    gpr[2] = memory->read(memory->context, gpr[9] + (4u), 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[9] + (8u), 4u);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[11]);
    gpr[9] = memory->read(memory->context, gpr[9] + (12u), 4u);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[2]);
    memory->write(memory->context, sp + 0x68u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[10] + (0u), 4u);
    gpr[11] = memory->read(memory->context, gpr[10] + (4u), 4u);
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[9]);
    gpr[9] = memory->read(memory->context, gpr[10] + (8u), 4u);
    memory->write(memory->context, sp + 0x80u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[10] + (12u), 4u);
    memory->write(memory->context, sp + 0x84u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x88u, 4u, gpr[9]);
    gpr[9] = memory->read(memory->context, sp + (336u), 4u);
    gpr[10] = memory->read(memory->context, sp + (340u), 4u);
    memory->write(memory->context, sp + 0x8cu, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x114u, 4u, fpr[20]);
    fpr[20] = fpr[12];
    memory->write(memory->context, sp + 0x108u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x118u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x11cu, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x120u, 4u, fpr[26]);
    memory->write(memory->context, sp + 0x124u, 4u, fpr[28]);
    memory->write(memory->context, sp + 296u, 4u, gpr[16]);
    memory->write(memory->context, sp + 300u, 4u, gpr[17]);
    memory->write(memory->context, sp + 304u, 4u, gpr[18]);
    memory->write(memory->context, sp + 308u, 4u, gpr[19]);
    memory->write(memory->context, sp + 312u, 4u, gpr[20]);
    memory->write(memory->context, sp + 316u, 4u, gpr[21]);
    memory->write(memory->context, sp + 320u, 4u, gpr[22]);
    memory->write(memory->context, sp + 324u, 4u, gpr[23]);
    memory->write(memory->context, sp + 328u, 4u, gpr[30]);
    memory->write(memory->context, sp + 332u, 4u, gpr[31]);
    gpr[31] = 0x08903e70u;
    memory->write(memory->context, sp + 0x104u, 4u, gpr[10]);
    const uint32_t arguments_46[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x089055e0u, 0x08903e70u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[17] = gpr[2] | 0u;
    gpr[16] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[4] = 0u | 0x0u;
    gpr[5] = 0u - 1u;
    int take_branch_52 = gpr[16] == gpr[5];
    memory->write(memory->context, sp + 0x10cu, 1u, gpr[4] & 0xffu);
    if (take_branch_52) {
        goto block_174;
    }
    fpr[24] = memory->read(memory->context, sp + 0x60u, 4u);
    fpr[22] = 0u;
    fpr[26] = memory->read(memory->context, sp + 0x64u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0x68u, 4u);
    gpr[18] = sp + (192u);
    gpr[30] = sp + (128u);
    gpr[23] = sp + (144u);
    gpr[22] = sp + (160u);
    gpr[21] = sp + (176u);
    gpr[20] = sp + (208u);
    gpr[19] = sp + (224u);
    gpr[4] = memory->read(memory->context, sp + (256u), 4u);
    block_66: ;
    if (++visits_66 > 32u) abort();
    gpr[31] = 0x08903ec0u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_66[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x089055d4u, 0x08903ec0u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
    memcpy(fpr, floating_out_66.fpr, sizeof floating_out_66.fpr);
    condition = floating_out_66.condition;
    gpr[1] = returned_66.at;
    gpr[2] = returned_66.v0;
    gpr[3] = returned_66.v1;
    gpr[4] = returned_66.a0;
    gpr[5] = returned_66.a1;
    gpr[6] = returned_66.a2;
    gpr[7] = returned_66.a3;
    gpr[8] = returned_66.t0;
    gpr[9] = returned_66.t1;
    gpr[10] = returned_66.t2;
    gpr[11] = returned_66.t3;
    gpr[12] = returned_66.t4;
    gpr[13] = returned_66.t5;
    gpr[14] = returned_66.t6;
    gpr[15] = returned_66.t7;
    gpr[24] = returned_66.t8;
    gpr[25] = returned_66.t9;
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    gpr[16] = gpr[2] | 0u;
    fpr[13] = memory->read(memory->context, sp + 0x44u, 4u);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = sp | 0u;
    fpr[14] = memory->read(memory->context, sp + 0x48u, 4u);
    block_75: ;
    if (++visits_75 > 32u) abort();
    fpr[15] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[6] + 0x90u, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[7] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    memory->write(memory->context, gpr[6] + 0x94u, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    memory->write(memory->context, gpr[6] + 0x9cu, 4u, fpr[22]);
    memory->write(memory->context, gpr[6] + 0x98u, 4u, fpr[15]);
    gpr[5] = gpr[5] + (12u);
    int take_branch_85 = gpr[7] != 0u;
    gpr[6] = gpr[6] + (16u);
    if (take_branch_85) {
        goto block_75;
    }
    fpr[15] = memory->read(memory->context, gpr[16] + 0x28u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[24]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[26]));
    memory->write(memory->context, sp + 0xc0u, 4u, fpr[15]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[28]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    memory->write(memory->context, sp + 0xc4u, 4u, fpr[15]);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, sp + 0xccu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0xc8u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0xf0u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0xf4u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0xf8u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0xfcu, 4u, fpr[22]);
    gpr[5] = sp + (240u);
    gpr[31] = 0x08903f50u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_102[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_102;
    mhx_floating_registers floating_in_102;
    memcpy(floating_in_102.fpr, fpr, sizeof fpr);
    floating_in_102.condition = condition;
    mhx_floating_return floating_out_102;
    environment->call(memory->context, 0x089264a8u, 0x08903f50u, sp, arguments_102, &floating_in_102, &returned_102, &floating_out_102);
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
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[22]);
    int take_branch_106 = condition == 0u;
    gpr[4] = sp + (64u);
    if (take_branch_106) {
        goto block_169;
    }
    fpr[12] = fpr[20];
    gpr[5] = gpr[30] | 0u;
    gpr[6] = gpr[23] | 0u;
    gpr[7] = gpr[22] | 0u;
    gpr[8] = gpr[21] | 0u;
    gpr[9] = gpr[18] | 0u;
    gpr[10] = gpr[20] | 0u;
    gpr[31] = 0x08903f84u;
    gpr[11] = gpr[19] | 0u;
    const uint32_t arguments_115[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_115;
    mhx_floating_registers floating_in_115;
    memcpy(floating_in_115.fpr, fpr, sizeof fpr);
    floating_in_115.condition = condition;
    mhx_floating_return floating_out_115;
    environment->call(memory->context, 0x0890d72cu, 0x08903f84u, sp, arguments_115, &floating_in_115, &returned_115, &floating_out_115);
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
    int take_branch_117 = gpr[2] == 0u;
    if (take_branch_117) {
        gpr[17] = gpr[17] + (4u);
        goto block_170;
    }
    gpr[4] = memory->read(memory->context, sp + (272u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (12u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (16u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[16] + (20u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (24u), 4u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (28u), 4u);
    memory->write(memory->context, gpr[4] + 0x14u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[16] + (32u), 4u);
    memory->write(memory->context, gpr[4] + 0x18u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (36u), 4u);
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (40u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[16] + (44u), 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[4] + 0x24u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (48u), 4u);
    gpr[8] = fpr[12];
    memory->write(memory->context, gpr[4] + 0x28u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[4] + 0x30u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (264u), 4u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, gpr[8]);
    gpr[4] = memory->read(memory->context, sp + (208u), 4u);
    gpr[6] = memory->read(memory->context, sp + (212u), 4u);
    gpr[7] = memory->read(memory->context, sp + (216u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (220u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (260u), 4u);
    gpr[5] = memory->read(memory->context, sp + (224u), 4u);
    gpr[6] = memory->read(memory->context, sp + (228u), 4u);
    gpr[7] = memory->read(memory->context, sp + (232u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (236u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[7]);
    gpr[6] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x10cu, 1u, gpr[6] & 0xffu);
    block_169: ;
    gpr[17] = gpr[17] + (4u);
    block_170: ;
    gpr[16] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[4] = 0u - 1u;
    int take_branch_172 = gpr[16] != gpr[4];
    if (take_branch_172) {
        gpr[4] = memory->read(memory->context, sp + (256u), 4u);
        goto block_66;
    }
    block_174: ;
    gpr[4] = ((memory->read(memory->context, sp + (268u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_175 = gpr[4] == 0u;
    if (take_branch_175) {
        goto block_195;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0x114u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x118u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x11cu, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x120u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0x124u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    (void)memory->read(memory->context, sp + 308u, 4u);
    (void)memory->read(memory->context, sp + 312u, 4u);
    (void)memory->read(memory->context, sp + 316u, 4u);
    (void)memory->read(memory->context, sp + 320u, 4u);
    (void)memory->read(memory->context, sp + 324u, 4u);
    (void)memory->read(memory->context, sp + 328u, 4u);
    (void)memory->read(memory->context, sp + 332u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_195: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0x114u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x118u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x11cu, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x120u, 4u);
    fpr[28] = memory->read(memory->context, sp + 0x124u, 4u);
    (void)memory->read(memory->context, sp + 296u, 4u);
    (void)memory->read(memory->context, sp + 300u, 4u);
    (void)memory->read(memory->context, sp + 304u, 4u);
    (void)memory->read(memory->context, sp + 308u, 4u);
    (void)memory->read(memory->context, sp + 312u, 4u);
    (void)memory->read(memory->context, sp + 316u, 4u);
    (void)memory->read(memory->context, sp + 320u, 4u);
    (void)memory->read(memory->context, sp + 324u, 4u);
    (void)memory->read(memory->context, sp + 328u, 4u);
    (void)memory->read(memory->context, sp + 332u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08904748(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 240u;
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
    uint32_t visits_52 = 0u;
    uint32_t visits_65 = 0u;
    memory->write(memory->context, sp + 0xb0u, 4u, gpr[11]);
    gpr[11] = memory->read(memory->context, gpr[8] + (0u), 4u);
    memory->write(memory->context, sp + 208u, 4u, gpr[18]);
    gpr[18] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0xb4u, 4u, gpr[10]);
    gpr[4] = memory->read(memory->context, gpr[8] + (4u), 4u);
    gpr[10] = memory->read(memory->context, gpr[8] + (8u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[11]);
    gpr[8] = memory->read(memory->context, gpr[8] + (12u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[10]);
    gpr[4] = memory->read(memory->context, gpr[9] + (0u), 4u);
    gpr[10] = memory->read(memory->context, gpr[9] + (4u), 4u);
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[9] + (8u), 4u);
    memory->write(memory->context, sp + 0x50u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[9] + (12u), 4u);
    memory->write(memory->context, sp + 0x54u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x58u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, sp + (240u), 4u);
    gpr[9] = memory->read(memory->context, sp + (244u), 4u);
    memory->write(memory->context, sp + 0x5cu, 4u, gpr[4]);
    memory->write(memory->context, sp + 0xb8u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0xc0u, 4u, fpr[20]);
    fpr[20] = fpr[12];
    memory->write(memory->context, sp + 0xbcu, 4u, gpr[9]);
    memory->write(memory->context, sp + 0xc4u, 4u, fpr[22]);
    memory->write(memory->context, sp + 200u, 4u, gpr[16]);
    memory->write(memory->context, sp + 204u, 4u, gpr[17]);
    memory->write(memory->context, sp + 212u, 4u, gpr[19]);
    memory->write(memory->context, sp + 216u, 4u, gpr[20]);
    memory->write(memory->context, sp + 220u, 4u, gpr[21]);
    memory->write(memory->context, sp + 224u, 4u, gpr[22]);
    memory->write(memory->context, sp + 228u, 4u, gpr[23]);
    memory->write(memory->context, sp + 232u, 4u, gpr[30]);
    memory->write(memory->context, sp + 236u, 4u, gpr[31]);
    gpr[31] = 0x089047e4u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_37[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x089055e0u, 0x089047e4u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[17] = gpr[2] | 0u;
    gpr[16] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[4] = 0u - 1u;
    int take_branch_42 = gpr[16] == gpr[4];
    if (take_branch_42) {
        goto block_100;
    }
    fpr[22] = 0u;
    gpr[30] = sp + (80u);
    gpr[23] = sp + (96u);
    gpr[22] = sp + (112u);
    gpr[21] = sp + (128u);
    gpr[20] = sp + (144u);
    gpr[19] = sp + (160u);
    gpr[4] = gpr[18] | 0u;
    block_52: ;
    if (++visits_52 > 32u) abort();
    gpr[31] = 0x08904820u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_52[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x089055d4u, 0x08904820u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[16] = gpr[2] | 0u;
    gpr[6] = memory->read(memory->context, sp + (180u), 4u);
    gpr[7] = memory->read(memory->context, sp + (176u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x08904838u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_58[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x08907ad4u, 0x08904838u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    gpr[4] = 0u | 0x1u;
    int take_branch_61 = gpr[2] != gpr[4];
    gpr[4] = 0u | 0x0u;
    if (take_branch_61) {
        goto block_95;
    }
    gpr[5] = gpr[16] | 0u;
    gpr[6] = sp | 0u;
    block_65: ;
    if (++visits_65 > 32u) abort();
    fpr[12] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[6] + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[7] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    memory->write(memory->context, gpr[6] + 0x64u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0xcu, 4u);
    memory->write(memory->context, gpr[6] + 0x6cu, 4u, fpr[22]);
    memory->write(memory->context, gpr[6] + 0x68u, 4u, fpr[12]);
    gpr[5] = gpr[5] + (12u);
    int take_branch_75 = gpr[7] != 0u;
    gpr[6] = gpr[6] + (16u);
    if (take_branch_75) {
        goto block_65;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x28u, 4u);
    fpr[12] = fpr[20];
    gpr[4] = sp + (48u);
    memory->write(memory->context, sp + 0x90u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[5] = gpr[30] | 0u;
    memory->write(memory->context, sp + 0x94u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x9cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x98u, 4u, fpr[13]);
    gpr[6] = gpr[23] | 0u;
    gpr[7] = gpr[22] | 0u;
    gpr[8] = gpr[21] | 0u;
    gpr[9] = gpr[20] | 0u;
    gpr[31] = 0x089048bcu;
    gpr[10] = gpr[19] | 0u;
    const uint32_t arguments_91[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_91;
    mhx_floating_registers floating_in_91;
    memcpy(floating_in_91.fpr, fpr, sizeof fpr);
    floating_in_91.condition = condition;
    mhx_floating_return floating_out_91;
    environment->call(memory->context, 0x0890ea18u, 0x089048bcu, sp, arguments_91, &floating_in_91, &returned_91, &floating_out_91);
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
    int take_branch_93 = gpr[2] != 0u;
    if (take_branch_93) {
        gpr[4] = memory->read(memory->context, sp + (184u), 4u);
        goto block_115;
    }
    block_95: ;
    gpr[17] = gpr[17] + (4u);
    gpr[16] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[4] = 0u - 1u;
    int take_branch_98 = gpr[16] != gpr[4];
    gpr[4] = gpr[18] | 0u;
    if (take_branch_98) {
        goto block_52;
    }
    block_100: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xc4u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_115: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    gpr[5] = gpr[16] + (40u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[12]);
    gpr[6] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[7] = gpr[4] + (40u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[6]);
    gpr[5] = gpr[16] + (4u);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = gpr[4] + (4u);
    gpr[7] = fpr[15];
    fpr[13] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[7]);
    gpr[7] = fpr[13];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[7]);
    gpr[5] = gpr[16] + (16u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[6] = gpr[4] + (16u);
    gpr[7] = fpr[14];
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[15];
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[7]);
    gpr[7] = fpr[12];
    memory->write(memory->context, gpr[6] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[7]);
    gpr[5] = gpr[16] + (28u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[4] = gpr[4] + (28u);
    gpr[6] = fpr[13];
    fpr[15] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[15];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, sp + (188u), 4u);
    fpr[12] = memory->read(memory->context, sp + 0xa0u, 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0xa4u, 4u);
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0xa8u, 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0xacu, 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0xc0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xc4u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    (void)memory->read(memory->context, sp + 208u, 4u);
    (void)memory->read(memory->context, sp + 212u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08811e20(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 256u;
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
    memory->write(memory->context, sp + 220u, 4u, gpr[17]);
    gpr[17] = gpr[7] | 0u;
    gpr[7] = gpr[6] << 16u;
    gpr[6] = gpr[5] | 0u;
    gpr[11] = memory->read(memory->context, gpr[4] + (768u), 4u);
    gpr[5] = ((gpr[7] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 216u, 4u, gpr[16]);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[16] = gpr[8] | 0u;
    memory->write(memory->context, sp + 224u, 4u, gpr[18]);
    gpr[18] = gpr[6] + (8u);
    gpr[8] = 0x3f800000u;
    memory->write(memory->context, sp + 0xd0u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0xd4u, 4u, fpr[22]);
    memory->write(memory->context, sp + 228u, 4u, gpr[19]);
    memory->write(memory->context, sp + 232u, 4u, gpr[20]);
    memory->write(memory->context, sp + 236u, 4u, gpr[21]);
    memory->write(memory->context, sp + 240u, 4u, gpr[22]);
    memory->write(memory->context, sp + 244u, 4u, gpr[23]);
    memory->write(memory->context, sp + 248u, 4u, gpr[30]);
    fpr[22] = 0u;
    gpr[19] = 0u | 0x0u;
    fpr[12] = gpr[8];
    gpr[12] = gpr[7] & 0x40u;
    fpr[20] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    gpr[30] = sp + (48u);
    gpr[23] = sp + (80u);
    gpr[22] = sp + (176u);
    gpr[21] = sp + (108u);
    gpr[20] = sp + (192u);
    gpr[3] = gpr[9] | 0u;
    gpr[2] = gpr[10] | 0u;
    memory->write(memory->context, sp + 252u, 4u, gpr[31]);
    int take_branch_34 = gpr[12] != 0u;
    if (take_branch_34) {
        gpr[19] = gpr[4] | 0u;
        goto block_36;
    }
    block_36: ;
    gpr[4] = gpr[7] & 0x80u;
    int take_branch_37 = gpr[4] != 0u;
    if (take_branch_37) {
        gpr[19] = memory->read(memory->context, gpr[6] + (308u), 4u);
        goto block_39;
    }
    block_39: ;
    gpr[4] = 0u | 0x4000u;
    int take_branch_40 = gpr[5] != gpr[4];
    if (take_branch_40) {
        fpr[20] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_44;
    }
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) - mhx_float32(fpr[12]));
    goto block_44;
    block_44: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[14] = memory->read(memory->context, gpr[18] + 0x10u, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[16]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[22]) - mhx_float32(fpr[22]));
    fpr[17] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    memory->write(memory->context, sp + 0xccu, 4u, gpr[3]);
    fpr[18] = memory->read(memory->context, gpr[18] + 0x10u, 4u);
    memory->write(memory->context, sp + 0xc8u, 4u, gpr[2]);
    memory->write(memory->context, sp + 0xc4u, 4u, gpr[11]);
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[18]));
    fpr[19] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x48u, 4u, fpr[19]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x44u, 4u, fpr[17]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x50u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x5cu, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x58u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[13]);
    gpr[4] = gpr[11] | 0u;
    gpr[5] = gpr[30] | 0u;
    gpr[6] = gpr[23] | 0u;
    gpr[7] = gpr[3] | 0u;
    gpr[8] = gpr[2] | 0u;
    gpr[9] = gpr[19] | 0u;
    gpr[10] = gpr[22] | 0u;
    gpr[11] = gpr[21] | 0u;
    gpr[31] = 0x08811f6cu;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[20]);
    const uint32_t arguments_81[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x089081b0u, 0x08811f6cu, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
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
    int take_branch_83 = gpr[2] == 0u;
    if (take_branch_83) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
        goto block_102;
    }
    fpr[12] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, sp + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
    memory->write(memory->context, sp + 0x64u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[12]);
    gpr[4] = sp + (96u);
    gpr[31] = 0x08811f98u;
    gpr[5] = sp + (148u);
    const uint32_t arguments_92[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_92;
    mhx_floating_registers floating_in_92;
    memcpy(floating_in_92.fpr, fpr, sizeof fpr);
    floating_in_92.condition = condition;
    mhx_floating_return floating_out_92;
    environment->call(memory->context, 0x08926478u, 0x08811f98u, sp, arguments_92, &floating_in_92, &returned_92, &floating_out_92);
    memcpy(fpr, floating_out_92.fpr, sizeof floating_out_92.fpr);
    condition = floating_out_92.condition;
    gpr[1] = returned_92.at;
    gpr[2] = returned_92.v0;
    gpr[3] = returned_92.v1;
    gpr[4] = returned_92.a0;
    gpr[5] = returned_92.a1;
    gpr[6] = returned_92.a2;
    gpr[7] = returned_92.a3;
    gpr[8] = returned_92.t0;
    gpr[9] = returned_92.t1;
    gpr[10] = returned_92.t2;
    gpr[11] = returned_92.t3;
    gpr[12] = returned_92.t4;
    gpr[13] = returned_92.t5;
    gpr[14] = returned_92.t6;
    gpr[15] = returned_92.t7;
    gpr[24] = returned_92.t8;
    gpr[25] = returned_92.t9;
    gpr[4] = 0xb7270000u;
    gpr[4] = gpr[4] | 0xc5acu;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[12]);
    int take_branch_99 = condition != 0u;
    if (take_branch_99) {
        goto block_143;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    block_102: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    fpr[14] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[20]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[16] = memory->read(memory->context, gpr[18] + 0x10u, 4u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[15]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[14]);
    fpr[17] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    fpr[16] = mhx_bits32(mhx_float32(fpr[22]) - mhx_float32(fpr[22]));
    fpr[18] = memory->read(memory->context, gpr[18] + 0x10u, 4u);
    fpr[19] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[22]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x48u, 4u, fpr[19]);
    memory->write(memory->context, sp + 0x50u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[17]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x58u, 4u, fpr[15]);
    gpr[4] = memory->read(memory->context, sp + (196u), 4u);
    memory->write(memory->context, sp + 0x5cu, 4u, fpr[16]);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[12]);
    gpr[7] = memory->read(memory->context, sp + (204u), 4u);
    gpr[8] = memory->read(memory->context, sp + (200u), 4u);
    gpr[5] = gpr[30] | 0u;
    gpr[6] = gpr[23] | 0u;
    gpr[9] = gpr[19] | 0u;
    gpr[10] = gpr[22] | 0u;
    gpr[11] = gpr[21] | 0u;
    gpr[31] = 0x0881204cu;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[20]);
    const uint32_t arguments_137[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_137;
    mhx_floating_registers floating_in_137;
    memcpy(floating_in_137.fpr, fpr, sizeof fpr);
    floating_in_137.condition = condition;
    mhx_floating_return floating_out_137;
    environment->call(memory->context, 0x089081b0u, 0x0881204cu, sp, arguments_137, &floating_in_137, &returned_137, &floating_out_137);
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
    int take_branch_139 = gpr[2] != 0u;
    if (take_branch_139) {
        fpr[12] = memory->read(memory->context, sp + 0x50u, 4u);
        goto block_158;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    goto block_174;
    block_143: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xd0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xd4u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_158: ;
    fpr[13] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, sp + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
    memory->write(memory->context, sp + 0x64u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[12]);
    gpr[4] = sp + (96u);
    gpr[31] = 0x088120b8u;
    gpr[5] = sp + (148u);
    const uint32_t arguments_164[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_164;
    mhx_floating_registers floating_in_164;
    memcpy(floating_in_164.fpr, fpr, sizeof fpr);
    floating_in_164.condition = condition;
    mhx_floating_return floating_out_164;
    environment->call(memory->context, 0x08926478u, 0x088120b8u, sp, arguments_164, &floating_in_164, &returned_164, &floating_out_164);
    memcpy(fpr, floating_out_164.fpr, sizeof floating_out_164.fpr);
    condition = floating_out_164.condition;
    gpr[1] = returned_164.at;
    gpr[2] = returned_164.v0;
    gpr[3] = returned_164.v1;
    gpr[4] = returned_164.a0;
    gpr[5] = returned_164.a1;
    gpr[6] = returned_164.a2;
    gpr[7] = returned_164.a3;
    gpr[8] = returned_164.t0;
    gpr[9] = returned_164.t1;
    gpr[10] = returned_164.t2;
    gpr[11] = returned_164.t3;
    gpr[12] = returned_164.t4;
    gpr[13] = returned_164.t5;
    gpr[14] = returned_164.t6;
    gpr[15] = returned_164.t7;
    gpr[24] = returned_164.t8;
    gpr[25] = returned_164.t9;
    gpr[4] = 0xb7270000u;
    gpr[4] = gpr[4] | 0xc5acu;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[12]);
    int take_branch_171 = condition != 0u;
    if (take_branch_171) {
        goto block_259;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    block_174: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    fpr[14] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[20]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[16] = memory->read(memory->context, gpr[18] + 0x10u, 4u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[15]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[14]);
    fpr[17] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    fpr[16] = mhx_bits32(mhx_float32(fpr[22]) - mhx_float32(fpr[22]));
    fpr[18] = memory->read(memory->context, gpr[18] + 0x10u, 4u);
    fpr[19] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[22]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x48u, 4u, fpr[19]);
    memory->write(memory->context, sp + 0x50u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[17]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x58u, 4u, fpr[15]);
    gpr[4] = memory->read(memory->context, sp + (196u), 4u);
    memory->write(memory->context, sp + 0x5cu, 4u, fpr[16]);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[12]);
    gpr[7] = memory->read(memory->context, sp + (204u), 4u);
    gpr[8] = memory->read(memory->context, sp + (200u), 4u);
    gpr[5] = gpr[30] | 0u;
    gpr[6] = gpr[23] | 0u;
    gpr[9] = gpr[19] | 0u;
    gpr[10] = gpr[22] | 0u;
    gpr[11] = gpr[21] | 0u;
    gpr[31] = 0x0881216cu;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[20]);
    const uint32_t arguments_209[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_209;
    mhx_floating_registers floating_in_209;
    memcpy(floating_in_209.fpr, fpr, sizeof fpr);
    floating_in_209.condition = condition;
    mhx_floating_return floating_out_209;
    environment->call(memory->context, 0x089081b0u, 0x0881216cu, sp, arguments_209, &floating_in_209, &returned_209, &floating_out_209);
    memcpy(fpr, floating_out_209.fpr, sizeof floating_out_209.fpr);
    condition = floating_out_209.condition;
    gpr[1] = returned_209.at;
    gpr[2] = returned_209.v0;
    gpr[3] = returned_209.v1;
    gpr[4] = returned_209.a0;
    gpr[5] = returned_209.a1;
    gpr[6] = returned_209.a2;
    gpr[7] = returned_209.a3;
    gpr[8] = returned_209.t0;
    gpr[9] = returned_209.t1;
    gpr[10] = returned_209.t2;
    gpr[11] = returned_209.t3;
    gpr[12] = returned_209.t4;
    gpr[13] = returned_209.t5;
    gpr[14] = returned_209.t6;
    gpr[15] = returned_209.t7;
    gpr[24] = returned_209.t8;
    gpr[25] = returned_209.t9;
    int take_branch_211 = gpr[2] == 0u;
    if (take_branch_211) {
        goto block_244;
    }
    fpr[12] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, sp + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
    memory->write(memory->context, sp + 0x64u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[12]);
    gpr[4] = sp + (96u);
    gpr[31] = 0x08812198u;
    gpr[5] = sp + (148u);
    const uint32_t arguments_220[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_220;
    mhx_floating_registers floating_in_220;
    memcpy(floating_in_220.fpr, fpr, sizeof fpr);
    floating_in_220.condition = condition;
    mhx_floating_return floating_out_220;
    environment->call(memory->context, 0x08926478u, 0x08812198u, sp, arguments_220, &floating_in_220, &returned_220, &floating_out_220);
    memcpy(fpr, floating_out_220.fpr, sizeof floating_out_220.fpr);
    condition = floating_out_220.condition;
    gpr[1] = returned_220.at;
    gpr[2] = returned_220.v0;
    gpr[3] = returned_220.v1;
    gpr[4] = returned_220.a0;
    gpr[5] = returned_220.a1;
    gpr[6] = returned_220.a2;
    gpr[7] = returned_220.a3;
    gpr[8] = returned_220.t0;
    gpr[9] = returned_220.t1;
    gpr[10] = returned_220.t2;
    gpr[11] = returned_220.t3;
    gpr[12] = returned_220.t4;
    gpr[13] = returned_220.t5;
    gpr[14] = returned_220.t6;
    gpr[15] = returned_220.t7;
    gpr[24] = returned_220.t8;
    gpr[25] = returned_220.t9;
    gpr[4] = 0xb7270000u;
    gpr[4] = gpr[4] | 0xc5acu;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[12]);
    int take_branch_227 = condition == 0u;
    if (take_branch_227) {
        goto block_244;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xd0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xd4u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_244: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0xd0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xd4u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_259: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xd0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xd4u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08812268(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 256u;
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
    memory->write(memory->context, sp + 220u, 4u, gpr[17]);
    gpr[17] = gpr[7] | 0u;
    gpr[7] = gpr[6] << 16u;
    gpr[6] = gpr[5] | 0u;
    gpr[11] = memory->read(memory->context, gpr[4] + (768u), 4u);
    gpr[5] = ((gpr[7] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 216u, 4u, gpr[16]);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[16] = gpr[8] | 0u;
    memory->write(memory->context, sp + 224u, 4u, gpr[18]);
    gpr[18] = gpr[6] + (8u);
    gpr[8] = 0x3f800000u;
    memory->write(memory->context, sp + 0xd0u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0xd4u, 4u, fpr[22]);
    memory->write(memory->context, sp + 228u, 4u, gpr[19]);
    memory->write(memory->context, sp + 232u, 4u, gpr[20]);
    memory->write(memory->context, sp + 236u, 4u, gpr[21]);
    memory->write(memory->context, sp + 240u, 4u, gpr[22]);
    memory->write(memory->context, sp + 244u, 4u, gpr[23]);
    memory->write(memory->context, sp + 248u, 4u, gpr[30]);
    fpr[22] = 0u;
    gpr[19] = 0u | 0x0u;
    fpr[12] = gpr[8];
    gpr[12] = gpr[7] & 0x40u;
    fpr[20] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    gpr[30] = sp + (48u);
    gpr[23] = sp + (80u);
    gpr[22] = sp + (176u);
    gpr[21] = sp + (108u);
    gpr[20] = sp + (192u);
    gpr[3] = gpr[9] | 0u;
    gpr[2] = gpr[10] | 0u;
    memory->write(memory->context, sp + 252u, 4u, gpr[31]);
    int take_branch_34 = gpr[12] != 0u;
    if (take_branch_34) {
        gpr[19] = gpr[4] | 0u;
        goto block_36;
    }
    block_36: ;
    gpr[4] = gpr[7] & 0x80u;
    int take_branch_37 = gpr[4] != 0u;
    if (take_branch_37) {
        gpr[19] = memory->read(memory->context, gpr[6] + (308u), 4u);
        goto block_39;
    }
    block_39: ;
    gpr[4] = 0u | 0x4000u;
    int take_branch_40 = gpr[5] != gpr[4];
    if (take_branch_40) {
        fpr[20] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
        goto block_44;
    }
    fpr[20] = mhx_bits32(mhx_float32(fpr[20]) - mhx_float32(fpr[12]));
    goto block_44;
    block_44: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[14] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[16]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) - mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[22]) - mhx_float32(fpr[22]));
    fpr[17] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    memory->write(memory->context, sp + 0xccu, 4u, gpr[3]);
    fpr[18] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    memory->write(memory->context, sp + 0xc8u, 4u, gpr[2]);
    memory->write(memory->context, sp + 0xc4u, 4u, gpr[11]);
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[18]));
    fpr[19] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x48u, 4u, fpr[19]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x44u, 4u, fpr[17]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x50u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x5cu, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x58u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[13]);
    gpr[4] = gpr[11] | 0u;
    gpr[5] = gpr[30] | 0u;
    gpr[6] = gpr[23] | 0u;
    gpr[7] = gpr[3] | 0u;
    gpr[8] = gpr[2] | 0u;
    gpr[9] = gpr[19] | 0u;
    gpr[10] = gpr[22] | 0u;
    gpr[11] = gpr[21] | 0u;
    gpr[31] = 0x088123b4u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[20]);
    const uint32_t arguments_81[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x089081b0u, 0x088123b4u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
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
    int take_branch_83 = gpr[2] == 0u;
    if (take_branch_83) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
        goto block_102;
    }
    fpr[12] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, sp + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
    memory->write(memory->context, sp + 0x64u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[12]);
    gpr[4] = sp + (96u);
    gpr[31] = 0x088123e0u;
    gpr[5] = sp + (148u);
    const uint32_t arguments_92[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_92;
    mhx_floating_registers floating_in_92;
    memcpy(floating_in_92.fpr, fpr, sizeof fpr);
    floating_in_92.condition = condition;
    mhx_floating_return floating_out_92;
    environment->call(memory->context, 0x08926478u, 0x088123e0u, sp, arguments_92, &floating_in_92, &returned_92, &floating_out_92);
    memcpy(fpr, floating_out_92.fpr, sizeof floating_out_92.fpr);
    condition = floating_out_92.condition;
    gpr[1] = returned_92.at;
    gpr[2] = returned_92.v0;
    gpr[3] = returned_92.v1;
    gpr[4] = returned_92.a0;
    gpr[5] = returned_92.a1;
    gpr[6] = returned_92.a2;
    gpr[7] = returned_92.a3;
    gpr[8] = returned_92.t0;
    gpr[9] = returned_92.t1;
    gpr[10] = returned_92.t2;
    gpr[11] = returned_92.t3;
    gpr[12] = returned_92.t4;
    gpr[13] = returned_92.t5;
    gpr[14] = returned_92.t6;
    gpr[15] = returned_92.t7;
    gpr[24] = returned_92.t8;
    gpr[25] = returned_92.t9;
    gpr[4] = 0xb7270000u;
    gpr[4] = gpr[4] | 0xc5acu;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[12]);
    int take_branch_99 = condition != 0u;
    if (take_branch_99) {
        goto block_143;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    block_102: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    fpr[14] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[20]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[16] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[15]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[14]);
    fpr[17] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    fpr[16] = mhx_bits32(mhx_float32(fpr[22]) - mhx_float32(fpr[22]));
    fpr[18] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[19] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[22]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x48u, 4u, fpr[19]);
    memory->write(memory->context, sp + 0x50u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[17]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x58u, 4u, fpr[15]);
    gpr[4] = memory->read(memory->context, sp + (196u), 4u);
    memory->write(memory->context, sp + 0x5cu, 4u, fpr[16]);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[12]);
    gpr[7] = memory->read(memory->context, sp + (204u), 4u);
    gpr[8] = memory->read(memory->context, sp + (200u), 4u);
    gpr[5] = gpr[30] | 0u;
    gpr[6] = gpr[23] | 0u;
    gpr[9] = gpr[19] | 0u;
    gpr[10] = gpr[22] | 0u;
    gpr[11] = gpr[21] | 0u;
    gpr[31] = 0x08812494u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[20]);
    const uint32_t arguments_137[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_137;
    mhx_floating_registers floating_in_137;
    memcpy(floating_in_137.fpr, fpr, sizeof fpr);
    floating_in_137.condition = condition;
    mhx_floating_return floating_out_137;
    environment->call(memory->context, 0x089081b0u, 0x08812494u, sp, arguments_137, &floating_in_137, &returned_137, &floating_out_137);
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
    int take_branch_139 = gpr[2] != 0u;
    if (take_branch_139) {
        fpr[12] = memory->read(memory->context, sp + 0x50u, 4u);
        goto block_158;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    goto block_174;
    block_143: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xd0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xd4u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_158: ;
    fpr[13] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, sp + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
    memory->write(memory->context, sp + 0x64u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[12]);
    gpr[4] = sp + (96u);
    gpr[31] = 0x08812500u;
    gpr[5] = sp + (148u);
    const uint32_t arguments_164[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_164;
    mhx_floating_registers floating_in_164;
    memcpy(floating_in_164.fpr, fpr, sizeof fpr);
    floating_in_164.condition = condition;
    mhx_floating_return floating_out_164;
    environment->call(memory->context, 0x08926478u, 0x08812500u, sp, arguments_164, &floating_in_164, &returned_164, &floating_out_164);
    memcpy(fpr, floating_out_164.fpr, sizeof floating_out_164.fpr);
    condition = floating_out_164.condition;
    gpr[1] = returned_164.at;
    gpr[2] = returned_164.v0;
    gpr[3] = returned_164.v1;
    gpr[4] = returned_164.a0;
    gpr[5] = returned_164.a1;
    gpr[6] = returned_164.a2;
    gpr[7] = returned_164.a3;
    gpr[8] = returned_164.t0;
    gpr[9] = returned_164.t1;
    gpr[10] = returned_164.t2;
    gpr[11] = returned_164.t3;
    gpr[12] = returned_164.t4;
    gpr[13] = returned_164.t5;
    gpr[14] = returned_164.t6;
    gpr[15] = returned_164.t7;
    gpr[24] = returned_164.t8;
    gpr[25] = returned_164.t9;
    gpr[4] = 0xb7270000u;
    gpr[4] = gpr[4] | 0xc5acu;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[12]);
    int take_branch_171 = condition != 0u;
    if (take_branch_171) {
        goto block_259;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    block_174: ;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[20]));
    fpr[14] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[20]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    fpr[16] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[15]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[14]);
    fpr[17] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    fpr[16] = mhx_bits32(mhx_float32(fpr[22]) - mhx_float32(fpr[22]));
    fpr[18] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[19] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[22]);
    fpr[15] = mhx_bits32(mhx_float32(fpr[19]) - mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x48u, 4u, fpr[19]);
    memory->write(memory->context, sp + 0x50u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[17]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[17]) - mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x58u, 4u, fpr[15]);
    gpr[4] = memory->read(memory->context, sp + (196u), 4u);
    memory->write(memory->context, sp + 0x5cu, 4u, fpr[16]);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[12]);
    gpr[7] = memory->read(memory->context, sp + (204u), 4u);
    gpr[8] = memory->read(memory->context, sp + (200u), 4u);
    gpr[5] = gpr[30] | 0u;
    gpr[6] = gpr[23] | 0u;
    gpr[9] = gpr[19] | 0u;
    gpr[10] = gpr[22] | 0u;
    gpr[11] = gpr[21] | 0u;
    gpr[31] = 0x088125b4u;
    memory->write(memory->context, sp + 0x0u, 4u, gpr[20]);
    const uint32_t arguments_209[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_209;
    mhx_floating_registers floating_in_209;
    memcpy(floating_in_209.fpr, fpr, sizeof fpr);
    floating_in_209.condition = condition;
    mhx_floating_return floating_out_209;
    environment->call(memory->context, 0x089081b0u, 0x088125b4u, sp, arguments_209, &floating_in_209, &returned_209, &floating_out_209);
    memcpy(fpr, floating_out_209.fpr, sizeof floating_out_209.fpr);
    condition = floating_out_209.condition;
    gpr[1] = returned_209.at;
    gpr[2] = returned_209.v0;
    gpr[3] = returned_209.v1;
    gpr[4] = returned_209.a0;
    gpr[5] = returned_209.a1;
    gpr[6] = returned_209.a2;
    gpr[7] = returned_209.a3;
    gpr[8] = returned_209.t0;
    gpr[9] = returned_209.t1;
    gpr[10] = returned_209.t2;
    gpr[11] = returned_209.t3;
    gpr[12] = returned_209.t4;
    gpr[13] = returned_209.t5;
    gpr[14] = returned_209.t6;
    gpr[15] = returned_209.t7;
    gpr[24] = returned_209.t8;
    gpr[25] = returned_209.t9;
    int take_branch_211 = gpr[2] == 0u;
    if (take_branch_211) {
        goto block_244;
    }
    fpr[12] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, sp + 0x60u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
    memory->write(memory->context, sp + 0x64u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[12]);
    gpr[4] = sp + (96u);
    gpr[31] = 0x088125e0u;
    gpr[5] = sp + (148u);
    const uint32_t arguments_220[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_220;
    mhx_floating_registers floating_in_220;
    memcpy(floating_in_220.fpr, fpr, sizeof fpr);
    floating_in_220.condition = condition;
    mhx_floating_return floating_out_220;
    environment->call(memory->context, 0x08926478u, 0x088125e0u, sp, arguments_220, &floating_in_220, &returned_220, &floating_out_220);
    memcpy(fpr, floating_out_220.fpr, sizeof floating_out_220.fpr);
    condition = floating_out_220.condition;
    gpr[1] = returned_220.at;
    gpr[2] = returned_220.v0;
    gpr[3] = returned_220.v1;
    gpr[4] = returned_220.a0;
    gpr[5] = returned_220.a1;
    gpr[6] = returned_220.a2;
    gpr[7] = returned_220.a3;
    gpr[8] = returned_220.t0;
    gpr[9] = returned_220.t1;
    gpr[10] = returned_220.t2;
    gpr[11] = returned_220.t3;
    gpr[12] = returned_220.t4;
    gpr[13] = returned_220.t5;
    gpr[14] = returned_220.t6;
    gpr[15] = returned_220.t7;
    gpr[24] = returned_220.t8;
    gpr[25] = returned_220.t9;
    gpr[4] = 0xb7270000u;
    gpr[4] = gpr[4] | 0xc5acu;
    fpr[12] = gpr[4];
    condition = mhx_float32(fpr[0]) < mhx_float32(fpr[12]);
    int take_branch_227 = condition == 0u;
    if (take_branch_227) {
        goto block_244;
    }
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xd0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xd4u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_244: ;
    gpr[2] = 0u | 0u;
    fpr[20] = memory->read(memory->context, sp + 0xd0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xd4u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_259: ;
    gpr[2] = 0u | 0x1u;
    fpr[20] = memory->read(memory->context, sp + 0xd0u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0xd4u, 4u);
    (void)memory->read(memory->context, sp + 216u, 4u);
    (void)memory->read(memory->context, sp + 220u, 4u);
    (void)memory->read(memory->context, sp + 224u, 4u);
    (void)memory->read(memory->context, sp + 228u, 4u);
    (void)memory->read(memory->context, sp + 232u, 4u);
    (void)memory->read(memory->context, sp + 236u, 4u);
    (void)memory->read(memory->context, sp + 240u, 4u);
    (void)memory->read(memory->context, sp + 244u, 4u);
    (void)memory->read(memory->context, sp + 248u, 4u);
    (void)memory->read(memory->context, sp + 252u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08910c7c(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 68u, 4u, gpr[23]);
    gpr[23] = gpr[7] | 0u;
    gpr[7] = memory->read(memory->context, sp + (80u), 4u);
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    gpr[18] = memory->read(memory->context, sp + (84u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[5]);
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[19]);
    memory->write(memory->context, sp + 56u, 4u, gpr[20]);
    memory->write(memory->context, sp + 60u, 4u, gpr[21]);
    memory->write(memory->context, sp + 64u, 4u, gpr[22]);
    memory->write(memory->context, sp + 72u, 4u, gpr[30]);
    gpr[17] = memory->read(memory->context, sp + (88u), 4u);
    gpr[19] = gpr[11] | 0u;
    gpr[20] = gpr[10] | 0u;
    gpr[21] = gpr[9] | 0u;
    gpr[22] = gpr[8] | 0u;
    gpr[16] = gpr[4] | 0u;
    gpr[30] = gpr[6] | 0u;
    memory->write(memory->context, sp + 76u, 4u, gpr[31]);
    gpr[31] = 0x08910cdcu;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[7]);
    const uint32_t arguments_22[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0891154cu, 0x08910cdcu, sp, arguments_22, &returned_22);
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
    int take_branch_24 = gpr[2] != 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_24) {
        goto block_45;
    }
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (76u), 4u);
    gpr[5] = 0u | 0x5u;
    memory->write(memory->context, gpr[4] + 0x30u, 4u, gpr[5]);
    gpr[31] = 0x08910cfcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x089117f0u, 0x08910cfcu, sp, arguments_30, &returned_30);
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
    gpr[5] = memory->read(memory->context, sp + (32u), 4u);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = gpr[30] | 0u;
    gpr[7] = gpr[23] | 0u;
    gpr[8] = gpr[22] | 0u;
    gpr[9] = gpr[21] | 0u;
    gpr[31] = 0x08910d1cu;
    gpr[10] = gpr[20] | 0u;
    const uint32_t arguments_38[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x08911c3cu, 0x08910d1cu, sp, arguments_38, &returned_38);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (76u), 4u);
    int take_branch_41 = gpr[17] == 0u;
    memory->write(memory->context, gpr[4] + 0x5c8u, 4u, gpr[17]);
    if (take_branch_41) {
        goto block_58;
    }
    gpr[5] = memory->read(memory->context, sp + (36u), 4u);
    goto block_64;
    block_45: ;
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    return gpr[2];
    block_58: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (76u), 4u);
    gpr[5] = gpr[16] + (8u);
    gpr[4] = gpr[4] + (76u);
    gpr[31] = 0x08910d78u;
    gpr[6] = 0u | 0x14u;
    const uint32_t arguments_61[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_61;
    environment->call(memory->context, 0x0898c5f4u, 0x08910d78u, sp, arguments_61, &returned_61);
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
    gpr[5] = memory->read(memory->context, sp + (36u), 4u);
    block_64: ;
    gpr[31] = 0x08910d84u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_64[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_64;
    environment->call(memory->context, 0x08912598u, 0x08910d84u, sp, arguments_64, &returned_64);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x08910d94u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_68[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_68;
    environment->call(memory->context, 0x08911fe4u, 0x08910d94u, sp, arguments_68, &returned_68);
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
    memory->write(memory->context, gpr[16] + 0x30u, 4u, gpr[19]);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, gpr[18]);
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    return gpr[2];
}

uint32_t mhx_08910940(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 96u;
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[18]);
    memory->write(memory->context, sp + 60u, 4u, gpr[19]);
    memory->write(memory->context, sp + 64u, 4u, gpr[20]);
    memory->write(memory->context, sp + 68u, 4u, gpr[21]);
    memory->write(memory->context, sp + 76u, 4u, gpr[23]);
    memory->write(memory->context, sp + 80u, 4u, gpr[30]);
    gpr[16] = gpr[11] | 0u;
    gpr[17] = gpr[10] | 0u;
    gpr[18] = gpr[9] | 0u;
    gpr[19] = gpr[8] | 0u;
    gpr[20] = gpr[7] | 0u;
    gpr[21] = gpr[6] | 0u;
    gpr[30] = memory->read(memory->context, sp + (96u), 4u);
    gpr[23] = gpr[4] | 0u;
    memory->write(memory->context, sp + 72u, 4u, gpr[22]);
    memory->write(memory->context, sp + 84u, 4u, gpr[31]);
    gpr[31] = 0x08910994u;
    gpr[22] = gpr[5] | 0u;
    const uint32_t arguments_19[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0891154cu, 0x08910994u, sp, arguments_19, &returned_19);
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
    int take_branch_21 = gpr[2] == 0u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_21) {
        goto block_36;
    }
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    return gpr[2];
    block_36: ;
    memory->write(memory->context, gpr[23] + 0x1cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[23] + (76u), 4u);
    gpr[5] = 0u | 0x3u;
    memory->write(memory->context, gpr[4] + 0x30u, 4u, gpr[5]);
    gpr[31] = 0x089109e8u;
    gpr[4] = gpr[23] | 0u;
    const uint32_t arguments_40[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x089117f0u, 0x089109e8u, sp, arguments_40, &returned_40);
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
    gpr[4] = gpr[23] | 0u;
    gpr[5] = gpr[22] | 0u;
    gpr[6] = gpr[21] | 0u;
    gpr[7] = gpr[20] | 0u;
    gpr[8] = gpr[19] | 0u;
    gpr[31] = 0x08910a04u;
    gpr[9] = gpr[18] | 0u;
    const uint32_t arguments_47[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_47;
    environment->call(memory->context, 0x08911af0u, 0x08910a04u, sp, arguments_47, &returned_47);
    gpr[1] = returned_47.at;
    gpr[2] = returned_47.v0;
    gpr[3] = returned_47.v1;
    gpr[4] = returned_47.a0;
    gpr[5] = returned_47.a1;
    gpr[6] = returned_47.a2;
    gpr[7] = returned_47.a3;
    gpr[8] = returned_47.t0;
    gpr[9] = returned_47.t1;
    gpr[10] = returned_47.t2;
    gpr[11] = returned_47.t3;
    gpr[12] = returned_47.t4;
    gpr[13] = returned_47.t5;
    gpr[14] = returned_47.t6;
    gpr[15] = returned_47.t7;
    gpr[24] = returned_47.t8;
    gpr[25] = returned_47.t9;
    gpr[6] = sp + (32u);
    gpr[7] = sp + (36u);
    gpr[8] = sp + (40u);
    gpr[9] = sp + (44u);
    gpr[4] = gpr[23] | 0u;
    gpr[31] = 0x08910a20u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_54[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_54;
    environment->call(memory->context, 0x08911f34u, 0x08910a20u, sp, arguments_54, &returned_54);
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
    gpr[4] = gpr[23] | 0u;
    gpr[31] = 0x08910a2cu;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_57[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_57;
    environment->call(memory->context, 0x08912598u, 0x08910a2cu, sp, arguments_57, &returned_57);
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
    gpr[4] = gpr[23] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x08910a3cu;
    gpr[6] = gpr[30] | 0u;
    const uint32_t arguments_61[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_61;
    environment->call(memory->context, 0x08911fe4u, 0x08910a3cu, sp, arguments_61, &returned_61);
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
    memory->write(memory->context, gpr[23] + 0x30u, 4u, gpr[17]);
    memory->write(memory->context, gpr[23] + 0x34u, 4u, gpr[30]);
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    return gpr[2];
}

uint32_t mhx_08966230(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 112u;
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t visits_28 = 0u;
    uint32_t visits_83 = 0u;
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[6]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[8]);
    gpr[6] = (memory->read(memory->context, gpr[4] + (504u), 1u) & 0xffu);
    memory->write(memory->context, sp + 96u, 4u, gpr[30]);
    gpr[30] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[5]);
    memory->write(memory->context, sp + 80u, 4u, gpr[20]);
    gpr[5] = gpr[30] < gpr[6];
    gpr[20] = gpr[4] | 0u;
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    memory->write(memory->context, sp + 72u, 4u, gpr[18]);
    memory->write(memory->context, sp + 76u, 4u, gpr[19]);
    memory->write(memory->context, sp + 84u, 4u, gpr[21]);
    memory->write(memory->context, sp + 88u, 4u, gpr[22]);
    memory->write(memory->context, sp + 92u, 4u, gpr[23]);
    memory->write(memory->context, sp + 100u, 4u, gpr[31]);
    int take_branch_23 = gpr[5] == 0u;
    gpr[6] = 0x089d0000u;
    if (take_branch_23) {
        goto block_112;
    }
    gpr[21] = gpr[6] - 27376u;
    gpr[22] = sp + (48u);
    gpr[23] = 0u | 0x0u;
    block_28: ;
    if (++visits_28 > 32u) abort();
    gpr[19] = memory->read(memory->context, gpr[20] + (480u), 4u);
    gpr[19] = gpr[19] + gpr[23];
    gpr[18] = memory->read(memory->context, gpr[19] + (1364u), 4u);
    gpr[4] = gpr[18] & 0x8u;
    int take_branch_32 = gpr[4] == 0u;
    gpr[4] = gpr[18] & 0x2u;
    if (take_branch_32) {
        goto block_107;
    }
    gpr[4] = gpr[4] >> 1u;
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[4] + gpr[21];
    gpr[5] = (memory->read(memory->context, gpr[20] + (506u), 1u) & 0xffu);
    gpr[6] = gpr[18] & 0x1u;
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[6] = gpr[6] << 6u;
    gpr[5] = gpr[5] << 6u;
    gpr[6] = gpr[20] + gpr[6];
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
    gpr[4] = (memory->read(memory->context, gpr[20] + (505u), 1u) & 0xffu);
    gpr[18] = 0u | 0x0u;
    gpr[4] = gpr[18] < gpr[4];
    int take_branch_80 = gpr[4] == 0u;
    gpr[16] = 0u | 0x0u;
    if (take_branch_80) {
        goto block_107;
    }
    gpr[17] = 0u | 0x0u;
    block_83: ;
    if (++visits_83 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[19] + (1344u), 4u);
    gpr[5] = gpr[4] + gpr[16];
    gpr[5] = memory->read(memory->context, gpr[5] + (224u), 4u);
    gpr[5] = gpr[5] & 0x1u;
    int take_branch_87 = gpr[5] == 0u;
    if (take_branch_87) {
        gpr[4] = (memory->read(memory->context, gpr[20] + (505u), 1u) & 0xffu);
        goto block_102;
    }
    gpr[5] = memory->read(memory->context, gpr[19] + (1364u), 4u);
    gpr[6] = memory->read(memory->context, gpr[20] + (484u), 4u);
    gpr[5] = gpr[5] & 0x2u;
    gpr[5] = gpr[5] >> 1u;
    gpr[7] = gpr[5] << 2u;
    gpr[5] = gpr[6] + gpr[17];
    gpr[6] = gpr[4] + gpr[16];
    gpr[4] = gpr[7] + gpr[21];
    gpr[7] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x089663c4u;
    gpr[8] = gpr[22] | 0u;
    const uint32_t arguments_99[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_99;
    environment->call(memory->context, 0x0896a668u, 0x089663c4u, sp, arguments_99, &returned_99);
    gpr[1] = returned_99.at;
    gpr[2] = returned_99.v0;
    gpr[3] = returned_99.v1;
    gpr[4] = returned_99.a0;
    gpr[5] = returned_99.a1;
    gpr[6] = returned_99.a2;
    gpr[7] = returned_99.a3;
    gpr[8] = returned_99.t0;
    gpr[9] = returned_99.t1;
    gpr[10] = returned_99.t2;
    gpr[11] = returned_99.t3;
    gpr[12] = returned_99.t4;
    gpr[13] = returned_99.t5;
    gpr[14] = returned_99.t6;
    gpr[15] = returned_99.t7;
    gpr[24] = returned_99.t8;
    gpr[25] = returned_99.t9;
    gpr[4] = (memory->read(memory->context, gpr[20] + (505u), 1u) & 0xffu);
    block_102: ;
    gpr[18] = gpr[18] + (1u);
    gpr[16] = gpr[16] + (256u);
    gpr[4] = gpr[18] < gpr[4];
    int take_branch_105 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (144u);
    if (take_branch_105) {
        goto block_83;
    }
    block_107: ;
    gpr[4] = (memory->read(memory->context, gpr[20] + (504u), 1u) & 0xffu);
    gpr[30] = gpr[30] + (1u);
    gpr[4] = gpr[30] < gpr[4];
    int take_branch_110 = gpr[4] != 0u;
    gpr[23] = gpr[23] + (1424u);
    if (take_branch_110) {
        goto block_28;
    }
    block_112: ;
    gpr[4] = (memory->read(memory->context, gpr[20] + (506u), 1u) & 0xffu);
    gpr[6] = 0x089d0000u;
    gpr[6] = memory->read(memory->context, gpr[6] - 27376u, 4u);
    gpr[5] = gpr[20] + (208u);
    gpr[4] = gpr[4] << 6u;
    gpr[7] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[4] = gpr[6] + gpr[4];
    gpr[6] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[8] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[5] + (16u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[5] + (20u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[5] + (24u), 4u);
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[5] + (28u), 4u);
    memory->write(memory->context, gpr[4] + 0x14u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[5] + (32u), 4u);
    memory->write(memory->context, gpr[4] + 0x18u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[5] + (36u), 4u);
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[5] + (40u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[5] + (44u), 4u);
    memory->write(memory->context, gpr[4] + 0x24u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[5] + (48u), 4u);
    memory->write(memory->context, gpr[4] + 0x28u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[5] + (52u), 4u);
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, gpr[8]);
    gpr[8] = memory->read(memory->context, gpr[5] + (56u), 4u);
    memory->write(memory->context, gpr[4] + 0x30u, 4u, gpr[7]);
    gpr[5] = memory->read(memory->context, gpr[5] + (60u), 4u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x38u, 4u, gpr[8]);
    memory->write(memory->context, gpr[4] + 0x3cu, 4u, gpr[5]);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    return gpr[2];
}

uint32_t mhx_0891d6c0(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t visits_24 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0x089d0000u;
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[17] = gpr[17] + (14412u);
    gpr[19] = 0x089d0000u;
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 48u, 4u, gpr[30]);
    gpr[21] = gpr[17] - 16u;
    gpr[30] = gpr[17] + (16u);
    gpr[4] = 0u | 0x0u;
    gpr[20] = gpr[19] + (14924u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    memory->write(memory->context, sp + 44u, 4u, gpr[23]);
    gpr[16] = 0u | 0x0u;
    gpr[22] = 0u | 0x1fu;
    gpr[18] = gpr[17] | 0u;
    gpr[21] = gpr[4] + gpr[21];
    gpr[30] = gpr[4] + gpr[30];
    gpr[23] = gpr[20] + (16u);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    block_24: ;
    if (++visits_24 > 32u) abort();
    int take_branch_24 = gpr[16] != 0u;
    memory->write(memory->context, gpr[18] + 0x0u, 2u, gpr[16] & 0xffffu);
    if (take_branch_24) {
        goto block_28;
    }
    gpr[4] = gpr[20] | 0u;
    goto block_29;
    block_28: ;
    gpr[4] = gpr[21] | 0u;
    block_29: ;
    int take_branch_29 = gpr[16] != gpr[22];
    memory->write(memory->context, gpr[18] + 0x8u, 4u, gpr[4]);
    if (take_branch_29) {
        goto block_33;
    }
    gpr[4] = gpr[23] | 0u;
    goto block_34;
    block_33: ;
    gpr[4] = gpr[30] | 0u;
    block_34: ;
    memory->write(memory->context, gpr[18] + 0xcu, 4u, gpr[4]);
    gpr[31] = 0x0891d754u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_35[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x0891db24u, 0x0891d754u, sp, arguments_35, &returned_35);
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
    memory->write(memory->context, gpr[18] + 0x4u, 4u, gpr[2]);
    gpr[16] = gpr[16] + (1u);
    gpr[18] = gpr[18] + (16u);
    gpr[21] = gpr[21] + (16u);
    gpr[4] = (gpr[16] ^ 0x80000000u) < 0x80000020u;
    int take_branch_42 = gpr[4] != 0u;
    gpr[30] = gpr[30] + (16u);
    if (take_branch_42) {
        goto block_24;
    }
    gpr[4] = 0u - 1u;
    memory->write(memory->context, gpr[19] + 0x3a4cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[20] + 0x8u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0xcu, 4u, gpr[17]);
    memory->write(memory->context, gpr[20] + 0x4u, 4u, 0u);
    gpr[5] = gpr[17] + (496u);
    memory->write(memory->context, gpr[20] + 0x10u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[20] + 0x18u, 4u, gpr[5]);
    memory->write(memory->context, gpr[20] + 0x1cu, 4u, 0u);
    gpr[6] = 0x089d0000u;
    memory->write(memory->context, gpr[20] + 0x14u, 4u, 0u);
    gpr[5] = gpr[6] + (14956u);
    memory->write(memory->context, gpr[6] + 0x3a6cu, 2u, gpr[4] & 0xffffu);
    gpr[6] = gpr[5] + (16u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, 0u);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, 0u);
    memory->write(memory->context, gpr[5] + 0x10u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[5]);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, 0u);
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, gpr[5] + 0x14u, 4u, 0u);
    memory->write(memory->context, gpr[4] + 0x3a8cu, 4u, 0u);
    gpr[7] = 0u | 0x20u;
    gpr[4] = gpr[4] + (14988u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[7]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[20]);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[23]);
    gpr[7] = 0u | 0x1u;
    gpr[4] = 0x089d0000u;
    gpr[8] = gpr[4] + (15004u);
    memory->write(memory->context, gpr[4] + 0x3a9cu, 4u, gpr[7]);
    memory->write(memory->context, gpr[8] + 0x4u, 4u, 0u);
    memory->write(memory->context, gpr[8] + 0x8u, 4u, gpr[5]);
    memory->write(memory->context, gpr[8] + 0xcu, 4u, gpr[6]);
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    return gpr[2];
}

uint32_t mhx_08960640(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t visits_25 = 0u;
    uint32_t visits_62 = 0u;
    uint32_t visits_84 = 0u;
    memory->write(memory->context, sp + 68u, 4u, gpr[30]);
    gpr[30] = gpr[5] | 0u;
    gpr[5] = (memory->read(memory->context, gpr[30] + (1u), 1u) & 0xffu);
    gpr[7] = gpr[6] | 0u;
    gpr[6] = gpr[5] << 4u;
    gpr[8] = gpr[4] | 0u;
    gpr[4] = gpr[6] + gpr[6];
    gpr[4] = gpr[6] + gpr[4];
    gpr[6] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[8]);
    gpr[4] = gpr[4] + (112u);
    gpr[9] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    memory->write(memory->context, sp + 48u, 4u, gpr[19]);
    memory->write(memory->context, sp + 52u, 4u, gpr[20]);
    memory->write(memory->context, sp + 56u, 4u, gpr[21]);
    memory->write(memory->context, sp + 60u, 4u, gpr[22]);
    memory->write(memory->context, sp + 64u, 4u, gpr[23]);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    int take_branch_22 = gpr[9] == 0u;
    memory->write(memory->context, sp + 0x18u, 4u, gpr[7]);
    if (take_branch_22) {
        goto block_38;
    }
    gpr[7] = memory->read(memory->context, gpr[30] + (20u), 4u);
    block_25: ;
    if (++visits_25 > 32u) abort();
    gpr[8] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[8] = (memory->read(memory->context, gpr[8] + (12u), 1u) & 0xffu);
    gpr[6] = gpr[6] + (1u);
    gpr[9] = gpr[8] << 4u;
    gpr[9] = gpr[9] - gpr[8];
    gpr[9] = gpr[9] - gpr[8];
    gpr[8] = gpr[9] - gpr[8];
    gpr[8] = gpr[8] + (3u);
    gpr[8] = gpr[8] << 2u;
    gpr[4] = gpr[4] + gpr[8];
    gpr[8] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_36 = gpr[8] != 0u;
    gpr[7] = gpr[7] + (8u);
    if (take_branch_36) {
        goto block_25;
    }
    block_38: ;
    gpr[5] = gpr[4] + (8u);
    gpr[4] = 0x08a30000u;
    gpr[31] = 0x089606e8u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_40[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x08925928u, 0x089606e8u, sp, arguments_40, &returned_40);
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
    gpr[5] = gpr[30] + (80u);
    if (take_branch_43) {
        goto block_49;
    }
    gpr[6] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    gpr[7] = 0u | 0xeu;
    goto block_62;
    block_49: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    return gpr[2];
    block_62: ;
    if (++visits_62 > 32u) abort();
    gpr[8] = gpr[5] + gpr[6];
    gpr[9] = memory->read(memory->context, gpr[8] + (0u), 4u);
    gpr[8] = memory->read(memory->context, gpr[8] + (4u), 4u);
    gpr[10] = gpr[4] + gpr[6];
    memory->write(memory->context, gpr[10] + 0x0u, 4u, gpr[9]);
    memory->write(memory->context, gpr[10] + 0x4u, 4u, gpr[8]);
    gpr[7] = gpr[7] - 1u;
    int take_branch_69 = gpr[7] != 0u;
    gpr[6] = gpr[6] + (8u);
    if (take_branch_69) {
        goto block_62;
    }
    gpr[5] = (memory->read(memory->context, gpr[30] + (1u), 1u) & 0xffu);
    gpr[18] = 0u | 0x0u;
    gpr[5] = (gpr[18] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_74 = gpr[5] == 0u;
    gpr[4] = gpr[4] + (112u);
    if (take_branch_74) {
        goto block_142;
    }
    gpr[21] = 0x01000000u;
    gpr[17] = 0u | 0x0u;
    gpr[16] = 0u | 0x0u;
    gpr[21] = gpr[21] - 1u;
    gpr[23] = 0xff000000u;
    gpr[22] = 0x10000000u;
    gpr[20] = 0x0a000000u;
    gpr[19] = 0xff000000u;
    block_84: ;
    if (++visits_84 > 32u) abort();
    memory->write(memory->context, sp + 0x20u, 4u, gpr[16]);
    gpr[6] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[30] + (20u), 4u);
    gpr[5] = memory->read(memory->context, gpr[30] + (12u), 4u);
    gpr[4] = gpr[4] + gpr[17];
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[17]);
    gpr[17] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[4] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[5] = gpr[17] | 0u;
    gpr[16] = gpr[4] + gpr[16];
    gpr[31] = 0x089607c0u;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    const uint32_t arguments_94[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_94;
    environment->call(memory->context, 0x089608c8u, 0x089607c0u, sp, arguments_94, &returned_94);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (8u), 4u);
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (12u), 4u);
    memory->write(memory->context, gpr[2] + 0x4u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (16u), 4u);
    memory->write(memory->context, gpr[2] + 0x8u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (20u), 4u);
    memory->write(memory->context, gpr[2] + 0xcu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (24u), 4u);
    memory->write(memory->context, gpr[2] + 0x10u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (28u), 4u);
    memory->write(memory->context, gpr[2] + 0x14u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (32u), 4u);
    memory->write(memory->context, gpr[2] + 0x18u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (36u), 4u);
    memory->write(memory->context, gpr[2] + 0x1cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[16] + (40u), 4u);
    memory->write(memory->context, gpr[2] + 0x20u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[16] + (44u), 4u);
    memory->write(memory->context, gpr[2] + 0x24u, 4u, gpr[4]);
    memory->write(memory->context, gpr[2] + 0x28u, 4u, gpr[5]);
    memory->write(memory->context, gpr[2] + 0x2cu, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[5] = gpr[2] + (48u);
    gpr[4] = gpr[4] & gpr[23];
    gpr[4] = gpr[4] >> 8u;
    gpr[4] = gpr[4] | gpr[22];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[5] = gpr[5] + (4u);
    gpr[4] = gpr[4] & gpr[21];
    gpr[4] = gpr[4] | gpr[20];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[5] + (4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[19]);
    gpr[5] = (memory->read(memory->context, gpr[30] + (1u), 1u) & 0xffu);
    gpr[17] = memory->read(memory->context, sp + (28u), 4u);
    gpr[16] = memory->read(memory->context, sp + (32u), 4u);
    gpr[18] = gpr[18] + (1u);
    gpr[4] = gpr[4] + (4u);
    gpr[17] = gpr[17] + (8u);
    gpr[5] = (gpr[18] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_140 = gpr[5] != 0u;
    gpr[16] = gpr[16] + (48u);
    if (take_branch_140) {
        goto block_84;
    }
    block_142: ;
    gpr[5] = memory->read(memory->context, sp + (24u), 4u);
    gpr[6] = 0x0f000000u;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    gpr[4] = gpr[4] + (4u);
    gpr[5] = 0x0c000000u;
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[2] = memory->read(memory->context, sp + (20u), 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    return gpr[2];
}

uint32_t mhx_08986a1c(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t visits_62 = 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[11]);
    gpr[20] = gpr[6] | 0u;
    gpr[6] = memory->read(memory->context, sp + (64u), 4u);
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[19]);
    memory->write(memory->context, sp + 44u, 4u, gpr[21]);
    memory->write(memory->context, sp + 48u, 4u, gpr[22]);
    gpr[21] = gpr[4] | 0u;
    gpr[16] = gpr[10] | 0u;
    gpr[17] = gpr[9] | 0u;
    gpr[18] = gpr[8] | 0u;
    gpr[19] = gpr[7] | 0u;
    gpr[22] = gpr[5] | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[6]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x08986a70u;
    gpr[4] = 0u | 0xa4u;
    const uint32_t arguments_19[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x089864c0u, 0x08986a70u, sp, arguments_19, &returned_19);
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
    gpr[4] = 0x089d0000u;
    gpr[6] = memory->read(memory->context, gpr[4] - 25032u, 4u);
    gpr[5] = gpr[2] | 0u;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0xffff9e38u, 4u, gpr[5]);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[21]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[22]);
    memory->write(memory->context, gpr[5] + 0xcu, 1u, gpr[20] & 0xffu);
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[19]);
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[18]);
    memory->write(memory->context, gpr[5] + 0x32u, 1u, gpr[17] & 0xffu);
    gpr[6] = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[16]);
    memory->write(memory->context, gpr[5] + 0x1cu, 4u, 0u);
    memory->write(memory->context, gpr[5] + 0x24u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x28u, 4u, 0u);
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    int take_branch_38 = gpr[4] == 0u;
    if (take_branch_38) {
        gpr[7] = memory->read(memory->context, gpr[5] + (40u), 4u);
        goto block_45;
    }
    gpr[7] = memory->read(memory->context, gpr[6] + (40u), 4u);
    gpr[7] = gpr[7] + (1u);
    memory->write(memory->context, gpr[6] + 0x28u, 4u, gpr[7]);
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    goto block_48;
    block_45: ;
    gpr[6] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[7] = gpr[7] + (1u);
    memory->write(memory->context, gpr[5] + 0x28u, 4u, gpr[7]);
    block_48: ;
    memory->write(memory->context, gpr[5] + 0x2cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[5] + 0x2eu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[5] + 0x2du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[5] + 0x2fu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[5] + 0x31u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[5] + 0x30u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[5] + 0x34u, 4u, 0u);
    memory->write(memory->context, gpr[5] + 0x38u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x089d0000u;
    gpr[4] = memory->read(memory->context, gpr[4] - 24916u, 4u);
    int take_branch_59 = gpr[4] == 0u;
    if (take_branch_59) {
        goto block_70;
    }
    gpr[7] = (memory->read(memory->context, gpr[4] + (4u), 1u) & 0xffu);
    block_62: ;
    if (++visits_62 > 32u) abort();
    int take_branch_62 = gpr[7] != 0u;
    if (take_branch_62) {
        gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
        goto block_68;
    }
    gpr[7] = memory->read(memory->context, gpr[4] + (104u), 4u);
    int take_branch_65 = gpr[7] == 0u;
    if (take_branch_65) {
        goto block_70;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    block_68: ;
    int take_branch_68 = gpr[4] != 0u;
    if (take_branch_68) {
        gpr[7] = (memory->read(memory->context, gpr[4] + (4u), 1u) & 0xffu);
        goto block_62;
    }
    block_70: ;
    int take_branch_70 = gpr[6] == 0u;
    memory->write(memory->context, gpr[5] + 0x20u, 4u, gpr[4]);
    if (take_branch_70) {
        goto block_77;
    }
    gpr[6] = memory->read(memory->context, gpr[6] + (32u), 4u);
    int take_branch_73 = gpr[6] != gpr[4];
    if (take_branch_73) {
        goto block_77;
    }
    gpr[31] = 0x08986b50u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_75[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_75;
    environment->call(memory->context, 0x08986950u, 0x08986b50u, sp, arguments_75, &returned_75);
    gpr[1] = returned_75.at;
    gpr[2] = returned_75.v0;
    gpr[3] = returned_75.v1;
    gpr[4] = returned_75.a0;
    gpr[5] = returned_75.a1;
    gpr[6] = returned_75.a2;
    gpr[7] = returned_75.a3;
    gpr[8] = returned_75.t0;
    gpr[9] = returned_75.t1;
    gpr[10] = returned_75.t2;
    gpr[11] = returned_75.t3;
    gpr[12] = returned_75.t4;
    gpr[13] = returned_75.t5;
    gpr[14] = returned_75.t6;
    gpr[15] = returned_75.t7;
    gpr[24] = returned_75.t8;
    gpr[25] = returned_75.t9;
    block_77: ;
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    return gpr[2];
}

uint32_t mhx_0897c254(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x34u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[6]);
    gpr[5] = memory->read(memory->context, sp + (64u), 4u);
    memory->write(memory->context, sp + 0x38u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (68u), 4u);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, sp + (72u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x18u;
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    gpr[31] = 0x0897c2a4u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_18[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08925928u, 0x0897c2a4u, sp, arguments_18, &returned_18);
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
    gpr[3] = memory->read(memory->context, sp + (16u), 4u);
    gpr[12] = memory->read(memory->context, sp + (20u), 4u);
    gpr[13] = memory->read(memory->context, sp + (24u), 4u);
    gpr[4] = memory->read(memory->context, sp + (28u), 4u);
    gpr[5] = memory->read(memory->context, sp + (32u), 4u);
    gpr[6] = memory->read(memory->context, sp + (36u), 4u);
    gpr[7] = memory->read(memory->context, sp + (40u), 4u);
    gpr[8] = memory->read(memory->context, sp + (44u), 4u);
    gpr[9] = memory->read(memory->context, sp + (48u), 4u);
    gpr[10] = memory->read(memory->context, sp + (52u), 4u);
    int take_branch_30 = gpr[2] == 0u;
    gpr[11] = memory->read(memory->context, sp + (56u), 4u);
    if (take_branch_30) {
        goto block_78;
    }
    int take_branch_32 = (gpr[10] ^ 0x80000000u) < 0x80000000u;
    gpr[14] = gpr[2] | 0u;
    if (take_branch_32) {
        goto block_38;
    }
    gpr[14] = 0x21000000u;
    gpr[10] = gpr[10] | gpr[14];
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[10]);
    gpr[14] = gpr[2] + (4u);
    block_38: ;
    gpr[10] = gpr[9] | gpr[8];
    gpr[10] = gpr[10] | gpr[7];
    int take_branch_40 = (gpr[10] ^ 0x80000000u) < 0x80000000u;
    gpr[8] = gpr[8] << 4u;
    if (take_branch_40) {
        goto block_49;
    }
    gpr[8] = gpr[8] | gpr[9];
    gpr[7] = gpr[7] << 8u;
    gpr[9] = 0xdf000000u;
    gpr[7] = gpr[7] | gpr[9];
    gpr[7] = gpr[8] | gpr[7];
    memory->write(memory->context, gpr[14] + 0x0u, 4u, gpr[7]);
    gpr[14] = gpr[14] + (4u);
    block_49: ;
    gpr[7] = gpr[5] | gpr[6];
    gpr[7] = gpr[7] | gpr[5];
    int take_branch_51 = (gpr[7] ^ 0x80000000u) < 0x80000000u;
    gpr[5] = gpr[5] << 8u;
    if (take_branch_51) {
        goto block_60;
    }
    gpr[5] = gpr[5] | gpr[6];
    gpr[4] = gpr[4] << 16u;
    gpr[6] = 0xe0000000u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[14] + 0x0u, 4u, gpr[4]);
    gpr[14] = gpr[14] + (4u);
    block_60: ;
    gpr[4] = gpr[12] | gpr[13];
    gpr[4] = gpr[4] | gpr[12];
    int take_branch_62 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = gpr[12] << 8u;
    if (take_branch_62) {
        goto block_71;
    }
    gpr[5] = gpr[3] << 16u;
    gpr[6] = 0xe1000000u;
    gpr[4] = gpr[4] | gpr[13];
    gpr[5] = gpr[5] | gpr[6];
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[14] + 0x0u, 4u, gpr[4]);
    gpr[14] = gpr[14] + (4u);
    block_71: ;
    int take_branch_71 = gpr[14] == gpr[2];
    gpr[4] = 0x08a30000u;
    if (take_branch_71) {
        goto block_78;
    }
    gpr[5] = gpr[2] | 0u;
    gpr[6] = gpr[14] | 0u;
    gpr[7] = gpr[11] | 0u;
    gpr[31] = 0x0897c38cu;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_76[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_76;
    environment->call(memory->context, 0x0895cf00u, 0x0897c38cu, sp, arguments_76, &returned_76);
    gpr[1] = returned_76.at;
    gpr[2] = returned_76.v0;
    gpr[3] = returned_76.v1;
    gpr[4] = returned_76.a0;
    gpr[5] = returned_76.a1;
    gpr[6] = returned_76.a2;
    gpr[7] = returned_76.a3;
    gpr[8] = returned_76.t0;
    gpr[9] = returned_76.t1;
    gpr[10] = returned_76.t2;
    gpr[11] = returned_76.t3;
    gpr[12] = returned_76.t4;
    gpr[13] = returned_76.t5;
    gpr[14] = returned_76.t6;
    gpr[15] = returned_76.t7;
    gpr[24] = returned_76.t8;
    gpr[25] = returned_76.t9;
    block_78: ;
    (void)memory->read(memory->context, sp + 60u, 4u);
    return gpr[2];
}

uint32_t mhx_0897bdfc(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 0x14u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[10]);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[8]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    gpr[5] = memory->read(memory->context, sp + (64u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x18u;
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    gpr[31] = 0x0897be3cu;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_14[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08925928u, 0x0897be3cu, sp, arguments_14, &returned_14);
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
    gpr[3] = memory->read(memory->context, sp + (16u), 4u);
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    gpr[5] = memory->read(memory->context, sp + (24u), 4u);
    gpr[6] = memory->read(memory->context, sp + (28u), 4u);
    gpr[7] = memory->read(memory->context, sp + (32u), 4u);
    gpr[8] = memory->read(memory->context, sp + (36u), 4u);
    gpr[9] = memory->read(memory->context, sp + (40u), 4u);
    gpr[10] = memory->read(memory->context, sp + (44u), 4u);
    int take_branch_24 = gpr[2] == 0u;
    gpr[11] = memory->read(memory->context, sp + (48u), 4u);
    if (take_branch_24) {
        goto block_66;
    }
    int take_branch_26 = (gpr[10] ^ 0x80000000u) < 0x80000000u;
    gpr[12] = gpr[2] | 0u;
    if (take_branch_26) {
        goto block_32;
    }
    gpr[12] = 0x27000000u;
    gpr[10] = gpr[10] | gpr[12];
    memory->write(memory->context, gpr[2] + 0x0u, 4u, gpr[10]);
    gpr[12] = gpr[2] + (4u);
    block_32: ;
    int take_branch_32 = (gpr[9] ^ 0x80000000u) < 0x80000000u;
    gpr[10] = 0xd8000000u;
    if (take_branch_32) {
        goto block_37;
    }
    gpr[9] = gpr[9] | gpr[10];
    memory->write(memory->context, gpr[12] + 0x0u, 4u, gpr[9]);
    gpr[12] = gpr[12] + (4u);
    block_37: ;
    gpr[9] = gpr[7] | gpr[8];
    gpr[9] = gpr[9] | gpr[6];
    int take_branch_39 = (gpr[9] ^ 0x80000000u) < 0x80000000u;
    gpr[7] = gpr[7] << 8u;
    if (take_branch_39) {
        goto block_48;
    }
    gpr[7] = gpr[7] | gpr[8];
    gpr[6] = gpr[6] << 16u;
    gpr[8] = 0xd9000000u;
    gpr[6] = gpr[6] | gpr[8];
    gpr[6] = gpr[7] | gpr[6];
    memory->write(memory->context, gpr[12] + 0x0u, 4u, gpr[6]);
    gpr[12] = gpr[12] + (4u);
    block_48: ;
    gpr[6] = gpr[4] | gpr[5];
    gpr[6] = gpr[6] | gpr[3];
    int take_branch_50 = (gpr[6] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = gpr[4] << 8u;
    if (take_branch_50) {
        goto block_59;
    }
    gpr[4] = gpr[4] | gpr[5];
    gpr[6] = gpr[3] << 16u;
    gpr[5] = 0xda000000u;
    gpr[5] = gpr[6] | gpr[5];
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[12] + 0x0u, 4u, gpr[4]);
    gpr[12] = gpr[12] + (4u);
    block_59: ;
    int take_branch_59 = gpr[12] == gpr[2];
    gpr[4] = 0x08a30000u;
    if (take_branch_59) {
        goto block_66;
    }
    gpr[5] = gpr[2] | 0u;
    gpr[6] = gpr[12] | 0u;
    gpr[7] = gpr[11] | 0u;
    gpr[31] = 0x0897bf04u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_64[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_64;
    environment->call(memory->context, 0x0895cf00u, 0x0897bf04u, sp, arguments_64, &returned_64);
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
    block_66: ;
    (void)memory->read(memory->context, sp + 52u, 4u);
    return gpr[2];
}

uint32_t mhx_08826de8(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[4] = gpr[5] << 16u;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[6] << 16u;
    memory->write(memory->context, sp + 0x2eu, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[7] & 0xffffu;
    memory->write(memory->context, sp + 0x2cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[8] & 0xffffu;
    memory->write(memory->context, sp + 0x28u, 4u, gpr[5]);
    gpr[5] = gpr[9] << 16u;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[10] << 16u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = memory->read(memory->context, sp + (88u), 4u);
    gpr[6] = gpr[11] & 0xffu;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x18u, 1u, gpr[6] & 0xffu);
    gpr[4] = gpr[5] & 0xffu;
    gpr[5] = memory->read(memory->context, sp + (80u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, gpr[4]);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    gpr[16] = memory->read(memory->context, sp + (84u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x64u;
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[18]);
    memory->write(memory->context, sp + 60u, 4u, gpr[19]);
    memory->write(memory->context, sp + 64u, 4u, gpr[20]);
    memory->write(memory->context, sp + 68u, 4u, gpr[21]);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    gpr[31] = 0x08826e78u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_34[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x08925928u, 0x08826e78u, sp, arguments_34, &returned_34);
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
    gpr[17] = gpr[2] | 0u;
    gpr[2] = memory->read(memory->context, sp + (16u), 4u);
    gpr[11] = memory->read(memory->context, sp + (20u), 4u);
    gpr[10] = (memory->read(memory->context, sp + (24u), 1u) & 0xffu);
    gpr[9] = memory->read(memory->context, sp + (28u), 4u);
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    gpr[7] = memory->read(memory->context, sp + (36u), 4u);
    gpr[6] = memory->read(memory->context, sp + (40u), 4u);
    gpr[5] = ((memory->read(memory->context, sp + (44u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    int take_branch_45 = gpr[17] == 0u;
    gpr[4] = ((memory->read(memory->context, sp + (46u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_45) {
        goto block_174;
    }
    memory->write(memory->context, gpr[17] + 0x8u, 2u, gpr[4] & 0xffffu);
    gpr[3] = 0u | 0xfff7u;
    memory->write(memory->context, gpr[17] + 0xau, 2u, gpr[5] & 0xffffu);
    gpr[18] = 0x01000000u;
    memory->write(memory->context, gpr[17] + 0xcu, 2u, gpr[3] & 0xffffu);
    gpr[18] = gpr[18] - 1u;
    int take_branch_53 = (gpr[8] ^ 0x80000000u) >= 0x80000000u;
    gpr[19] = 0xff000000u;
    if (take_branch_53) {
        goto block_58;
    }
    gpr[12] = 0u - gpr[8];
    gpr[4] = gpr[4] + gpr[12];
    goto block_59;
    block_58: ;
    gpr[4] = gpr[4] + gpr[8];
    block_59: ;
    int take_branch_59 = (gpr[9] ^ 0x80000000u) >= 0x80000000u;
    memory->write(memory->context, gpr[17] + 0x18u, 2u, gpr[4] & 0xffffu);
    if (take_branch_59) {
        goto block_64;
    }
    gpr[4] = 0u - gpr[9];
    gpr[5] = gpr[5] + gpr[4];
    goto block_65;
    block_64: ;
    gpr[5] = gpr[5] + gpr[9];
    block_65: ;
    memory->write(memory->context, gpr[17] + 0x1au, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[7] << 16u;
    memory->write(memory->context, gpr[17] + 0x1cu, 2u, gpr[3] & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x14u, 4u, gpr[2]);
    gpr[4] = gpr[6] | gpr[4];
    gpr[5] = gpr[7] + gpr[9];
    memory->write(memory->context, gpr[17] + 0x0u, 4u, gpr[4]);
    gpr[6] = gpr[6] + gpr[8];
    gpr[4] = gpr[5] << 16u;
    gpr[4] = gpr[6] | gpr[4];
    gpr[5] = gpr[17] + (16u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (286u);
    gpr[20] = gpr[11] | 0u;
    memory->write(memory->context, gpr[17] + 0x20u, 4u, gpr[4]);
    gpr[4] = gpr[20] << 5u;
    gpr[4] = gpr[16] + gpr[4];
    gpr[21] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[31] = 0x08826f48u;
    gpr[6] = gpr[10] | 0u;
    const uint32_t arguments_86[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_86;
    environment->call(memory->context, 0x089804b8u, 0x08826f48u, sp, arguments_86, &returned_86);
    gpr[1] = returned_86.at;
    gpr[2] = returned_86.v0;
    gpr[3] = returned_86.v1;
    gpr[4] = returned_86.a0;
    gpr[5] = returned_86.a1;
    gpr[6] = returned_86.a2;
    gpr[7] = returned_86.a3;
    gpr[8] = returned_86.t0;
    gpr[9] = returned_86.t1;
    gpr[10] = returned_86.t2;
    gpr[11] = returned_86.t3;
    gpr[12] = returned_86.t4;
    gpr[13] = returned_86.t5;
    gpr[14] = returned_86.t6;
    gpr[15] = returned_86.t7;
    gpr[24] = returned_86.t8;
    gpr[25] = returned_86.t9;
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    gpr[5] = gpr[20] << 5u;
    memory->write(memory->context, gpr[17] + 0x24u, 4u, gpr[4]);
    gpr[4] = gpr[16] + gpr[5];
    gpr[4] = ((memory->read(memory->context, gpr[4] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[5] = gpr[20] << 5u;
    memory->write(memory->context, gpr[17] + 0x28u, 4u, gpr[4]);
    gpr[4] = gpr[16] + gpr[5];
    gpr[4] = ((memory->read(memory->context, gpr[4] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, gpr[4]);
    gpr[5] = gpr[21] & gpr[18];
    gpr[4] = 0xa0000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[17] + 0x30u, 4u, gpr[4]);
    gpr[4] = gpr[21] & gpr[19];
    gpr[5] = gpr[20] << 5u;
    gpr[4] = gpr[4] >> 8u;
    gpr[5] = gpr[16] + gpr[5];
    gpr[7] = 0xa8000000u;
    gpr[4] = gpr[4] | gpr[7];
    gpr[5] = (memory->read(memory->context, gpr[5] + (10u), 1u) & 0xffu);
    gpr[7] = 0u | 0x1u;
    gpr[5] = gpr[7] << (gpr[5] & 31u);
    gpr[4] = gpr[4] | gpr[5];
    gpr[5] = gpr[20] << 5u;
    memory->write(memory->context, gpr[17] + 0x34u, 4u, gpr[4]);
    gpr[4] = gpr[16] + gpr[5];
    gpr[4] = (memory->read(memory->context, gpr[4] + (11u), 1u) & 0xffu);
    gpr[5] = gpr[20] << 5u;
    gpr[5] = gpr[16] + gpr[5];
    gpr[4] = gpr[4] << 8u;
    gpr[7] = 0xb8000000u;
    gpr[5] = (memory->read(memory->context, gpr[5] + (10u), 1u) & 0xffu);
    gpr[4] = gpr[4] | gpr[7];
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[17] + 0x38u, 4u, gpr[4]);
    gpr[7] = 0xcb000000u;
    gpr[4] = gpr[20] << 5u;
    memory->write(memory->context, gpr[17] + 0x3cu, 4u, gpr[7]);
    gpr[4] = gpr[16] + gpr[4];
    gpr[4] = ((memory->read(memory->context, gpr[4] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc5010000u;
    gpr[5] = gpr[5] - 256u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[6] = gpr[2] | 0u;
    int take_branch_138 = gpr[6] == 0u;
    memory->write(memory->context, gpr[17] + 0x40u, 4u, gpr[4]);
    if (take_branch_138) {
        goto block_153;
    }
    gpr[4] = gpr[6] & gpr[18];
    gpr[5] = 0xb0000000u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[6] = gpr[6] & gpr[19];
    memory->write(memory->context, gpr[17] + 0x44u, 4u, gpr[4]);
    gpr[5] = gpr[6] >> 8u;
    gpr[4] = 0xb1000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[17] + 0x48u, 4u, gpr[4]);
    gpr[4] = 0xc4000000u;
    gpr[4] = gpr[4] + (32u);
    memory->write(memory->context, gpr[17] + 0x4cu, 4u, gpr[4]);
    goto block_156;
    block_153: ;
    memory->write(memory->context, gpr[17] + 0x44u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x48u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x4cu, 4u, 0u);
    block_156: ;
    gpr[4] = gpr[17] & gpr[19];
    gpr[4] = gpr[4] >> 8u;
    gpr[5] = 0x10000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[17] + 0x50u, 4u, gpr[4]);
    gpr[5] = gpr[17] & gpr[18];
    gpr[4] = 0x01000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[17] + 0x54u, 4u, gpr[4]);
    gpr[4] = 0x04060000u;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[17] + 0x58u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[17] + (32u);
    gpr[6] = gpr[17] + (92u);
    gpr[7] = 0u | 0x14u;
    gpr[31] = 0x088270a0u;
    gpr[4] = gpr[4] + (8728u);
    const uint32_t arguments_172[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_172;
    environment->call(memory->context, 0x0895cf00u, 0x088270a0u, sp, arguments_172, &returned_172);
    gpr[1] = returned_172.at;
    gpr[2] = returned_172.v0;
    gpr[3] = returned_172.v1;
    gpr[4] = returned_172.a0;
    gpr[5] = returned_172.a1;
    gpr[6] = returned_172.a2;
    gpr[7] = returned_172.a3;
    gpr[8] = returned_172.t0;
    gpr[9] = returned_172.t1;
    gpr[10] = returned_172.t2;
    gpr[11] = returned_172.t3;
    gpr[12] = returned_172.t4;
    gpr[13] = returned_172.t5;
    gpr[14] = returned_172.t6;
    gpr[15] = returned_172.t7;
    gpr[24] = returned_172.t8;
    gpr[25] = returned_172.t9;
    block_174: ;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    return gpr[2];
}

uint32_t mhx_08835d30(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [18] = in->saved[2],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    gpr[4] = gpr[5] & 0xffffu;
    gpr[7] = gpr[7] << 16u;
    gpr[6] = gpr[6] & 0xffffu;
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    gpr[5] = ((gpr[7] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[6]);
    gpr[4] = gpr[8] << 16u;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = gpr[10] << 16u;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[7] = memory->read(memory->context, sp + (80u), 4u);
    gpr[6] = gpr[9] << 16u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[4]);
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[8] = gpr[11] & 0xffu;
    gpr[4] = 0u - gpr[5];
    memory->write(memory->context, sp + 0x18u, 1u, gpr[8] & 0xffu);
    gpr[5] = gpr[7] & 0xffu;
    gpr[4] = gpr[4] - gpr[6];
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    gpr[4] = gpr[4] + (480u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x64u;
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    gpr[31] = 0x08835db8u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_32[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x08925928u, 0x08835db8u, sp, arguments_32, &returned_32);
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
    gpr[16] = gpr[2] | 0u;
    gpr[2] = memory->read(memory->context, sp + (16u), 4u);
    gpr[11] = memory->read(memory->context, sp + (20u), 4u);
    gpr[10] = (memory->read(memory->context, sp + (24u), 1u) & 0xffu);
    gpr[9] = memory->read(memory->context, sp + (28u), 4u);
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    gpr[7] = memory->read(memory->context, sp + (36u), 4u);
    gpr[6] = memory->read(memory->context, sp + (40u), 4u);
    gpr[5] = memory->read(memory->context, sp + (44u), 4u);
    int take_branch_43 = gpr[16] == 0u;
    gpr[4] = memory->read(memory->context, sp + (48u), 4u);
    if (take_branch_43) {
        goto block_159;
    }
    gpr[3] = gpr[2] << 16u;
    memory->write(memory->context, gpr[16] + 0x8u, 2u, gpr[2] & 0xffffu);
    gpr[2] = 0u | 0xfff6u;
    memory->write(memory->context, gpr[16] + 0xau, 2u, gpr[9] & 0xffffu);
    gpr[3] = ((gpr[3] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, gpr[16] + 0xcu, 2u, gpr[2] & 0xffffu);
    gpr[3] = gpr[3] + gpr[7];
    gpr[9] = gpr[9] + gpr[8];
    memory->write(memory->context, gpr[16] + 0x18u, 2u, gpr[3] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x1au, 2u, gpr[9] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x1cu, 2u, gpr[2] & 0xffffu);
    gpr[2] = gpr[6] << 16u;
    gpr[6] = gpr[6] + gpr[8];
    gpr[9] = 0u - 1u;
    gpr[7] = gpr[5] + gpr[7];
    gpr[6] = gpr[6] << 16u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, gpr[9]);
    gpr[7] = gpr[7] | gpr[2];
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[7]);
    gpr[6] = gpr[16] + (16u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[5]);
    gpr[5] = 0x12800000u;
    gpr[5] = gpr[5] + (286u);
    gpr[6] = gpr[11] << 2u;
    memory->write(memory->context, gpr[16] + 0x20u, 4u, gpr[5]);
    gpr[17] = gpr[4] + gpr[6];
    gpr[4] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[5] = 0u | 0u;
    gpr[18] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[31] = 0x08835e64u;
    gpr[6] = gpr[10] | 0u;
    const uint32_t arguments_75[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_75;
    environment->call(memory->context, 0x089804b8u, 0x08835e64u, sp, arguments_75, &returned_75);
    gpr[1] = returned_75.at;
    gpr[2] = returned_75.v0;
    gpr[3] = returned_75.v1;
    gpr[4] = returned_75.a0;
    gpr[5] = returned_75.a1;
    gpr[6] = returned_75.a2;
    gpr[7] = returned_75.a3;
    gpr[8] = returned_75.t0;
    gpr[9] = returned_75.t1;
    gpr[10] = returned_75.t2;
    gpr[11] = returned_75.t3;
    gpr[12] = returned_75.t4;
    gpr[13] = returned_75.t5;
    gpr[14] = returned_75.t6;
    gpr[15] = returned_75.t7;
    gpr[24] = returned_75.t8;
    gpr[25] = returned_75.t9;
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[5] = 0xc2000000u;
    gpr[4] = ((memory->read(memory->context, gpr[4] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[16] + 0x28u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[5] = 0xc3000000u;
    gpr[4] = ((memory->read(memory->context, gpr[4] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[9] = 0xa8000000u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[5] = gpr[6] - 1u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, gpr[4]);
    gpr[4] = gpr[18] & gpr[5];
    gpr[6] = 0xa0000000u;
    gpr[4] = gpr[4] | gpr[6];
    memory->write(memory->context, gpr[16] + 0x30u, 4u, gpr[4]);
    gpr[6] = 0xff000000u;
    gpr[4] = gpr[18] & gpr[6];
    gpr[7] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[8] = gpr[4] >> 8u;
    gpr[7] = (memory->read(memory->context, gpr[7] + (10u), 1u) & 0xffu);
    gpr[8] = gpr[8] | gpr[9];
    gpr[9] = 0u | 0x1u;
    gpr[7] = gpr[9] << (gpr[7] & 31u);
    gpr[7] = gpr[8] | gpr[7];
    memory->write(memory->context, gpr[16] + 0x34u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[8] = 0xb8000000u;
    gpr[9] = (memory->read(memory->context, gpr[7] + (11u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[7] + (10u), 1u) & 0xffu);
    gpr[9] = gpr[9] << 8u;
    gpr[8] = gpr[9] | gpr[8];
    gpr[7] = gpr[8] | gpr[7];
    memory->write(memory->context, gpr[16] + 0x38u, 4u, gpr[7]);
    gpr[7] = 0xcb000000u;
    memory->write(memory->context, gpr[16] + 0x3cu, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[8] = 0xc5010000u;
    gpr[7] = ((memory->read(memory->context, gpr[7] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[8] = gpr[8] - 256u;
    gpr[7] = gpr[7] | gpr[8];
    gpr[4] = gpr[2] | 0u;
    int take_branch_123 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x40u, 4u, gpr[7]);
    if (take_branch_123) {
        goto block_138;
    }
    gpr[7] = gpr[4] & gpr[5];
    gpr[8] = 0xb0000000u;
    gpr[7] = gpr[7] | gpr[8];
    gpr[4] = gpr[4] & gpr[6];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, gpr[7]);
    gpr[4] = gpr[4] >> 8u;
    gpr[7] = 0xb1000000u;
    gpr[4] = gpr[4] | gpr[7];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, gpr[4]);
    gpr[4] = 0xc4000000u;
    gpr[4] = gpr[4] + (32u);
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, gpr[4]);
    goto block_141;
    block_138: ;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, 0u);
    block_141: ;
    gpr[4] = gpr[16] & gpr[6];
    gpr[4] = gpr[4] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[4] = gpr[4] | gpr[6];
    memory->write(memory->context, gpr[16] + 0x50u, 4u, gpr[4]);
    gpr[5] = gpr[16] & gpr[5];
    gpr[4] = 0x01000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[4]);
    gpr[4] = 0x04060000u;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[16] + (32u);
    gpr[6] = gpr[16] + (92u);
    gpr[7] = 0u | 0x14u;
    gpr[31] = 0x08835facu;
    gpr[4] = gpr[4] + (8728u);
    const uint32_t arguments_157[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_157;
    environment->call(memory->context, 0x0895cf00u, 0x08835facu, sp, arguments_157, &returned_157);
    gpr[1] = returned_157.at;
    gpr[2] = returned_157.v0;
    gpr[3] = returned_157.v1;
    gpr[4] = returned_157.a0;
    gpr[5] = returned_157.a1;
    gpr[6] = returned_157.a2;
    gpr[7] = returned_157.a3;
    gpr[8] = returned_157.t0;
    gpr[9] = returned_157.t1;
    gpr[10] = returned_157.t2;
    gpr[11] = returned_157.t3;
    gpr[12] = returned_157.t4;
    gpr[13] = returned_157.t5;
    gpr[14] = returned_157.t6;
    gpr[15] = returned_157.t7;
    gpr[24] = returned_157.t8;
    gpr[25] = returned_157.t9;
    block_159: ;
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    return gpr[2];
}

uint32_t mhx_08835ab0(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 80u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [17] = in->saved[1],
        [18] = in->saved[2],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 0x30u, 4u, gpr[4]);
    gpr[4] = gpr[5] & 0xffffu;
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    gpr[5] = gpr[6] & 0xffffu;
    gpr[4] = gpr[7] << 16u;
    memory->write(memory->context, sp + 0x28u, 4u, gpr[5]);
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[8] << 16u;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[9] << 16u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[10] << 16u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[4]);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = memory->read(memory->context, sp + (80u), 4u);
    gpr[6] = gpr[11] & 0xffu;
    memory->write(memory->context, sp + 0x18u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x14u, 1u, gpr[6] & 0xffu);
    gpr[4] = gpr[5] & 0xffu;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x64u;
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    gpr[31] = 0x08835b2cu;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_29[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x08925928u, 0x08835b2cu, sp, arguments_29, &returned_29);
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
    gpr[16] = gpr[2] | 0u;
    gpr[2] = memory->read(memory->context, sp + (16u), 4u);
    gpr[11] = (memory->read(memory->context, sp + (20u), 1u) & 0xffu);
    gpr[10] = memory->read(memory->context, sp + (24u), 4u);
    gpr[9] = memory->read(memory->context, sp + (28u), 4u);
    gpr[8] = memory->read(memory->context, sp + (32u), 4u);
    gpr[7] = memory->read(memory->context, sp + (36u), 4u);
    gpr[6] = memory->read(memory->context, sp + (40u), 4u);
    gpr[5] = memory->read(memory->context, sp + (44u), 4u);
    int take_branch_40 = gpr[16] == 0u;
    gpr[4] = memory->read(memory->context, sp + (48u), 4u);
    if (take_branch_40) {
        goto block_154;
    }
    memory->write(memory->context, gpr[16] + 0x8u, 2u, gpr[9] & 0xffffu);
    gpr[3] = 0u | 0xfff7u;
    memory->write(memory->context, gpr[16] + 0xau, 2u, gpr[10] & 0xffffu);
    gpr[9] = gpr[9] + gpr[7];
    memory->write(memory->context, gpr[16] + 0xcu, 2u, gpr[3] & 0xffffu);
    gpr[10] = gpr[10] + gpr[8];
    memory->write(memory->context, gpr[16] + 0x18u, 2u, gpr[9] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x1au, 2u, gpr[10] & 0xffffu);
    gpr[9] = 0u - 1u;
    memory->write(memory->context, gpr[16] + 0x1cu, 2u, gpr[3] & 0xffffu);
    gpr[10] = gpr[6] << 16u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, gpr[9]);
    gpr[9] = gpr[5] | gpr[10];
    gpr[6] = gpr[6] + gpr[8];
    gpr[5] = gpr[5] + gpr[7];
    gpr[6] = gpr[6] << 16u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[9]);
    gpr[6] = gpr[16] + (16u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[5]);
    gpr[5] = 0x12800000u;
    gpr[5] = gpr[5] + (286u);
    gpr[6] = gpr[2] << 2u;
    memory->write(memory->context, gpr[16] + 0x20u, 4u, gpr[5]);
    gpr[17] = gpr[4] + gpr[6];
    gpr[4] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[5] = 0u | 0u;
    gpr[18] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[31] = 0x08835bd0u;
    gpr[6] = gpr[11] | 0u;
    const uint32_t arguments_70[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_70;
    environment->call(memory->context, 0x089804b8u, 0x08835bd0u, sp, arguments_70, &returned_70);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x24u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[5] = 0xc2000000u;
    gpr[4] = ((memory->read(memory->context, gpr[4] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[16] + 0x28u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[5] = 0xc3000000u;
    gpr[4] = ((memory->read(memory->context, gpr[4] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[9] = 0xa8000000u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[5] = gpr[6] - 1u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, gpr[4]);
    gpr[4] = gpr[18] & gpr[5];
    gpr[6] = 0xa0000000u;
    gpr[4] = gpr[4] | gpr[6];
    memory->write(memory->context, gpr[16] + 0x30u, 4u, gpr[4]);
    gpr[6] = 0xff000000u;
    gpr[4] = gpr[18] & gpr[6];
    gpr[7] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[8] = gpr[4] >> 8u;
    gpr[7] = (memory->read(memory->context, gpr[7] + (10u), 1u) & 0xffu);
    gpr[8] = gpr[8] | gpr[9];
    gpr[9] = 0u | 0x1u;
    gpr[7] = gpr[9] << (gpr[7] & 31u);
    gpr[7] = gpr[8] | gpr[7];
    memory->write(memory->context, gpr[16] + 0x34u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[8] = 0xb8000000u;
    gpr[9] = (memory->read(memory->context, gpr[7] + (11u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[7] + (10u), 1u) & 0xffu);
    gpr[9] = gpr[9] << 8u;
    gpr[8] = gpr[9] | gpr[8];
    gpr[7] = gpr[8] | gpr[7];
    memory->write(memory->context, gpr[16] + 0x38u, 4u, gpr[7]);
    gpr[7] = 0xcb000000u;
    memory->write(memory->context, gpr[16] + 0x3cu, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[17] + (92u), 4u);
    gpr[8] = 0xc5010000u;
    gpr[7] = ((memory->read(memory->context, gpr[7] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[8] = gpr[8] - 256u;
    gpr[7] = gpr[7] | gpr[8];
    gpr[4] = gpr[2] | 0u;
    int take_branch_118 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x40u, 4u, gpr[7]);
    if (take_branch_118) {
        goto block_133;
    }
    gpr[7] = gpr[4] & gpr[5];
    gpr[8] = 0xb0000000u;
    gpr[7] = gpr[7] | gpr[8];
    gpr[4] = gpr[4] & gpr[6];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, gpr[7]);
    gpr[4] = gpr[4] >> 8u;
    gpr[7] = 0xb1000000u;
    gpr[4] = gpr[4] | gpr[7];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, gpr[4]);
    gpr[4] = 0xc4000000u;
    gpr[4] = gpr[4] + (32u);
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, gpr[4]);
    goto block_136;
    block_133: ;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, 0u);
    block_136: ;
    gpr[4] = gpr[16] & gpr[6];
    gpr[4] = gpr[4] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[4] = gpr[4] | gpr[6];
    memory->write(memory->context, gpr[16] + 0x50u, 4u, gpr[4]);
    gpr[5] = gpr[16] & gpr[5];
    gpr[4] = 0x01000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[4]);
    gpr[4] = 0x04060000u;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[16] + (32u);
    gpr[6] = gpr[16] + (92u);
    gpr[7] = 0u | 0x14u;
    gpr[31] = 0x08835d18u;
    gpr[4] = gpr[4] + (8728u);
    const uint32_t arguments_152[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_152;
    environment->call(memory->context, 0x0895cf00u, 0x08835d18u, sp, arguments_152, &returned_152);
    gpr[1] = returned_152.at;
    gpr[2] = returned_152.v0;
    gpr[3] = returned_152.v1;
    gpr[4] = returned_152.a0;
    gpr[5] = returned_152.a1;
    gpr[6] = returned_152.a2;
    gpr[7] = returned_152.a3;
    gpr[8] = returned_152.t0;
    gpr[9] = returned_152.t1;
    gpr[10] = returned_152.t2;
    gpr[11] = returned_152.t3;
    gpr[12] = returned_152.t4;
    gpr[13] = returned_152.t5;
    gpr[14] = returned_152.t6;
    gpr[15] = returned_152.t7;
    gpr[24] = returned_152.t8;
    gpr[25] = returned_152.t9;
    block_154: ;
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    return gpr[2];
}

uint32_t mhx_0882f034(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[4] = gpr[5] << 16u;
    gpr[5] = gpr[6] << 16u;
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[6] = gpr[9] << 16u;
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[5]);
    gpr[7] = gpr[7] & 0xffffu;
    gpr[5] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[6] = gpr[8] & 0xffffu;
    memory->write(memory->context, sp + 0x28u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[6]);
    gpr[6] = gpr[10] << 16u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[5]);
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[6]);
    gpr[7] = gpr[11] & 0xffu;
    gpr[6] = memory->read(memory->context, sp + (64u), 4u);
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 0x18u, 1u, gpr[7] & 0xffu);
    gpr[5] = 0u - gpr[5];
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    gpr[16] = memory->read(memory->context, sp + (68u), 4u);
    gpr[4] = gpr[5] - gpr[4];
    memory->write(memory->context, sp + 0x14u, 4u, gpr[6]);
    gpr[4] = gpr[4] + (480u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x64u;
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[18]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    gpr[31] = 0x0882f0b8u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_31[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x08925928u, 0x0882f0b8u, sp, arguments_31, &returned_31);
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
    gpr[11] = memory->read(memory->context, sp + (16u), 4u);
    gpr[10] = memory->read(memory->context, sp + (20u), 4u);
    gpr[9] = (memory->read(memory->context, sp + (24u), 1u) & 0xffu);
    gpr[8] = memory->read(memory->context, sp + (28u), 4u);
    gpr[7] = memory->read(memory->context, sp + (32u), 4u);
    gpr[6] = memory->read(memory->context, sp + (36u), 4u);
    gpr[5] = memory->read(memory->context, sp + (40u), 4u);
    gpr[17] = gpr[2] | 0u;
    int take_branch_41 = gpr[17] == 0u;
    gpr[4] = memory->read(memory->context, sp + (44u), 4u);
    if (take_branch_41) {
        goto block_149;
    }
    gpr[2] = gpr[11] << 16u;
    memory->write(memory->context, gpr[17] + 0x8u, 2u, gpr[11] & 0xffffu);
    gpr[11] = 0u | 0xfff6u;
    memory->write(memory->context, gpr[17] + 0xau, 2u, gpr[4] & 0xffffu);
    gpr[2] = ((gpr[2] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, gpr[17] + 0xcu, 2u, gpr[11] & 0xffffu);
    gpr[2] = gpr[2] + gpr[7];
    gpr[4] = gpr[4] + gpr[8];
    memory->write(memory->context, gpr[17] + 0x18u, 2u, gpr[2] & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x1au, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] + gpr[7];
    memory->write(memory->context, gpr[17] + 0x1cu, 2u, gpr[11] & 0xffffu);
    gpr[7] = gpr[6] << 16u;
    memory->write(memory->context, gpr[17] + 0x14u, 4u, gpr[10]);
    gpr[4] = gpr[4] | gpr[7];
    gpr[6] = gpr[6] + gpr[8];
    memory->write(memory->context, gpr[17] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[6] << 16u;
    gpr[4] = gpr[5] | gpr[4];
    gpr[5] = gpr[17] + (16u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (286u);
    memory->write(memory->context, gpr[17] + 0x20u, 4u, gpr[4]);
    gpr[18] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[31] = 0x0882f154u;
    gpr[6] = gpr[9] | 0u;
    const uint32_t arguments_70[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_70;
    environment->call(memory->context, 0x089804b8u, 0x0882f154u, sp, arguments_70, &returned_70);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[17] + 0x24u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[17] + 0x28u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[6] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[5] = gpr[6] - 1u;
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, gpr[4]);
    gpr[4] = gpr[18] & gpr[5];
    gpr[6] = 0xa0000000u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[6] = 0xff000000u;
    gpr[7] = gpr[18] & gpr[6];
    memory->write(memory->context, gpr[17] + 0x30u, 4u, gpr[4]);
    gpr[7] = gpr[7] >> 8u;
    gpr[9] = 0xa8000000u;
    gpr[8] = (memory->read(memory->context, gpr[16] + (10u), 1u) & 0xffu);
    gpr[7] = gpr[7] | gpr[9];
    gpr[9] = 0u | 0x1u;
    gpr[8] = gpr[9] << (gpr[8] & 31u);
    gpr[7] = gpr[7] | gpr[8];
    memory->write(memory->context, gpr[17] + 0x34u, 4u, gpr[7]);
    gpr[7] = (memory->read(memory->context, gpr[16] + (11u), 1u) & 0xffu);
    gpr[8] = (memory->read(memory->context, gpr[16] + (10u), 1u) & 0xffu);
    gpr[7] = gpr[7] << 8u;
    gpr[9] = 0xb8000000u;
    gpr[7] = gpr[7] | gpr[9];
    gpr[7] = gpr[7] | gpr[8];
    memory->write(memory->context, gpr[17] + 0x38u, 4u, gpr[7]);
    gpr[7] = 0xcb000000u;
    memory->write(memory->context, gpr[17] + 0x3cu, 4u, gpr[7]);
    gpr[7] = ((memory->read(memory->context, gpr[16] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[8] = 0xc5010000u;
    gpr[8] = gpr[8] - 256u;
    gpr[7] = gpr[7] | gpr[8];
    gpr[4] = gpr[2] | 0u;
    int take_branch_113 = gpr[4] == 0u;
    memory->write(memory->context, gpr[17] + 0x40u, 4u, gpr[7]);
    if (take_branch_113) {
        goto block_128;
    }
    gpr[7] = gpr[4] & gpr[5];
    gpr[8] = 0xb0000000u;
    gpr[7] = gpr[7] | gpr[8];
    gpr[4] = gpr[4] & gpr[6];
    memory->write(memory->context, gpr[17] + 0x44u, 4u, gpr[7]);
    gpr[4] = gpr[4] >> 8u;
    gpr[7] = 0xb1000000u;
    gpr[4] = gpr[4] | gpr[7];
    memory->write(memory->context, gpr[17] + 0x48u, 4u, gpr[4]);
    gpr[4] = 0xc4000000u;
    gpr[4] = gpr[4] + (32u);
    memory->write(memory->context, gpr[17] + 0x4cu, 4u, gpr[4]);
    goto block_131;
    block_128: ;
    memory->write(memory->context, gpr[17] + 0x44u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x48u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x4cu, 4u, 0u);
    block_131: ;
    gpr[4] = gpr[17] & gpr[6];
    gpr[4] = gpr[4] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[4] = gpr[4] | gpr[6];
    memory->write(memory->context, gpr[17] + 0x50u, 4u, gpr[4]);
    gpr[5] = gpr[17] & gpr[5];
    gpr[4] = 0x01000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[17] + 0x54u, 4u, gpr[4]);
    gpr[4] = 0x04060000u;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[17] + 0x58u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[17] + (32u);
    gpr[6] = gpr[17] + (92u);
    gpr[7] = 0u | 0x14u;
    gpr[31] = 0x0882f288u;
    gpr[4] = gpr[4] + (8728u);
    const uint32_t arguments_147[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_147;
    environment->call(memory->context, 0x0895cf00u, 0x0882f288u, sp, arguments_147, &returned_147);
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
    block_149: ;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    return gpr[2];
}

uint32_t mhx_0882eddc(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    gpr[4] = gpr[5] << 16u;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[6] << 16u;
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[4]);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[7] & 0xffffu;
    memory->write(memory->context, sp + 0x28u, 4u, gpr[4]);
    gpr[4] = gpr[8] & 0xffffu;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[5]);
    gpr[5] = gpr[9] << 16u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[10] << 16u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[4]);
    gpr[4] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 0x18u, 4u, gpr[4]);
    gpr[5] = gpr[11] & 0xffu;
    gpr[4] = memory->read(memory->context, sp + (64u), 4u);
    memory->write(memory->context, sp + 0x14u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    gpr[16] = memory->read(memory->context, sp + (68u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x64u;
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[18]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    gpr[31] = 0x0882ee54u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_28[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x08925928u, 0x0882ee54u, sp, arguments_28, &returned_28);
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
    gpr[11] = memory->read(memory->context, sp + (16u), 4u);
    gpr[10] = (memory->read(memory->context, sp + (20u), 1u) & 0xffu);
    gpr[9] = memory->read(memory->context, sp + (24u), 4u);
    gpr[8] = memory->read(memory->context, sp + (28u), 4u);
    gpr[7] = memory->read(memory->context, sp + (32u), 4u);
    gpr[6] = memory->read(memory->context, sp + (36u), 4u);
    gpr[5] = memory->read(memory->context, sp + (40u), 4u);
    gpr[17] = gpr[2] | 0u;
    int take_branch_38 = gpr[17] == 0u;
    gpr[4] = memory->read(memory->context, sp + (44u), 4u);
    if (take_branch_38) {
        goto block_144;
    }
    memory->write(memory->context, gpr[17] + 0x8u, 2u, gpr[4] & 0xffffu);
    gpr[2] = 0u | 0xfff6u;
    memory->write(memory->context, gpr[17] + 0xau, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[4] + gpr[8];
    memory->write(memory->context, gpr[17] + 0xcu, 2u, gpr[2] & 0xffffu);
    gpr[5] = gpr[5] + gpr[9];
    memory->write(memory->context, gpr[17] + 0x18u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x1au, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[7] << 16u;
    memory->write(memory->context, gpr[17] + 0x1cu, 2u, gpr[2] & 0xffffu);
    memory->write(memory->context, gpr[17] + 0x14u, 4u, gpr[11]);
    gpr[4] = gpr[6] | gpr[4];
    gpr[5] = gpr[7] + gpr[9];
    memory->write(memory->context, gpr[17] + 0x0u, 4u, gpr[4]);
    gpr[6] = gpr[6] + gpr[8];
    gpr[4] = gpr[5] << 16u;
    gpr[4] = gpr[6] | gpr[4];
    gpr[5] = gpr[17] + (16u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (286u);
    memory->write(memory->context, gpr[17] + 0x20u, 4u, gpr[4]);
    gpr[18] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[31] = 0x0882eee8u;
    gpr[6] = gpr[10] | 0u;
    const uint32_t arguments_65[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_65;
    environment->call(memory->context, 0x089804b8u, 0x0882eee8u, sp, arguments_65, &returned_65);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[17] + 0x24u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[17] + 0x28u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[6] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[5] = gpr[6] - 1u;
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, gpr[4]);
    gpr[4] = gpr[18] & gpr[5];
    gpr[6] = 0xa0000000u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[6] = 0xff000000u;
    gpr[7] = gpr[18] & gpr[6];
    memory->write(memory->context, gpr[17] + 0x30u, 4u, gpr[4]);
    gpr[7] = gpr[7] >> 8u;
    gpr[9] = 0xa8000000u;
    gpr[8] = (memory->read(memory->context, gpr[16] + (10u), 1u) & 0xffu);
    gpr[7] = gpr[7] | gpr[9];
    gpr[9] = 0u | 0x1u;
    gpr[8] = gpr[9] << (gpr[8] & 31u);
    gpr[7] = gpr[7] | gpr[8];
    memory->write(memory->context, gpr[17] + 0x34u, 4u, gpr[7]);
    gpr[7] = (memory->read(memory->context, gpr[16] + (11u), 1u) & 0xffu);
    gpr[8] = (memory->read(memory->context, gpr[16] + (10u), 1u) & 0xffu);
    gpr[7] = gpr[7] << 8u;
    gpr[9] = 0xb8000000u;
    gpr[7] = gpr[7] | gpr[9];
    gpr[7] = gpr[7] | gpr[8];
    memory->write(memory->context, gpr[17] + 0x38u, 4u, gpr[7]);
    gpr[7] = 0xcb000000u;
    memory->write(memory->context, gpr[17] + 0x3cu, 4u, gpr[7]);
    gpr[7] = ((memory->read(memory->context, gpr[16] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[8] = 0xc5010000u;
    gpr[8] = gpr[8] - 256u;
    gpr[7] = gpr[7] | gpr[8];
    gpr[4] = gpr[2] | 0u;
    int take_branch_108 = gpr[4] == 0u;
    memory->write(memory->context, gpr[17] + 0x40u, 4u, gpr[7]);
    if (take_branch_108) {
        goto block_123;
    }
    gpr[7] = gpr[4] & gpr[5];
    gpr[8] = 0xb0000000u;
    gpr[7] = gpr[7] | gpr[8];
    gpr[4] = gpr[4] & gpr[6];
    memory->write(memory->context, gpr[17] + 0x44u, 4u, gpr[7]);
    gpr[4] = gpr[4] >> 8u;
    gpr[7] = 0xb1000000u;
    gpr[4] = gpr[4] | gpr[7];
    memory->write(memory->context, gpr[17] + 0x48u, 4u, gpr[4]);
    gpr[4] = 0xc4000000u;
    gpr[4] = gpr[4] + (32u);
    memory->write(memory->context, gpr[17] + 0x4cu, 4u, gpr[4]);
    goto block_126;
    block_123: ;
    memory->write(memory->context, gpr[17] + 0x44u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x48u, 4u, 0u);
    memory->write(memory->context, gpr[17] + 0x4cu, 4u, 0u);
    block_126: ;
    gpr[4] = gpr[17] & gpr[6];
    gpr[4] = gpr[4] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[4] = gpr[4] | gpr[6];
    memory->write(memory->context, gpr[17] + 0x50u, 4u, gpr[4]);
    gpr[5] = gpr[17] & gpr[5];
    gpr[4] = 0x01000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[17] + 0x54u, 4u, gpr[4]);
    gpr[4] = 0x04060000u;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[17] + 0x58u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[17] + (32u);
    gpr[6] = gpr[17] + (92u);
    gpr[7] = 0u | 0x14u;
    gpr[31] = 0x0882f01cu;
    gpr[4] = gpr[4] + (8728u);
    const uint32_t arguments_142[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_142;
    environment->call(memory->context, 0x0895cf00u, 0x0882f01cu, sp, arguments_142, &returned_142);
    gpr[1] = returned_142.at;
    gpr[2] = returned_142.v0;
    gpr[3] = returned_142.v1;
    gpr[4] = returned_142.a0;
    gpr[5] = returned_142.a1;
    gpr[6] = returned_142.a2;
    gpr[7] = returned_142.a3;
    gpr[8] = returned_142.t0;
    gpr[9] = returned_142.t1;
    gpr[10] = returned_142.t2;
    gpr[11] = returned_142.t3;
    gpr[12] = returned_142.t4;
    gpr[13] = returned_142.t5;
    gpr[14] = returned_142.t6;
    gpr[15] = returned_142.t7;
    gpr[24] = returned_142.t8;
    gpr[25] = returned_142.t9;
    block_144: ;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    return gpr[2];
}

uint32_t mhx_0892bee4(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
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
    uint32_t visits_41 = 0u;
    memory->write(memory->context, sp + 88u, 4u, gpr[16]);
    gpr[16] = 0x089f0000u;
    gpr[16] = gpr[16] + (10752u);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u - 1u;
    memory->write(memory->context, sp + 0x40u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x44u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x48u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[26]);
    memory->write(memory->context, sp + 0x50u, 4u, fpr[28]);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[30]);
    memory->write(memory->context, sp + 92u, 4u, gpr[17]);
    memory->write(memory->context, sp + 96u, 4u, gpr[18]);
    memory->write(memory->context, sp + 100u, 4u, gpr[19]);
    memory->write(memory->context, sp + 104u, 4u, gpr[20]);
    memory->write(memory->context, sp + 108u, 4u, gpr[21]);
    memory->write(memory->context, sp + 112u, 4u, gpr[22]);
    memory->write(memory->context, sp + 116u, 4u, gpr[23]);
    memory->write(memory->context, sp + 120u, 4u, gpr[30]);
    memory->write(memory->context, sp + 124u, 4u, gpr[31]);
    gpr[31] = 0x0892bf40u;
    gpr[6] = 0u - 1u;
    const uint32_t arguments_21[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08818574u, 0x0892bf40u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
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
    gpr[17] = gpr[2] | 0u;
    gpr[18] = 0u | 0x0u;
    gpr[4] = gpr[18] < gpr[17];
    int take_branch_26 = gpr[4] == 0u;
    if (take_branch_26) {
        goto block_113;
    }
    fpr[28] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = 0u;
    fpr[26] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[19] = 0x089f0000u;
    fpr[24] = memory->read(memory->context, sp + 0x18u, 4u);
    gpr[19] = gpr[19] - 2416u;
    gpr[4] = 0x3f800000u;
    gpr[21] = sp + (48u);
    fpr[30] = gpr[4];
    gpr[22] = sp + (32u);
    gpr[23] = 0u | 0x2u;
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    gpr[20] = gpr[19] + (192u);
    block_41: ;
    if (++visits_41 > 32u) abort();
    gpr[30] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[30] + (788u), 2u) & 0xffffu);
    int take_branch_43 = gpr[4] == 0u;
    if (take_branch_43) {
        gpr[18] = gpr[18] + (1u);
        goto block_106;
    }
    fpr[28] = memory->read(memory->context, gpr[30] + 0x2cu, 4u);
    fpr[26] = memory->read(memory->context, gpr[30] + 0x30u, 4u);
    gpr[31] = 0x0892bfa8u;
    fpr[24] = memory->read(memory->context, gpr[30] + 0x34u, 4u);
    const uint32_t arguments_47[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08804538u, 0x0892bfa8u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    memcpy(fpr, floating_out_47.fpr, sizeof floating_out_47.fpr);
    condition = floating_out_47.condition;
    gpr[1] = returned_47.at;
    gpr[2] = returned_47.v0;
    gpr[3] = returned_47.v1;
    gpr[4] = returned_47.a0;
    gpr[5] = returned_47.a1;
    gpr[6] = returned_47.a2;
    gpr[7] = returned_47.a3;
    gpr[8] = returned_47.t0;
    gpr[9] = returned_47.t1;
    gpr[10] = returned_47.t2;
    gpr[11] = returned_47.t3;
    gpr[12] = returned_47.t4;
    gpr[13] = returned_47.t5;
    gpr[14] = returned_47.t6;
    gpr[15] = returned_47.t7;
    gpr[24] = returned_47.t8;
    gpr[25] = returned_47.t9;
    gpr[4] = memory->read(memory->context, gpr[19] + (11264u), 4u);
    gpr[5] = 0x41200000u;
    gpr[4] = gpr[4] << 9u;
    fpr[20] = gpr[5];
    gpr[5] = 0u - gpr[4];
    fpr[20] = mhx_bits32(mhx_float32(fpr[0]) + mhx_float32(fpr[20]));
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] + gpr[4];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[28]);
    gpr[4] = gpr[4] << 1u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[26]);
    gpr[5] = gpr[5] + gpr[4];
    memory->write(memory->context, sp + 0x28u, 4u, fpr[24]);
    gpr[5] = gpr[5] + gpr[20];
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[30]);
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x0892bff0u;
    gpr[6] = gpr[22] | 0u;
    const uint32_t arguments_65[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x08926644u, 0x0892bff0u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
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
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[12]));
    fpr[14] = memory->read(memory->context, sp + 0x38u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, sp + 0x3cu, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[14]));
    gpr[4] = 0u | 0x0u;
    fpr[15] = mhx_bits32(mhx_float32(fpr[20]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[14]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[15]);
    int take_branch_81 = condition != 0u;
    if (take_branch_81) {
        gpr[4] = 0u | 0x10u;
        goto block_83;
    }
    block_83: ;
    fpr[12] = memory->read(memory->context, sp + 0x34u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    int take_branch_86 = condition != 0u;
    if (take_branch_86) {
        gpr[4] = gpr[4] | 0x20u;
        goto block_88;
    }
    block_88: ;
    fpr[12] = memory->read(memory->context, sp + 0x38u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    int take_branch_91 = condition != 0u;
    if (take_branch_91) {
        gpr[4] = gpr[4] | 0x40u;
        goto block_93;
    }
    block_93: ;
    fpr[12] = memory->read(memory->context, sp + 0x3cu, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    int take_branch_96 = condition != 0u;
    if (take_branch_96) {
        gpr[4] = gpr[4] | 0x80u;
        goto block_98;
    }
    block_98: ;
    gpr[4] = gpr[4] & 0xf0u;
    int take_branch_99 = gpr[4] != 0u;
    if (take_branch_99) {
        gpr[18] = gpr[18] + (1u);
        goto block_106;
    }
    memory->write(memory->context, gpr[30] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[30] + 0x24u, 1u, gpr[23] & 0xffu);
    memory->write(memory->context, gpr[30] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[30] + 0x26u, 1u, 0u & 0xffu);
    gpr[18] = gpr[18] + (1u);
    block_106: ;
    gpr[4] = gpr[18] < gpr[17];
    int take_branch_107 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (4u);
    if (take_branch_107) {
        goto block_41;
    }
    memory->write(memory->context, sp + 0x10u, 4u, fpr[28]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[26]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[24]);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    block_113: ;
    fpr[20] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x44u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x48u, 4u);
    fpr[26] = memory->read(memory->context, sp + 0x4cu, 4u);
    fpr[28] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[30] = memory->read(memory->context, sp + 0x54u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0885c974(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t visits_37 = 0u;
    uint32_t visits_47 = 0u;
    memory->write(memory->context, sp + 52u, 4u, gpr[20]);
    gpr[20] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[20] + (196u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[22]);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    memory->write(memory->context, sp + 48u, 4u, gpr[19]);
    memory->write(memory->context, sp + 56u, 4u, gpr[21]);
    memory->write(memory->context, sp + 60u, 4u, gpr[22]);
    memory->write(memory->context, sp + 64u, 4u, gpr[23]);
    memory->write(memory->context, sp + 68u, 4u, gpr[30]);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    gpr[31] = 0x0885c9b8u;
    gpr[5] = 0u | 0xau;
    const uint32_t arguments_15[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08963d88u, 0x0885c9b8u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[20] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[13]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    gpr[23] = 0x089b0000u;
    gpr[23] = gpr[23] + (3756u);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    gpr[21] = memory->read(memory->context, gpr[23] + (0u), 4u);
    gpr[4] = 0u - 1u;
    int take_branch_27 = gpr[21] == gpr[4];
    gpr[4] = 0x41a00000u;
    if (take_branch_27) {
        goto block_99;
    }
    fpr[20] = gpr[4];
    gpr[30] = 0x089f0000u;
    gpr[4] = 0x41c80000u;
    gpr[22] = sp + (16u);
    fpr[22] = gpr[4];
    gpr[19] = 0u | 0x2u;
    gpr[30] = gpr[30] + (10752u);
    gpr[5] = gpr[21] >> 8u;
    block_37: ;
    if (++visits_37 > 32u) abort();
    gpr[6] = gpr[21] >> 16u;
    gpr[5] = gpr[5] & 0xffu;
    gpr[6] = gpr[6] & 0xffu;
    gpr[31] = 0x0885ca1cu;
    gpr[4] = gpr[30] | 0u;
    const uint32_t arguments_40[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08818574u, 0x0885ca1cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[21] = gpr[2] | 0u;
    gpr[18] = 0u | 0x0u;
    gpr[4] = gpr[18] < gpr[21];
    int take_branch_45 = gpr[4] == 0u;
    gpr[17] = gpr[30] | 0u;
    if (take_branch_45) {
        goto block_94;
    }
    block_47: ;
    if (++visits_47 > 32u) abort();
    gpr[16] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    int take_branch_49 = gpr[4] == 0u;
    gpr[5] = gpr[16] + (44u);
    if (take_branch_49) {
        goto block_90;
    }
    gpr[31] = 0x0885ca48u;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_51[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08926248u, 0x0885ca48u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[20]);
    int take_branch_55 = condition == 0u;
    if (take_branch_55) {
        fpr[13] = memory->read(memory->context, gpr[20] + 0x2cu, 4u);
        goto block_63;
    }
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    goto block_90;
    block_63: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[14]);
    int take_branch_67 = condition != 0u;
    if (take_branch_67) {
        gpr[18] = gpr[18] + (1u);
        goto block_91;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_72 = condition == 0u;
    if (take_branch_72) {
        gpr[18] = gpr[18] + (1u);
        goto block_91;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = memory->read(memory->context, gpr[20] + 0x30u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_78 = condition != 0u;
    if (take_branch_78) {
        gpr[18] = gpr[18] + (1u);
        goto block_91;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[22]));
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_83 = condition == 0u;
    if (take_branch_83) {
        gpr[18] = gpr[18] + (1u);
        goto block_91;
    }
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    block_90: ;
    gpr[18] = gpr[18] + (1u);
    block_91: ;
    gpr[4] = gpr[18] < gpr[21];
    int take_branch_92 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_92) {
        goto block_47;
    }
    block_94: ;
    gpr[23] = gpr[23] + (4u);
    gpr[21] = memory->read(memory->context, gpr[23] + (0u), 4u);
    gpr[4] = 0u - 1u;
    int take_branch_97 = gpr[21] != gpr[4];
    gpr[5] = gpr[21] >> 8u;
    if (take_branch_97) {
        goto block_37;
    }
    block_99: ;
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08885f4c(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t visits_37 = 0u;
    uint32_t visits_47 = 0u;
    memory->write(memory->context, sp + 52u, 4u, gpr[20]);
    gpr[20] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[20] + (196u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[22]);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    memory->write(memory->context, sp + 48u, 4u, gpr[19]);
    memory->write(memory->context, sp + 56u, 4u, gpr[21]);
    memory->write(memory->context, sp + 60u, 4u, gpr[22]);
    memory->write(memory->context, sp + 64u, 4u, gpr[23]);
    memory->write(memory->context, sp + 68u, 4u, gpr[30]);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    gpr[31] = 0x08885f90u;
    gpr[5] = 0u | 0xau;
    const uint32_t arguments_15[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08963d88u, 0x08885f90u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[20] + 0x30u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[13]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    gpr[23] = 0x089b0000u;
    gpr[23] = gpr[23] + (7896u);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    gpr[21] = memory->read(memory->context, gpr[23] + (0u), 4u);
    gpr[4] = 0u - 1u;
    int take_branch_27 = gpr[21] == gpr[4];
    gpr[4] = 0x41a00000u;
    if (take_branch_27) {
        goto block_99;
    }
    fpr[20] = gpr[4];
    gpr[30] = 0x089f0000u;
    gpr[4] = 0x41c80000u;
    gpr[22] = sp + (16u);
    fpr[22] = gpr[4];
    gpr[19] = 0u | 0x2u;
    gpr[30] = gpr[30] + (10752u);
    gpr[5] = gpr[21] >> 8u;
    block_37: ;
    if (++visits_37 > 32u) abort();
    gpr[6] = gpr[21] >> 16u;
    gpr[5] = gpr[5] & 0xffu;
    gpr[6] = gpr[6] & 0xffu;
    gpr[31] = 0x08885ff4u;
    gpr[4] = gpr[30] | 0u;
    const uint32_t arguments_40[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08818574u, 0x08885ff4u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[21] = gpr[2] | 0u;
    gpr[18] = 0u | 0x0u;
    gpr[4] = gpr[18] < gpr[21];
    int take_branch_45 = gpr[4] == 0u;
    gpr[17] = gpr[30] | 0u;
    if (take_branch_45) {
        goto block_94;
    }
    block_47: ;
    if (++visits_47 > 32u) abort();
    gpr[16] = memory->read(memory->context, gpr[17] + (4u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    int take_branch_49 = gpr[4] == 0u;
    gpr[5] = gpr[16] + (44u);
    if (take_branch_49) {
        goto block_90;
    }
    gpr[31] = 0x08886020u;
    gpr[4] = gpr[22] | 0u;
    const uint32_t arguments_51[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08926248u, 0x08886020u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    condition = mhx_float32(fpr[0]) <= mhx_float32(fpr[20]);
    int take_branch_55 = condition == 0u;
    if (take_branch_55) {
        fpr[13] = memory->read(memory->context, gpr[20] + 0x2cu, 4u);
        goto block_63;
    }
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    goto block_90;
    block_63: ;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[14]);
    int take_branch_67 = condition != 0u;
    if (take_branch_67) {
        gpr[18] = gpr[18] + (1u);
        goto block_91;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[20]));
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_72 = condition == 0u;
    if (take_branch_72) {
        gpr[18] = gpr[18] + (1u);
        goto block_91;
    }
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[12] = memory->read(memory->context, gpr[20] + 0x30u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_78 = condition != 0u;
    if (take_branch_78) {
        gpr[18] = gpr[18] + (1u);
        goto block_91;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[22]));
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_83 = condition == 0u;
    if (take_branch_83) {
        gpr[18] = gpr[18] + (1u);
        goto block_91;
    }
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    block_90: ;
    gpr[18] = gpr[18] + (1u);
    block_91: ;
    gpr[4] = gpr[18] < gpr[21];
    int take_branch_92 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_92) {
        goto block_47;
    }
    block_94: ;
    gpr[23] = gpr[23] + (4u);
    gpr[21] = memory->read(memory->context, gpr[23] + (0u), 4u);
    gpr[4] = 0u - 1u;
    int take_branch_97 = gpr[21] != gpr[4];
    gpr[5] = gpr[21] >> 8u;
    if (take_branch_97) {
        goto block_37;
    }
    block_99: ;
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08953df0(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t visits_47 = 0u;
    memory->write(memory->context, sp + 44u, 4u, gpr[22]);
    gpr[22] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[4] = 0x089f0000u;
    gpr[16] = 0u | 0x3u;
    gpr[5] = 0u | 0x3u;
    gpr[6] = 0u - 1u;
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[21]);
    memory->write(memory->context, sp + 48u, 4u, gpr[23]);
    memory->write(memory->context, sp + 52u, 4u, gpr[30]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x08953e38u;
    gpr[4] = gpr[4] + (10752u);
    const uint32_t arguments_16[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0881861cu, 0x08953e38u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    gpr[4] = gpr[2] < 0x00000002u;
    int take_branch_19 = gpr[4] == 0u;
    gpr[4] = 0x089d0000u;
    if (take_branch_19) {
        goto block_34;
    }
    gpr[4] = gpr[4] - 6912u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[4] = 0x089d0000u;
    gpr[23] = 0x089d0000u;
    gpr[21] = 0u | 0x0u;
    gpr[4] = gpr[4] - 31372u;
    gpr[23] = gpr[23] - 31392u;
    gpr[18] = 0u | 0x0u;
    gpr[30] = 0u | 0x1u;
    gpr[21] = gpr[21] + gpr[4];
    gpr[19] = gpr[22] | 0u;
    gpr[20] = gpr[23] + (10u);
    goto block_47;
    block_34: ;
    memory->write(memory->context, gpr[22] + 0x24u, 1u, gpr[16] & 0xffu);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_47: ;
    if (++visits_47 > 32u) abort();
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x08953eb8u;
    gpr[4] = 0u | 0x380u;
    const uint32_t arguments_48[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880abc0u, 0x08953eb8u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_51 = gpr[16] == 0u;
    if (take_branch_51) {
        goto block_58;
    }
    gpr[31] = 0x08953eccu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_53[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x0880ad38u, 0x08953eccu, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[17] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    block_58: ;
    int take_branch_58 = gpr[17] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_58) {
        goto block_87;
    }
    gpr[5] = 0u | 0x8u;
    memory->write(memory->context, gpr[17] + 0x68u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x6au, 1u, 0u & 0xffu);
    gpr[4] = gpr[18] + gpr[23];
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[5] = gpr[17] + (44u);
    memory->write(memory->context, gpr[17] + 0x6bu, 1u, gpr[4] & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    gpr[4] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[4]);
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (105u), 1u) & 0xffu);
    int take_branch_80 = gpr[4] != gpr[30];
    if (take_branch_80) {
        memory->write(memory->context, gpr[17] + 0x70u, 4u, gpr[22]);
        goto block_85;
    }
    gpr[4] = (memory->read(memory->context, gpr[20] + (0u), 1u) & 0xffu);
    memory->write(memory->context, gpr[17] + 0x6bu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x70u, 4u, gpr[22]);
    block_85: ;
    gpr[4] = memory->read(memory->context, gpr[22] + (8u), 4u);
    memory->write(memory->context, gpr[17] + 0x74u, 4u, gpr[4]);
    block_87: ;
    memory->write(memory->context, gpr[19] + 0x70u, 4u, gpr[17]);
    gpr[18] = gpr[18] + (1u);
    gpr[21] = gpr[21] + (12u);
    gpr[20] = gpr[20] + (1u);
    gpr[4] = gpr[18] < 0x0000000au;
    int take_branch_92 = gpr[4] != 0u;
    gpr[19] = gpr[19] + (4u);
    if (take_branch_92) {
        goto block_47;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[22] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08957ce8(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t visits_47 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0xdu;
    gpr[6] = 0u - 1u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[21]);
    memory->write(memory->context, sp + 44u, 4u, gpr[22]);
    memory->write(memory->context, sp + 48u, 4u, gpr[23]);
    memory->write(memory->context, sp + 52u, 4u, gpr[30]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x08957d30u;
    gpr[4] = gpr[4] + (10752u);
    const uint32_t arguments_16[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0881861cu, 0x08957d30u, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    gpr[4] = gpr[2] < 0x00000002u;
    int take_branch_19 = gpr[4] == 0u;
    gpr[17] = 0u | 0x3u;
    if (take_branch_19) {
        goto block_33;
    }
    gpr[23] = 0x089d0000u;
    gpr[23] = gpr[23] - 30832u;
    gpr[30] = 0u | 0x0u;
    gpr[4] = gpr[23] + (4u);
    gpr[30] = gpr[30] + gpr[4];
    gpr[21] = 0x089d0000u;
    gpr[4] = 0x42a00000u;
    gpr[18] = 0u | 0x0u;
    fpr[20] = gpr[4];
    gpr[22] = 0u | 0xcu;
    gpr[21] = gpr[21] - 6720u;
    goto block_47;
    block_33: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_47: ;
    if (++visits_47 > 32u) abort();
    gpr[19] = 0u | 0x0u;
    gpr[31] = 0x08957db0u;
    gpr[4] = 0u | 0x380u;
    const uint32_t arguments_48[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880abc0u, 0x08957db0u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[20] = gpr[2] | 0u;
    int take_branch_51 = gpr[20] == 0u;
    if (take_branch_51) {
        goto block_57;
    }
    gpr[31] = 0x08957dc4u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_53[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x0880ad38u, 0x08957dc4u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[21]);
    gpr[19] = gpr[20] | 0u;
    block_57: ;
    int take_branch_57 = gpr[19] == 0u;
    if (take_branch_57) {
        gpr[18] = gpr[18] + (1u);
        goto block_87;
    }
    memory->write(memory->context, gpr[19] + 0x68u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x69u, 1u, gpr[22] & 0xffu);
    memory->write(memory->context, gpr[19] + 0x6au, 1u, 0u & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[23] + (0u), 1u) & 0xffu);
    gpr[5] = gpr[19] + (44u);
    memory->write(memory->context, gpr[19] + 0x6bu, 1u, gpr[4] & 0xffu);
    fpr[12] = memory->read(memory->context, gpr[30] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[30] + 0x4u, 4u);
    gpr[4] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[30] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[4]);
    gpr[4] = (memory->read(memory->context, gpr[19] + (107u), 1u) & 0xffu);
    gpr[4] = gpr[4] & 0x40u;
    int take_branch_76 = gpr[4] == 0u;
    if (take_branch_76) {
        fpr[12] = memory->read(memory->context, gpr[23] + 0x8u, 4u);
        goto block_82;
    }
    fpr[12] = memory->read(memory->context, gpr[19] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    memory->write(memory->context, gpr[19] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[23] + 0x8u, 4u);
    block_82: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    memory->write(memory->context, gpr[19] + 0x70u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[23] + 0x8u, 4u);
    memory->write(memory->context, gpr[19] + 0x74u, 4u, fpr[12]);
    gpr[18] = gpr[18] + (1u);
    block_87: ;
    gpr[23] = gpr[23] + (16u);
    gpr[4] = gpr[18] < 0x0000000bu;
    int take_branch_89 = gpr[4] != 0u;
    gpr[30] = gpr[30] + (16u);
    if (take_branch_89) {
        goto block_47;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888a814(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t visits_38 = 0u;
    uint32_t visits_55 = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = gpr[5] & 0xffu;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    gpr[4] = gpr[4] << 11u;
    gpr[17] = 0u | 0x4000u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    memory->write(memory->context, sp + 32u, 4u, gpr[18]);
    memory->write(memory->context, sp + 36u, 4u, gpr[19]);
    memory->write(memory->context, sp + 40u, 4u, gpr[20]);
    memory->write(memory->context, sp + 44u, 4u, gpr[21]);
    memory->write(memory->context, sp + 48u, 4u, gpr[22]);
    memory->write(memory->context, sp + 52u, 4u, gpr[23]);
    memory->write(memory->context, sp + 56u, 4u, gpr[30]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    int take_branch_18 = gpr[5] != gpr[17];
    gpr[4] = 0u + gpr[4];
    if (take_branch_18) {
        goto block_24;
    }
    gpr[5] = 0u | 0xb000u;
    gpr[17] = gpr[4] + gpr[5];
    gpr[17] = gpr[17] & 0xffffu;
    goto block_26;
    block_24: ;
    gpr[17] = gpr[17] - gpr[4];
    gpr[17] = gpr[17] & 0xffffu;
    block_26: ;
    gpr[21] = 0x089d0000u;
    fpr[20] = 0u;
    gpr[22] = 0x089d0000u;
    gpr[4] = 0x41800000u;
    gpr[30] = 0x00010000u;
    fpr[22] = gpr[4];
    gpr[18] = 0u | 0x0u;
    gpr[23] = gpr[16] + (44u);
    gpr[21] = gpr[21] - 20056u;
    gpr[22] = gpr[22] - 13184u;
    gpr[30] = gpr[30] + (23u);
    gpr[19] = 0u | 0x0u;
    block_38: ;
    if (++visits_38 > 32u) abort();
    gpr[31] = 0x0888a8b4u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_38[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_38;
    mhx_floating_registers floating_in_38;
    memcpy(floating_in_38.fpr, fpr, sizeof fpr);
    floating_in_38.condition = condition;
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08805638u, 0x0888a8b4u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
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
    gpr[20] = gpr[2] | 0u;
    int take_branch_41 = gpr[20] == 0u;
    if (take_branch_41) {
        fpr[12] = memory->read(memory->context, gpr[23] + 0x0u, 4u);
        goto block_63;
    }
    gpr[31] = 0x0888a8c8u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_43[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x0880cd58u, 0x0888a8c8u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[21]);
    memory->write(memory->context, gpr[20] + 0x320u, 4u, fpr[20]);
    memory->write(memory->context, gpr[20] + 0x324u, 4u, fpr[20]);
    memory->write(memory->context, gpr[20] + 0x328u, 4u, fpr[20]);
    memory->write(memory->context, gpr[20] + 0x32cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[20] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[20] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[20] | 0u;
    block_55: ;
    if (++visits_55 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_58 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_58) {
        goto block_55;
    }
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[22]);
    gpr[19] = gpr[20] | 0u;
    fpr[12] = memory->read(memory->context, gpr[23] + 0x0u, 4u);
    block_63: ;
    fpr[13] = memory->read(memory->context, gpr[23] + 0x4u, 4u);
    gpr[4] = gpr[19] + (44u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[23] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    fpr[15] = memory->read(memory->context, gpr[19] + 0x30u, 4u);
    memory->write(memory->context, gpr[19] + 0x64u, 2u, gpr[17] & 0xffffu);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[22]));
    gpr[17] = gpr[17] + (2048u);
    gpr[17] = gpr[17] & 0xffffu;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = gpr[30] | 0u;
    gpr[31] = 0x0888a958u;
    memory->write(memory->context, gpr[19] + 0x30u, 4u, fpr[15]);
    const uint32_t arguments_79[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x08804544u, 0x0888a958u, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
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
    gpr[18] = gpr[18] + (1u);
    gpr[4] = gpr[18] < 0x00000003u;
    int take_branch_83 = gpr[4] != 0u;
    gpr[19] = 0u | 0x0u;
    if (take_branch_83) {
        goto block_38;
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
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08962af0(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t visits_32 = 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    gpr[18] = memory->read(memory->context, gpr[4] + (116u), 4u);
    memory->write(memory->context, sp + 44u, 4u, gpr[20]);
    gpr[20] = memory->read(memory->context, gpr[4] + (108u), 4u);
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    gpr[16] = memory->read(memory->context, gpr[4] + (128u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (106u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 40u, 4u, gpr[19]);
    memory->write(memory->context, sp + 48u, 4u, gpr[21]);
    memory->write(memory->context, sp + 52u, 4u, gpr[22]);
    gpr[19] = memory->read(memory->context, gpr[4] + (112u), 4u);
    gpr[6] = gpr[5] << 8u;
    gpr[22] = gpr[4] + (16u);
    gpr[21] = gpr[4] | 0u;
    gpr[5] = gpr[5] << 5u;
    gpr[4] = 0x089f0000u;
    memory->write(memory->context, sp + 60u, 4u, gpr[30]);
    gpr[5] = gpr[6] - gpr[5];
    gpr[30] = gpr[4] - 2416u;
    gpr[5] = gpr[16] + gpr[5];
    gpr[4] = 0x3f800000u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[22]);
    memory->write(memory->context, sp + 56u, 4u, gpr[23]);
    fpr[20] = 0u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    fpr[22] = gpr[4];
    gpr[23] = 0u | 0xffu;
    gpr[30] = gpr[30] + (11280u);
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    block_32: ;
    if (++visits_32 > 32u) abort();
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0xc4u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xc6u, 2u, 0u & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[20] + (0u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0xd0u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0xc5u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xccu, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0xc8u, 4u, fpr[20]);
    gpr[31] = 0x08962b98u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x089267d8u, 0x08962b98u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    fpr[12] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    gpr[17] = gpr[16] + (64u);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    gpr[4] = gpr[17] | 0u;
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    memory->write(memory->context, gpr[16] + 0x3cu, 4u, fpr[22]);
    gpr[31] = 0x08962bc0u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    const uint32_t arguments_50[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x089267d8u, 0x08962bc0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    fpr[12] = memory->read(memory->context, gpr[18] + 0x0u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[17] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0x4u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[17] + 0x34u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0x8u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[17] + 0x38u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[18] + 0xcu, 4u);
    gpr[4] = 0u | 0x8u;
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[17] + 0x3cu, 4u, fpr[12]);
    memory->write(memory->context, gpr[17] + 0x3cu, 4u, fpr[22]);
    gpr[5] = (memory->read(memory->context, gpr[19] + (0u), 1u) & 0xffu);
    int take_branch_67 = gpr[5] != gpr[4];
    if (take_branch_67) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (197u), 1u) & 0xffu);
        goto block_73;
    }
    gpr[31] = 0x08962c0cu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_69[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x089267d8u, 0x08962c0cu, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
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
    memory->write(memory->context, gpr[16] + 0xc0u, 4u, gpr[30]);
    goto block_90;
    block_73: ;
    int take_branch_73 = gpr[4] != gpr[23];
    gpr[6] = gpr[4] << 8u;
    if (take_branch_73) {
        goto block_77;
    }
    memory->write(memory->context, gpr[16] + 0xc0u, 4u, gpr[22]);
    goto block_90;
    block_77: ;
    gpr[5] = memory->read(memory->context, gpr[21] + (128u), 4u);
    gpr[4] = gpr[4] << 5u;
    gpr[4] = gpr[6] - gpr[4];
    gpr[5] = gpr[5] + gpr[4];
    gpr[5] = gpr[5] + (64u);
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08962c44u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_83[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x089266d4u, 0x08962c44u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (197u), 1u) & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[21] + (144u), 4u);
    gpr[4] = gpr[4] << 6u;
    gpr[4] = gpr[5] + gpr[4];
    memory->write(memory->context, gpr[16] + 0xc0u, 4u, gpr[4]);
    block_90: ;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[16] = gpr[16] + (224u);
    gpr[20] = gpr[20] + (1u);
    gpr[19] = gpr[19] + (1u);
    gpr[4] = gpr[16] < gpr[4];
    int take_branch_95 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (16u);
    if (take_branch_95) {
        goto block_32;
    }
    fpr[20] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x18u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08985990(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 208u;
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t visits_59 = 0u;
    memory->write(memory->context, sp + 176u, 4u, gpr[18]);
    memory->write(memory->context, sp + 180u, 4u, gpr[19]);
    memory->write(memory->context, sp + 184u, 4u, gpr[20]);
    memory->write(memory->context, sp + 188u, 4u, gpr[21]);
    memory->write(memory->context, sp + 192u, 4u, gpr[22]);
    memory->write(memory->context, sp + 196u, 4u, gpr[23]);
    gpr[22] = 0u | 0x0u;
    gpr[21] = gpr[4] | 0u;
    gpr[18] = gpr[5] | 0u;
    gpr[19] = gpr[6] | 0u;
    gpr[20] = gpr[7] | 0u;
    gpr[23] = gpr[8] | 0u;
    gpr[11] = gpr[9] | 0u;
    memory->write(memory->context, sp + 168u, 4u, gpr[16]);
    memory->write(memory->context, sp + 172u, 4u, gpr[17]);
    memory->write(memory->context, sp + 200u, 4u, gpr[30]);
    memory->write(memory->context, sp + 204u, 4u, gpr[31]);
    int take_branch_18 = gpr[4] == 0u;
    gpr[30] = gpr[10] | 0u;
    if (take_branch_18) {
        goto block_79;
    }
    memory->write(memory->context, sp + 0xa4u, 4u, gpr[11]);
    memory->write(memory->context, sp + 0xa4u, 4u, gpr[11]);
    gpr[4] = sp + (16u);
    gpr[5] = sp + (128u);
    gpr[31] = 0x089859f8u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_24[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x089854b0u, 0x089859f8u, sp, arguments_24, &returned_24);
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
    memory->write(memory->context, sp + 0x94u, 4u, gpr[23]);
    memory->write(memory->context, sp + 0x80u, 4u, gpr[21]);
    memory->write(memory->context, sp + 0x84u, 4u, gpr[18]);
    gpr[4] = memory->read(memory->context, sp + (164u), 4u);
    memory->write(memory->context, sp + 0x88u, 4u, gpr[19]);
    memory->write(memory->context, sp + 0x98u, 4u, gpr[20]);
    memory->write(memory->context, sp + 0x9cu, 4u, gpr[4]);
    gpr[4] = 0u - 1u;
    int take_branch_34 = gpr[18] != gpr[4];
    memory->write(memory->context, sp + 0xa0u, 4u, gpr[30]);
    if (take_branch_34) {
        goto block_50;
    }
    gpr[4] = 0x089d0000u;
    gpr[4] = memory->read(memory->context, gpr[4] - 25192u, 4u);
    gpr[4] = gpr[21] - gpr[4];
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[22] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[4] = ~(gpr[5] | 0u);
    uint64_t product_42 = (uint64_t)(((int64_t)(gpr[19] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_42;
    hi = (uint32_t)(product_42 >> 32);
    gpr[4] = lo;
    int take_branch_44 = gpr[22] == gpr[4];
    if (take_branch_44) {
        goto block_48;
    }
    gpr[31] = 0x08985a50u;
    const uint32_t arguments_46[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_46;
    environment->call(memory->context, 0x08985b40u, 0x08985a50u, sp, arguments_46, &returned_46);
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
    if (gpr[19] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[22] / (uint64_t)gpr[19]);
    hi = (uint32_t)((uint64_t)gpr[22] % (uint64_t)gpr[19]);
    gpr[18] = lo;
    block_50: ;
    int take_branch_50 = gpr[20] == 0u;
    memory->write(memory->context, sp + 0x84u, 4u, gpr[18]);
    if (take_branch_50) {
        goto block_69;
    }
    gpr[4] = gpr[18] - 1u;
    uint64_t product_53 = (uint64_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[19] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_53;
    hi = (uint32_t)(product_53 >> 32);
    gpr[16] = 0u | 0x0u;
    gpr[4] = (gpr[16] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    gpr[17] = lo;
    int take_branch_57 = gpr[4] == 0u;
    gpr[17] = gpr[21] + gpr[17];
    if (take_branch_57) {
        goto block_69;
    }
    block_59: ;
    if (++visits_59 > 32u) abort();
    gpr[5] = memory->read(memory->context, sp + (140u), 4u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, sp + 0x8cu, 4u, gpr[5]);
    uint32_t target_63 = gpr[20];
    gpr[31] = 0x08985a94u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_63[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_63;
    environment->call(memory->context, target_63, 0x08985a94u, sp, arguments_63, &returned_63);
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
    gpr[16] = gpr[16] + (1u);
    gpr[4] = (gpr[16] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_67 = gpr[4] != 0u;
    gpr[17] = gpr[17] - gpr[19];
    if (take_branch_67) {
        goto block_59;
    }
    block_69: ;
    gpr[4] = 0x089d0000u;
    gpr[5] = memory->read(memory->context, gpr[4] - 24916u, 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    int take_branch_72 = gpr[23] == 0u;
    memory->write(memory->context, gpr[4] + 0xffff9eacu, 4u, gpr[5]);
    if (take_branch_72) {
        goto block_79;
    }
    gpr[6] = memory->read(memory->context, sp + (164u), 4u);
    gpr[4] = gpr[21] | 0u;
    gpr[5] = gpr[22] | 0u;
    gpr[31] = 0x08985accu;
    gpr[7] = gpr[30] | 0u;
    const uint32_t arguments_77[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_77;
    environment->call(memory->context, 0x089854f4u, 0x08985accu, sp, arguments_77, &returned_77);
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
    block_79: ;
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    (void)memory->read(memory->context, sp + 176u, 4u);
    (void)memory->read(memory->context, sp + 180u, 4u);
    (void)memory->read(memory->context, sp + 184u, 4u);
    (void)memory->read(memory->context, sp + 188u, 4u);
    (void)memory->read(memory->context, sp + 192u, 4u);
    (void)memory->read(memory->context, sp + 196u, 4u);
    (void)memory->read(memory->context, sp + 200u, 4u);
    (void)memory->read(memory->context, sp + 204u, 4u);
    return gpr[2];
}

uint32_t mhx_08965250(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 192u;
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
    memory->write(memory->context, sp + 144u, 4u, gpr[17]);
    gpr[17] = gpr[6] | 0u;
    fpr[13] = memory->read(memory->context, gpr[17] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[17] + 0x4u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[17] + 0x10u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[14]));
    fpr[16] = memory->read(memory->context, gpr[17] + 0x8u, 4u);
    fpr[17] = memory->read(memory->context, gpr[17] + 0x14u, 4u);
    memory->write(memory->context, sp + 0x80u, 4u, fpr[20]);
    fpr[20] = fpr[12];
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[15]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[16]));
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[17]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    fpr[18] = memory->read(memory->context, gpr[17] + 0x20u, 4u);
    fpr[19] = memory->read(memory->context, gpr[17] + 0x18u, 4u);
    fpr[0] = memory->read(memory->context, gpr[17] + 0x24u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[18]) * mhx_float32(fpr[18]));
    fpr[19] = mhx_bits32(mhx_float32(fpr[19]) * mhx_float32(fpr[19]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[17]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 140u, 4u, gpr[16]);
    gpr[16] = gpr[7] | 0u;
    fpr[0] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[0]));
    fpr[2] = memory->read(memory->context, gpr[17] + 0x28u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[19]));
    fpr[18] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    fpr[12] = mhx_bits32(sqrtf(mhx_float32(fpr[12])));
    memory->write(memory->context, sp + 0x50u, 4u, fpr[12]);
    fpr[2] = mhx_bits32(mhx_float32(fpr[2]) * mhx_float32(fpr[2]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) + mhx_float32(fpr[0]));
    fpr[18] = mhx_bits32(mhx_float32(fpr[18]) * mhx_float32(fpr[18]));
    fpr[17] = memory->read(memory->context, gpr[16] + 0x10u, 4u);
    fpr[19] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[15] = mhx_bits32(sqrtf(mhx_float32(fpr[15])));
    fpr[19] = mhx_bits32(mhx_float32(fpr[19]) * mhx_float32(fpr[19]));
    fpr[16] = memory->read(memory->context, gpr[16] + 0x14u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[2]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[18]));
    memory->write(memory->context, sp + 0x54u, 4u, fpr[15]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[17]));
    fpr[15] = memory->read(memory->context, gpr[16] + 0x20u, 4u);
    fpr[16] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[16]));
    fpr[0] = memory->read(memory->context, gpr[16] + 0x18u, 4u);
    fpr[1] = memory->read(memory->context, gpr[16] + 0x24u, 4u);
    fpr[12] = mhx_bits32(sqrtf(mhx_float32(fpr[12])));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[19]));
    memory->write(memory->context, sp + 0x58u, 4u, fpr[12]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[15]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[16]));
    fpr[18] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[0]));
    fpr[2] = mhx_bits32(mhx_float32(fpr[1]) * mhx_float32(fpr[1]));
    fpr[17] = memory->read(memory->context, gpr[16] + 0x28u, 4u);
    fpr[13] = mhx_bits32(sqrtf(mhx_float32(fpr[13])));
    memory->write(memory->context, sp + 0x60u, 4u, fpr[13]);
    fpr[16] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[17]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[18]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[2]));
    fpr[15] = 0u;
    memory->write(memory->context, sp + 0x5cu, 4u, fpr[15]);
    fpr[13] = mhx_bits32(sqrtf(mhx_float32(fpr[13])));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[16]));
    memory->write(memory->context, sp + 0x64u, 4u, fpr[13]);
    gpr[4] = 0x3f800000u;
    fpr[13] = memory->read(memory->context, sp + 0x50u, 4u);
    memory->write(memory->context, sp + 0x84u, 4u, fpr[22]);
    fpr[22] = gpr[4];
    fpr[14] = memory->read(memory->context, sp + 0x60u, 4u);
    memory->write(memory->context, sp + 0x88u, 4u, fpr[24]);
    fpr[12] = mhx_bits32(sqrtf(mhx_float32(fpr[12])));
    fpr[24] = mhx_bits32(mhx_float32(fpr[22]) - mhx_float32(fpr[20]));
    fpr[17] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, sp + 0x68u, 4u, fpr[12]);
    fpr[16] = memory->read(memory->context, sp + 0x64u, 4u);
    memory->write(memory->context, sp + 0x6cu, 4u, fpr[15]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[20]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[24]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[24]));
    fpr[18] = memory->read(memory->context, sp + 0x58u, 4u);
    fpr[17] = mhx_bits32(mhx_float32(fpr[17]) * mhx_float32(fpr[20]));
    fpr[19] = memory->read(memory->context, sp + 0x68u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[18]) * mhx_float32(fpr[20]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    fpr[16] = mhx_bits32(mhx_float32(fpr[19]) * mhx_float32(fpr[24]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[15]));
    memory->write(memory->context, sp + 148u, 4u, gpr[18]);
    gpr[18] = gpr[9] | 0u;
    memory->write(memory->context, sp + 0x70u, 4u, fpr[12]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[16]));
    gpr[4] = gpr[18] + gpr[18];
    fpr[12] = memory->read(memory->context, sp + 0x5cu, 4u);
    gpr[4] = gpr[18] + gpr[4];
    gpr[6] = 0x089d0000u;
    memory->write(memory->context, sp + 0x74u, 4u, fpr[15]);
    memory->write(memory->context, sp + 152u, 4u, gpr[19]);
    gpr[4] = gpr[4] << 2u;
    gpr[19] = gpr[6] - 27448u;
    memory->write(memory->context, sp + 0x7cu, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x78u, 4u, fpr[13]);
    gpr[4] = gpr[4] + gpr[19];
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[6] = gpr[6] << 4u;
    gpr[7] = gpr[17] + gpr[6];
    gpr[9] = gpr[16] + gpr[6];
    fpr[12] = memory->read(memory->context, gpr[7] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[9] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[24]));
    memory->write(memory->context, sp + 160u, 4u, gpr[21]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[21] = gpr[5] | 0u;
    memory->write(memory->context, sp + 164u, 4u, gpr[22]);
    gpr[22] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = sp + gpr[6];
    memory->write(memory->context, sp + 168u, 4u, gpr[23]);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[23] = gpr[5] + (16u);
    memory->write(memory->context, gpr[23] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[7] + 0x4u, 4u);
    fpr[14] = memory->read(memory->context, gpr[9] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[23] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[7] + 0x8u, 4u);
    fpr[13] = memory->read(memory->context, gpr[9] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[23] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[7] + 0xcu, 4u);
    gpr[4] = gpr[4] << 4u;
    memory->write(memory->context, sp + 156u, 4u, gpr[20]);
    gpr[20] = gpr[8] | 0u;
    gpr[6] = gpr[17] + gpr[4];
    memory->write(memory->context, gpr[23] + 0xcu, 4u, fpr[12]);
    gpr[8] = gpr[16] + gpr[4];
    fpr[12] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    fpr[14] = memory->read(memory->context, gpr[8] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    gpr[4] = sp + gpr[4];
    memory->write(memory->context, sp + 172u, 4u, gpr[30]);
    gpr[30] = gpr[4] + (16u);
    memory->write(memory->context, gpr[30] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    fpr[13] = memory->read(memory->context, gpr[8] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[30] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[6] + 0x8u, 4u);
    fpr[14] = memory->read(memory->context, gpr[8] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[30] + 0x8u, 4u, fpr[12]);
    gpr[4] = gpr[23] | 0u;
    gpr[5] = gpr[23] | 0u;
    fpr[12] = memory->read(memory->context, gpr[6] + 0xcu, 4u);
    memory->write(memory->context, sp + 176u, 4u, gpr[31]);
    gpr[31] = 0x089654f0u;
    memory->write(memory->context, gpr[30] + 0xcu, 4u, fpr[12]);
    const uint32_t arguments_166[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_166;
    mhx_floating_registers floating_in_166;
    memcpy(floating_in_166.fpr, fpr, sizeof fpr);
    floating_in_166.condition = condition;
    mhx_floating_return floating_out_166;
    environment->call(memory->context, 0x089260d0u, 0x089654f0u, sp, arguments_166, &floating_in_166, &returned_166, &floating_out_166);
    memcpy(fpr, floating_out_166.fpr, sizeof floating_out_166.fpr);
    condition = floating_out_166.condition;
    gpr[1] = returned_166.at;
    gpr[2] = returned_166.v0;
    gpr[3] = returned_166.v1;
    gpr[4] = returned_166.a0;
    gpr[5] = returned_166.a1;
    gpr[6] = returned_166.a2;
    gpr[7] = returned_166.a3;
    gpr[8] = returned_166.t0;
    gpr[9] = returned_166.t1;
    gpr[10] = returned_166.t2;
    gpr[11] = returned_166.t3;
    gpr[12] = returned_166.t4;
    gpr[13] = returned_166.t5;
    gpr[14] = returned_166.t6;
    gpr[15] = returned_166.t7;
    gpr[24] = returned_166.t8;
    gpr[25] = returned_166.t9;
    gpr[4] = gpr[30] | 0u;
    gpr[31] = 0x089654fcu;
    gpr[5] = gpr[30] | 0u;
    const uint32_t arguments_169[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_169;
    mhx_floating_registers floating_in_169;
    memcpy(floating_in_169.fpr, fpr, sizeof fpr);
    floating_in_169.condition = condition;
    mhx_floating_return floating_out_169;
    environment->call(memory->context, 0x089260d0u, 0x089654fcu, sp, arguments_169, &floating_in_169, &returned_169, &floating_out_169);
    memcpy(fpr, floating_out_169.fpr, sizeof floating_out_169.fpr);
    condition = floating_out_169.condition;
    gpr[1] = returned_169.at;
    gpr[2] = returned_169.v0;
    gpr[3] = returned_169.v1;
    gpr[4] = returned_169.a0;
    gpr[5] = returned_169.a1;
    gpr[6] = returned_169.a2;
    gpr[7] = returned_169.a3;
    gpr[8] = returned_169.t0;
    gpr[9] = returned_169.t1;
    gpr[10] = returned_169.t2;
    gpr[11] = returned_169.t3;
    gpr[12] = returned_169.t4;
    gpr[13] = returned_169.t5;
    gpr[14] = returned_169.t6;
    gpr[15] = returned_169.t7;
    gpr[24] = returned_169.t8;
    gpr[25] = returned_169.t9;
    gpr[4] = gpr[22] << 4u;
    gpr[4] = sp + gpr[4];
    gpr[22] = gpr[4] + (16u);
    gpr[4] = gpr[22] | 0u;
    gpr[5] = gpr[23] | 0u;
    gpr[31] = 0x08965518u;
    gpr[6] = gpr[30] | 0u;
    const uint32_t arguments_176[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_176;
    mhx_floating_registers floating_in_176;
    memcpy(floating_in_176.fpr, fpr, sizeof fpr);
    floating_in_176.condition = condition;
    mhx_floating_return floating_out_176;
    environment->call(memory->context, 0x089264f8u, 0x08965518u, sp, arguments_176, &floating_in_176, &returned_176, &floating_out_176);
    memcpy(fpr, floating_out_176.fpr, sizeof floating_out_176.fpr);
    condition = floating_out_176.condition;
    gpr[1] = returned_176.at;
    gpr[2] = returned_176.v0;
    gpr[3] = returned_176.v1;
    gpr[4] = returned_176.a0;
    gpr[5] = returned_176.a1;
    gpr[6] = returned_176.a2;
    gpr[7] = returned_176.a3;
    gpr[8] = returned_176.t0;
    gpr[9] = returned_176.t1;
    gpr[10] = returned_176.t2;
    gpr[11] = returned_176.t3;
    gpr[12] = returned_176.t4;
    gpr[13] = returned_176.t5;
    gpr[14] = returned_176.t6;
    gpr[15] = returned_176.t7;
    gpr[24] = returned_176.t8;
    gpr[25] = returned_176.t9;
    gpr[4] = gpr[22] | 0u;
    gpr[31] = 0x08965524u;
    gpr[5] = gpr[22] | 0u;
    const uint32_t arguments_179[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_179;
    mhx_floating_registers floating_in_179;
    memcpy(floating_in_179.fpr, fpr, sizeof fpr);
    floating_in_179.condition = condition;
    mhx_floating_return floating_out_179;
    environment->call(memory->context, 0x089260d0u, 0x08965524u, sp, arguments_179, &floating_in_179, &returned_179, &floating_out_179);
    memcpy(fpr, floating_out_179.fpr, sizeof floating_out_179.fpr);
    condition = floating_out_179.condition;
    gpr[1] = returned_179.at;
    gpr[2] = returned_179.v0;
    gpr[3] = returned_179.v1;
    gpr[4] = returned_179.a0;
    gpr[5] = returned_179.a1;
    gpr[6] = returned_179.a2;
    gpr[7] = returned_179.a3;
    gpr[8] = returned_179.t0;
    gpr[9] = returned_179.t1;
    gpr[10] = returned_179.t2;
    gpr[11] = returned_179.t3;
    gpr[12] = returned_179.t4;
    gpr[13] = returned_179.t5;
    gpr[14] = returned_179.t6;
    gpr[15] = returned_179.t7;
    gpr[24] = returned_179.t8;
    gpr[25] = returned_179.t9;
    gpr[4] = gpr[20] + gpr[20];
    gpr[4] = gpr[20] + gpr[4];
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[18] << 2u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0x089d0000u;
    gpr[5] = gpr[5] - 27412u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[4] + gpr[19];
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[4] = gpr[5] << 4u;
    gpr[5] = gpr[6] << 4u;
    gpr[6] = gpr[7] << 4u;
    gpr[4] = sp + gpr[4];
    gpr[5] = sp + gpr[5];
    gpr[6] = sp + gpr[6];
    gpr[4] = gpr[4] + (16u);
    gpr[5] = gpr[5] + (16u);
    gpr[31] = 0x0896558cu;
    gpr[6] = gpr[6] + (16u);
    const uint32_t arguments_205[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_205;
    mhx_floating_registers floating_in_205;
    memcpy(floating_in_205.fpr, fpr, sizeof fpr);
    floating_in_205.condition = condition;
    mhx_floating_return floating_out_205;
    environment->call(memory->context, 0x089264f8u, 0x0896558cu, sp, arguments_205, &floating_in_205, &returned_205, &floating_out_205);
    memcpy(fpr, floating_out_205.fpr, sizeof floating_out_205.fpr);
    condition = floating_out_205.condition;
    gpr[1] = returned_205.at;
    gpr[2] = returned_205.v0;
    gpr[3] = returned_205.v1;
    gpr[4] = returned_205.a0;
    gpr[5] = returned_205.a1;
    gpr[6] = returned_205.a2;
    gpr[7] = returned_205.a3;
    gpr[8] = returned_205.t0;
    gpr[9] = returned_205.t1;
    gpr[10] = returned_205.t2;
    gpr[11] = returned_205.t3;
    gpr[12] = returned_205.t4;
    gpr[13] = returned_205.t5;
    gpr[14] = returned_205.t6;
    gpr[15] = returned_205.t7;
    gpr[24] = returned_205.t8;
    gpr[25] = returned_205.t9;
    fpr[12] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x70u, 4u);
    fpr[14] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, sp + 0x18u, 4u);
    fpr[16] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[17] = memory->read(memory->context, sp + 0x74u, 4u);
    fpr[18] = memory->read(memory->context, sp + 0x24u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[13]));
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[14]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[16]) * mhx_float32(fpr[17]));
    fpr[19] = memory->read(memory->context, sp + 0x28u, 4u);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[13]);
    fpr[14] = mhx_bits32(mhx_float32(fpr[18]) * mhx_float32(fpr[17]));
    fpr[13] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[0] = memory->read(memory->context, sp + 0x78u, 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[19]) * mhx_float32(fpr[17]));
    memory->write(memory->context, sp + 0x24u, 4u, fpr[14]);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[0]));
    fpr[14] = memory->read(memory->context, sp + 0x38u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[0]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[0]));
    memory->write(memory->context, sp + 0x28u, 4u, fpr[15]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    gpr[4] = sp + (16u);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[14]);
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[21] + 0x0u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[21] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[21] + 0x8u, 4u, gpr[7]);
    memory->write(memory->context, gpr[21] + 0xcu, 4u, gpr[4]);
    gpr[4] = sp + (32u);
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[21] + (16u);
    gpr[8] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[8]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = sp + (48u);
    gpr[6] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[21] + (32u);
    gpr[8] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, gpr[4] + (12u), 4u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[7]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[8]);
    memory->write(memory->context, gpr[5] + 0xcu, 4u, gpr[4]);
    gpr[4] = gpr[17] + (48u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    gpr[5] = gpr[16] + (48u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    gpr[6] = gpr[21] + (48u);
    memory->write(memory->context, gpr[6] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[6] + 0x4u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[20]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[24]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[6] + 0x8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0xcu, 4u);
    memory->write(memory->context, gpr[6] + 0xcu, 4u, fpr[12]);
    memory->write(memory->context, gpr[21] + 0x3cu, 4u, fpr[22]);
    fpr[20] = memory->read(memory->context, sp + 0x80u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x84u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x88u, 4u);
    (void)memory->read(memory->context, sp + 140u, 4u);
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    (void)memory->read(memory->context, sp + 176u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08833d9c(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    gpr[4] = gpr[5] & 0xffu;
    gpr[5] = 0x089b0000u;
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    gpr[18] = gpr[4] << 4u;
    gpr[5] = gpr[5] - 9492u;
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    gpr[18] = gpr[18] + gpr[5];
    gpr[17] = 0x08a20000u;
    memory->write(memory->context, sp + 40u, 4u, gpr[19]);
    memory->write(memory->context, sp + 60u, 4u, gpr[30]);
    gpr[19] = gpr[6] & 0xffu;
    gpr[4] = gpr[11] & 0xffu;
    gpr[30] = ((memory->read(memory->context, gpr[18] + (6u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[17] = gpr[17] + (31256u);
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    memory->write(memory->context, sp + 44u, 4u, gpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[21]);
    memory->write(memory->context, sp + 52u, 4u, gpr[22]);
    memory->write(memory->context, sp + 56u, 4u, gpr[23]);
    memory->write(memory->context, sp + 64u, 4u, gpr[31]);
    int take_branch_21 = gpr[9] == 0u;
    if (take_branch_21) {
        gpr[9] = ((memory->read(memory->context, gpr[18] + (8u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_23;
    }
    block_23: ;
    int take_branch_23 = gpr[10] == 0u;
    if (take_branch_23) {
        gpr[10] = ((memory->read(memory->context, gpr[18] + (10u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_25;
    }
    block_25: ;
    fpr[14] = gpr[9];
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    fpr[15] = gpr[10];
    gpr[22] = ((memory->read(memory->context, gpr[18] + (12u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[15] = mhx_bits32((float)mhx_signed_word(fpr[15]));
    gpr[21] = ((memory->read(memory->context, gpr[18] + (14u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[22] = gpr[7] + gpr[22];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    gpr[5] = gpr[22] << 16u;
    gpr[21] = gpr[8] + gpr[21];
    fpr[13] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[13]));
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[6] = gpr[21] << 16u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[20] = ((memory->read(memory->context, gpr[18] + (4u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    fpr[13] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[23] = gpr[9] | 0u;
    gpr[7] = fpr[12];
    gpr[5] = gpr[5] + gpr[7];
    gpr[7] = fpr[13];
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    gpr[5] = gpr[6] + gpr[7];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x18u, 2u, gpr[30] & 0xffffu);
    int take_branch_50 = (gpr[9] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_50) {
        gpr[23] = 0u - gpr[9];
        goto block_52;
    }
    block_52: ;
    gpr[5] = gpr[20] + gpr[23];
    gpr[23] = gpr[5] << 16u;
    gpr[23] = ((gpr[23] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[5] = gpr[10] | 0u;
    int take_branch_56 = (gpr[10] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_56) {
        gpr[5] = 0u - gpr[10];
        goto block_58;
    }
    block_58: ;
    gpr[5] = gpr[30] + gpr[5];
    gpr[6] = gpr[4] << 8u;
    gpr[30] = gpr[5] << 16u;
    gpr[5] = gpr[6] | gpr[4];
    gpr[6] = gpr[19] << 24u;
    gpr[19] = gpr[5] | gpr[6];
    gpr[4] = gpr[4] << 16u;
    gpr[5] = ((memory->read(memory->context, gpr[18] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[19] = gpr[19] | gpr[4];
    gpr[4] = gpr[5] & 0x80u;
    int take_branch_68 = gpr[4] == 0u;
    gpr[30] = ((gpr[30] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    if (take_branch_68) {
        goto block_75;
    }
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08833ec0u;
    gpr[5] = 0u | 0x40u;
    const uint32_t arguments_71[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x08980a1cu, 0x08833ec0u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    gpr[17] = gpr[2] | 0u;
    goto block_79;
    block_75: ;
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08833ed4u;
    gpr[5] = 0u | 0xf0u;
    const uint32_t arguments_76[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x08980a1cu, 0x08833ed4u, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
    memcpy(fpr, floating_out_76.fpr, sizeof floating_out_76.fpr);
    condition = floating_out_76.condition;
    gpr[1] = returned_76.at;
    gpr[2] = returned_76.v0;
    gpr[3] = returned_76.v1;
    gpr[4] = returned_76.a0;
    gpr[5] = returned_76.a1;
    gpr[6] = returned_76.a2;
    gpr[7] = returned_76.a3;
    gpr[8] = returned_76.t0;
    gpr[9] = returned_76.t1;
    gpr[10] = returned_76.t2;
    gpr[11] = returned_76.t3;
    gpr[12] = returned_76.t4;
    gpr[13] = returned_76.t5;
    gpr[14] = returned_76.t6;
    gpr[15] = returned_76.t7;
    gpr[24] = returned_76.t8;
    gpr[25] = returned_76.t9;
    gpr[17] = gpr[2] | 0u;
    block_79: ;
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x88u;
    gpr[31] = 0x08833ee8u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_81[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x08925928u, 0x08833ee8u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_84 = gpr[16] == 0u;
    if (take_branch_84) {
        goto block_227;
    }
    gpr[4] = memory->read(memory->context, sp + (20u), 4u);
    memory->write(memory->context, gpr[16] + 0x8u, 2u, gpr[22] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0xau, 2u, gpr[21] & 0xffffu);
    gpr[5] = 0u | 0xfff7u;
    memory->write(memory->context, gpr[16] + 0xcu, 2u, gpr[5] & 0xffffu);
    gpr[6] = memory->read(memory->context, sp + (16u), 4u);
    memory->write(memory->context, gpr[16] + 0x18u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x1au, 2u, gpr[21] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x1cu, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x28u, 2u, gpr[22] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x2au, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x2cu, 2u, gpr[5] & 0xffffu);
    gpr[7] = ((memory->read(memory->context, sp + (24u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x38u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x3au, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x3cu, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[19]);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, gpr[19]);
    gpr[4] = gpr[7] << 16u;
    memory->write(memory->context, gpr[16] + 0x24u, 4u, gpr[19]);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, gpr[19]);
    gpr[5] = gpr[20] | gpr[4];
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[5]);
    gpr[4] = gpr[23] | gpr[4];
    gpr[5] = gpr[16] + (16u);
    gpr[6] = gpr[30] << 16u;
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[20] | gpr[6];
    gpr[5] = gpr[16] + (32u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = gpr[23] | gpr[6];
    gpr[5] = gpr[16] + (48u);
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (286u);
    memory->write(memory->context, gpr[16] + 0x40u, 4u, gpr[4]);
    gpr[5] = ((memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = ((memory->read(memory->context, gpr[18] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[5] << 5u;
    gpr[4] = gpr[17] + gpr[4];
    gpr[19] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[6] = gpr[6] & 0x7fu;
    gpr[31] = 0x08833fa4u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_128[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_128;
    mhx_floating_registers floating_in_128;
    memcpy(floating_in_128.fpr, fpr, sizeof fpr);
    floating_in_128.condition = condition;
    mhx_floating_return floating_out_128;
    environment->call(memory->context, 0x089804b8u, 0x08833fa4u, sp, arguments_128, &floating_in_128, &returned_128, &floating_out_128);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] << 5u;
    gpr[4] = gpr[17] + gpr[4];
    gpr[4] = ((memory->read(memory->context, gpr[4] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0xc3000000u;
    gpr[4] = gpr[4] << 5u;
    gpr[4] = gpr[17] + gpr[4];
    gpr[4] = ((memory->read(memory->context, gpr[4] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = 0x01000000u;
    gpr[5] = gpr[4] | gpr[5];
    gpr[4] = gpr[6] - 1u;
    memory->write(memory->context, gpr[16] + 0x4cu, 4u, gpr[5]);
    gpr[5] = gpr[19] & gpr[4];
    gpr[6] = 0xa0000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[16] + 0x50u, 4u, gpr[5]);
    gpr[6] = ((memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0xff000000u;
    gpr[7] = gpr[19] & gpr[5];
    gpr[6] = gpr[6] << 5u;
    gpr[7] = gpr[7] >> 8u;
    gpr[8] = 0xa8000000u;
    gpr[6] = gpr[17] + gpr[6];
    gpr[7] = gpr[7] | gpr[8];
    gpr[6] = (memory->read(memory->context, gpr[6] + (10u), 1u) & 0xffu);
    gpr[8] = 0u | 0x1u;
    gpr[6] = gpr[8] << (gpr[6] & 31u);
    gpr[6] = gpr[7] | gpr[6];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[6]);
    gpr[6] = ((memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[8] = 0xb8000000u;
    gpr[7] = gpr[6] << 5u;
    gpr[7] = gpr[17] + gpr[7];
    gpr[7] = (memory->read(memory->context, gpr[7] + (11u), 1u) & 0xffu);
    gpr[6] = gpr[6] << 5u;
    gpr[6] = gpr[17] + gpr[6];
    gpr[7] = gpr[7] << 8u;
    gpr[6] = (memory->read(memory->context, gpr[6] + (10u), 1u) & 0xffu);
    gpr[7] = gpr[7] | gpr[8];
    gpr[6] = gpr[7] | gpr[6];
    gpr[8] = 0xcb000000u;
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[6]);
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, gpr[8]);
    gpr[6] = ((memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = 0xc5010000u;
    gpr[6] = gpr[6] << 5u;
    gpr[6] = gpr[17] + gpr[6];
    gpr[6] = ((memory->read(memory->context, gpr[6] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = gpr[7] - 256u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[22] = gpr[2] | 0u;
    int take_branch_188 = gpr[22] == 0u;
    memory->write(memory->context, gpr[16] + 0x60u, 4u, gpr[6]);
    if (take_branch_188) {
        goto block_203;
    }
    gpr[6] = gpr[22] & gpr[4];
    gpr[7] = 0xb0000000u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[8] = gpr[22] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x64u, 4u, gpr[6]);
    gpr[7] = gpr[8] >> 8u;
    gpr[6] = 0xb1000000u;
    gpr[6] = gpr[7] | gpr[6];
    memory->write(memory->context, gpr[16] + 0x68u, 4u, gpr[6]);
    gpr[6] = 0xc4000000u;
    gpr[6] = gpr[6] + (32u);
    memory->write(memory->context, gpr[16] + 0x6cu, 4u, gpr[6]);
    goto block_206;
    block_203: ;
    memory->write(memory->context, gpr[16] + 0x64u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x68u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x6cu, 4u, 0u);
    block_206: ;
    gpr[5] = gpr[16] & gpr[5];
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[5]);
    gpr[4] = gpr[16] & gpr[4];
    gpr[5] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    gpr[4] = 0x50000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[4]);
    gpr[4] = 0x04040000u;
    gpr[4] = gpr[4] + (4u);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[16] + (64u);
    gpr[6] = gpr[16] + (128u);
    gpr[7] = 0u | 0x14u;
    gpr[31] = 0x08834128u;
    gpr[4] = gpr[4] + (8728u);
    const uint32_t arguments_225[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_225;
    mhx_floating_registers floating_in_225;
    memcpy(floating_in_225.fpr, fpr, sizeof fpr);
    floating_in_225.condition = condition;
    mhx_floating_return floating_out_225;
    environment->call(memory->context, 0x0895cf00u, 0x08834128u, sp, arguments_225, &floating_in_225, &returned_225, &floating_out_225);
    memcpy(fpr, floating_out_225.fpr, sizeof floating_out_225.fpr);
    condition = floating_out_225.condition;
    gpr[1] = returned_225.at;
    gpr[2] = returned_225.v0;
    gpr[3] = returned_225.v1;
    gpr[4] = returned_225.a0;
    gpr[5] = returned_225.a1;
    gpr[6] = returned_225.a2;
    gpr[7] = returned_225.a3;
    gpr[8] = returned_225.t0;
    gpr[9] = returned_225.t1;
    gpr[10] = returned_225.t2;
    gpr[11] = returned_225.t3;
    gpr[12] = returned_225.t4;
    gpr[13] = returned_225.t5;
    gpr[14] = returned_225.t6;
    gpr[15] = returned_225.t7;
    gpr[24] = returned_225.t8;
    gpr[25] = returned_225.t9;
    block_227: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0897cca4(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 112u;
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 72u, 4u, gpr[18]);
    gpr[18] = gpr[8] | 0u;
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    gpr[8] = (memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    gpr[17] = gpr[7] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[5] + (2u), 2u) & 0xffffu);
    gpr[7] = (memory->read(memory->context, gpr[5] + (4u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x1cu, 2u, gpr[8] & 0xffffu);
    gpr[8] = ((memory->read(memory->context, gpr[5] + (6u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x1eu, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[5] + (8u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x20u, 2u, gpr[7] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[5] + (10u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x22u, 2u, gpr[8] & 0xffffu);
    gpr[7] = (memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x24u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[6] + (2u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x26u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[6] + (4u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x34u, 2u, gpr[7] & 0xffffu);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (6u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x36u, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[6] + (8u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x38u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[6] + (10u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 0x3au, 2u, gpr[7] & 0xffffu);
    memory->write(memory->context, sp + 0x3cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, sp + 0x3eu, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, sp + 76u, 4u, gpr[19]);
    memory->write(memory->context, sp + 80u, 4u, gpr[20]);
    memory->write(memory->context, sp + 84u, 4u, gpr[21]);
    gpr[4] = 0x08a30000u;
    gpr[21] = gpr[11] | 0u;
    gpr[20] = gpr[10] | 0u;
    gpr[19] = gpr[9] | 0u;
    gpr[5] = 0u | 0x5cu;
    memory->write(memory->context, sp + 88u, 4u, gpr[22]);
    memory->write(memory->context, sp + 92u, 4u, gpr[23]);
    memory->write(memory->context, sp + 96u, 4u, gpr[30]);
    memory->write(memory->context, sp + 100u, 4u, gpr[31]);
    gpr[31] = 0x0897cd58u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_43[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_43;
    environment->call(memory->context, 0x08925928u, 0x0897cd58u, sp, arguments_43, &returned_43);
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
    gpr[22] = gpr[2] | 0u;
    int take_branch_46 = gpr[22] == 0u;
    gpr[5] = sp + (28u);
    if (take_branch_46) {
        goto block_199;
    }
    gpr[4] = gpr[22] | 0u;
    gpr[31] = 0x0897cd70u;
    gpr[6] = 0u | 0xcu;
    const uint32_t arguments_49[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_49;
    environment->call(memory->context, 0x0898c5f4u, 0x0897cd70u, sp, arguments_49, &returned_49);
    gpr[1] = returned_49.at;
    gpr[2] = returned_49.v0;
    gpr[3] = returned_49.v1;
    gpr[4] = returned_49.a0;
    gpr[5] = returned_49.a1;
    gpr[6] = returned_49.a2;
    gpr[7] = returned_49.a3;
    gpr[8] = returned_49.t0;
    gpr[9] = returned_49.t1;
    gpr[10] = returned_49.t2;
    gpr[11] = returned_49.t3;
    gpr[12] = returned_49.t4;
    gpr[13] = returned_49.t5;
    gpr[14] = returned_49.t6;
    gpr[15] = returned_49.t7;
    gpr[24] = returned_49.t8;
    gpr[25] = returned_49.t9;
    gpr[4] = gpr[22] + (12u);
    gpr[5] = sp + (52u);
    gpr[31] = 0x0897cd80u;
    gpr[6] = 0u | 0xcu;
    const uint32_t arguments_53[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_53;
    environment->call(memory->context, 0x0898c5f4u, 0x0897cd80u, sp, arguments_53, &returned_53);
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
    gpr[4] = gpr[20] | 0u;
    gpr[20] = 0x01000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    gpr[20] = gpr[20] - 1u;
    int take_branch_59 = gpr[5] == 0u;
    gpr[23] = 0xff000000u;
    if (take_branch_59) {
        goto block_68;
    }
    int take_branch_61 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_61) {
        goto block_88;
    }
    gpr[4] = (memory->read(memory->context, gpr[22] + (0u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[22] + (12u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[22] + 0xcu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x0u, 2u, gpr[5] & 0xffffu);
    goto block_87;
    block_68: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_69 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_69) {
        goto block_75;
    }
    int take_branch_71 = gpr[4] != 0u;
    if (take_branch_71) {
        gpr[4] = (memory->read(memory->context, gpr[22] + (0u), 2u) & 0xffffu);
        goto block_80;
    }
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000002u;
    goto block_88;
    block_75: ;
    gpr[4] = (memory->read(memory->context, gpr[22] + (2u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[22] + (14u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[22] + 0xeu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x2u, 2u, gpr[5] & 0xffffu);
    goto block_87;
    block_80: ;
    gpr[5] = (memory->read(memory->context, gpr[22] + (12u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[22] + (2u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x0u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[22] + (14u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[22] + 0xcu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x2u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0xeu, 2u, gpr[6] & 0xffffu);
    block_87: ;
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000002u;
    block_88: ;
    int take_branch_88 = gpr[4] == 0u;
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_88) {
        goto block_97;
    }
    int take_branch_90 = (gpr[21] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = 0x12800000u;
    if (take_branch_90) {
        goto block_116;
    }
    gpr[4] = ((memory->read(memory->context, gpr[22] + (8u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[22] + (20u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[22] + 0x14u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x8u, 2u, gpr[5] & 0xffffu);
    goto block_115;
    block_97: ;
    int take_branch_97 = gpr[4] != 0u;
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_97) {
        goto block_103;
    }
    int take_branch_99 = gpr[4] != 0u;
    if (take_branch_99) {
        gpr[4] = ((memory->read(memory->context, gpr[22] + (6u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_112;
    }
    gpr[4] = 0x12800000u;
    goto block_116;
    block_103: ;
    gpr[4] = ((memory->read(memory->context, gpr[22] + (6u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[22] + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = ((memory->read(memory->context, gpr[22] + (8u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[22] + 0x6u, 2u, gpr[5] & 0xffffu);
    gpr[5] = ((memory->read(memory->context, gpr[22] + (20u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[22] + 0x12u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x8u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x14u, 2u, gpr[6] & 0xffffu);
    goto block_115;
    block_112: ;
    gpr[5] = ((memory->read(memory->context, gpr[22] + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[22] + 0x12u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x6u, 2u, gpr[5] & 0xffffu);
    block_115: ;
    gpr[4] = 0x12800000u;
    block_116: ;
    gpr[4] = gpr[4] + (278u);
    gpr[5] = gpr[18] << 5u;
    memory->write(memory->context, gpr[22] + 0x18u, 4u, gpr[4]);
    gpr[21] = gpr[17] + gpr[5];
    gpr[30] = memory->read(memory->context, gpr[21] + (0u), 4u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x0897ce98u;
    gpr[6] = gpr[19] | 0u;
    const uint32_t arguments_123[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_123;
    environment->call(memory->context, 0x089804b8u, 0x0897ce98u, sp, arguments_123, &returned_123);
    gpr[1] = returned_123.at;
    gpr[2] = returned_123.v0;
    gpr[3] = returned_123.v1;
    gpr[4] = returned_123.a0;
    gpr[5] = returned_123.a1;
    gpr[6] = returned_123.a2;
    gpr[7] = returned_123.a3;
    gpr[8] = returned_123.t0;
    gpr[9] = returned_123.t1;
    gpr[10] = returned_123.t2;
    gpr[11] = returned_123.t3;
    gpr[12] = returned_123.t4;
    gpr[13] = returned_123.t5;
    gpr[14] = returned_123.t6;
    gpr[15] = returned_123.t7;
    gpr[24] = returned_123.t8;
    gpr[25] = returned_123.t9;
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[22] + 0x1cu, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[22] + 0x20u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[22] + 0x24u, 4u, gpr[4]);
    gpr[5] = gpr[30] & gpr[20];
    gpr[4] = 0xa0000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[22] + 0x28u, 4u, gpr[4]);
    gpr[4] = gpr[30] & gpr[23];
    gpr[4] = gpr[4] >> 8u;
    gpr[6] = 0xa8000000u;
    gpr[5] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[4] = gpr[4] | gpr[6];
    gpr[6] = 0u | 0x1u;
    gpr[5] = gpr[6] << (gpr[5] & 31u);
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[22] + 0x2cu, 4u, gpr[4]);
    gpr[4] = (memory->read(memory->context, gpr[21] + (11u), 1u) & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[4] = gpr[4] << 8u;
    gpr[6] = 0xb8000000u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[22] + 0x30u, 4u, gpr[4]);
    gpr[4] = 0xcb000000u;
    memory->write(memory->context, gpr[22] + 0x34u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc5010000u;
    gpr[5] = gpr[5] - 256u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[17] = gpr[2] | 0u;
    int take_branch_163 = gpr[17] == 0u;
    memory->write(memory->context, gpr[22] + 0x38u, 4u, gpr[4]);
    if (take_branch_163) {
        goto block_178;
    }
    gpr[4] = gpr[17] & gpr[20];
    gpr[5] = 0xb0000000u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[6] = gpr[17] & gpr[23];
    memory->write(memory->context, gpr[22] + 0x3cu, 4u, gpr[4]);
    gpr[5] = gpr[6] >> 8u;
    gpr[4] = 0xb1000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[22] + 0x40u, 4u, gpr[4]);
    gpr[4] = 0xc4000000u;
    gpr[4] = gpr[4] + (32u);
    memory->write(memory->context, gpr[22] + 0x44u, 4u, gpr[4]);
    goto block_181;
    block_178: ;
    memory->write(memory->context, gpr[22] + 0x3cu, 4u, 0u);
    memory->write(memory->context, gpr[22] + 0x40u, 4u, 0u);
    memory->write(memory->context, gpr[22] + 0x44u, 4u, 0u);
    block_181: ;
    gpr[4] = gpr[22] & gpr[23];
    gpr[4] = gpr[4] >> 8u;
    gpr[5] = 0x10000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[22] + 0x48u, 4u, gpr[4]);
    gpr[5] = gpr[22] & gpr[20];
    gpr[4] = 0x01000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[22] + 0x4cu, 4u, gpr[4]);
    gpr[4] = 0x04060000u;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[22] + 0x50u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[22] + (24u);
    gpr[6] = gpr[22] + (84u);
    gpr[7] = gpr[16] | 0u;
    gpr[31] = 0x0897cfc0u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_197[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_197;
    environment->call(memory->context, 0x0895cf00u, 0x0897cfc0u, sp, arguments_197, &returned_197);
    gpr[1] = returned_197.at;
    gpr[2] = returned_197.v0;
    gpr[3] = returned_197.v1;
    gpr[4] = returned_197.a0;
    gpr[5] = returned_197.a1;
    gpr[6] = returned_197.a2;
    gpr[7] = returned_197.a3;
    gpr[8] = returned_197.t0;
    gpr[9] = returned_197.t1;
    gpr[10] = returned_197.t2;
    gpr[11] = returned_197.t3;
    gpr[12] = returned_197.t4;
    gpr[13] = returned_197.t5;
    gpr[14] = returned_197.t6;
    gpr[15] = returned_197.t7;
    gpr[24] = returned_197.t8;
    gpr[25] = returned_197.t9;
    block_199: ;
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    return gpr[2];
}

uint32_t mhx_088f4dc4(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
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
    uint32_t visits_79 = 0u;
    uint32_t visits_86 = 0u;
    memory->write(memory->context, sp + 88u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x45350000u;
    gpr[4] = gpr[4] | 0x5800u;
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x14u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x15u, 1u, 0u & 0xffu);
    gpr[4] = 0x45370000u;
    gpr[4] = gpr[4] | 0x2000u;
    memory->write(memory->context, sp + 0x16u, 2u, 0u & 0xffffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x1cu, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x1du, 1u, 0u & 0xffu);
    gpr[4] = 0x45380000u;
    gpr[4] = gpr[4] | 0xe000u;
    memory->write(memory->context, sp + 0x1eu, 2u, 0u & 0xffffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x24u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x25u, 1u, 0u & 0xffu);
    gpr[4] = 0x453a0000u;
    gpr[4] = gpr[4] | 0xb000u;
    memory->write(memory->context, sp + 0x26u, 2u, 0u & 0xffffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x2cu, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    gpr[4] = 0xff000000u;
    memory->write(memory->context, sp + 0x2du, 1u, 0u & 0xffu);
    gpr[4] = gpr[5] & gpr[4];
    memory->write(memory->context, sp + 0x2eu, 2u, 0u & 0xffffu);
    gpr[4] = gpr[4] >> 24u;
    gpr[6] = 0x00ff0000u;
    gpr[6] = gpr[5] & gpr[6];
    memory->write(memory->context, sp + 0x14u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[6] >> 16u;
    gpr[6] = gpr[5] & 0xff00u;
    memory->write(memory->context, sp + 0x1cu, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[6] >> 8u;
    gpr[5] = gpr[5] & 0xffu;
    memory->write(memory->context, sp + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, sp + 0x2cu, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, sp + 0x4cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x50u, 4u, fpr[22]);
    memory->write(memory->context, sp + 0x54u, 4u, fpr[24]);
    memory->write(memory->context, sp + 92u, 4u, gpr[17]);
    memory->write(memory->context, sp + 96u, 4u, gpr[18]);
    memory->write(memory->context, sp + 100u, 4u, gpr[19]);
    memory->write(memory->context, sp + 104u, 4u, gpr[20]);
    memory->write(memory->context, sp + 108u, 4u, gpr[21]);
    memory->write(memory->context, sp + 112u, 4u, gpr[22]);
    memory->write(memory->context, sp + 116u, 4u, gpr[23]);
    memory->write(memory->context, sp + 120u, 4u, gpr[30]);
    memory->write(memory->context, sp + 124u, 4u, gpr[31]);
    gpr[31] = 0x088f4eacu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_56[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x088f28b4u, 0x088f4eacu, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    memcpy(fpr, floating_out_56.fpr, sizeof floating_out_56.fpr);
    condition = floating_out_56.condition;
    gpr[1] = returned_56.at;
    gpr[2] = returned_56.v0;
    gpr[3] = returned_56.v1;
    gpr[4] = returned_56.a0;
    gpr[5] = returned_56.a1;
    gpr[6] = returned_56.a2;
    gpr[7] = returned_56.a3;
    gpr[8] = returned_56.t0;
    gpr[9] = returned_56.t1;
    gpr[10] = returned_56.t2;
    gpr[11] = returned_56.t3;
    gpr[12] = returned_56.t4;
    gpr[13] = returned_56.t5;
    gpr[14] = returned_56.t6;
    gpr[15] = returned_56.t7;
    gpr[24] = returned_56.t8;
    gpr[25] = returned_56.t9;
    fpr[20] = 0u;
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x40u, 4u, fpr[20]);
    gpr[4] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x44u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x48u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x3f800000u;
    fpr[22] = gpr[4];
    gpr[30] = 0x089b0000u;
    gpr[4] = 0x41e00000u;
    gpr[30] = gpr[30] + (20044u);
    fpr[24] = gpr[4];
    gpr[23] = sp + (48u);
    gpr[18] = 0u | 0x1u;
    gpr[22] = 0u | 0x1u;
    gpr[21] = 0u | 0x2u;
    gpr[19] = sp + (60u);
    block_79: ;
    if (++visits_79 > 32u) abort();
    gpr[4] = (memory->read(memory->context, sp + (72u), 1u) & 0xffu);
    gpr[17] = 0u | 0x0u;
    gpr[20] = gpr[4] << 3u;
    gpr[20] = sp + gpr[20];
    fpr[12] = memory->read(memory->context, gpr[20] + 0x10u, 4u);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[12]);
    gpr[4] = gpr[17] << 3u;
    block_86: ;
    if (++visits_86 > 32u) abort();
    gpr[5] = (memory->read(memory->context, gpr[20] + (20u), 1u) & 0xffu);
    gpr[4] = gpr[4] + gpr[30];
    gpr[6] = (memory->read(memory->context, gpr[4] + (4u), 1u) & 0xffu);
    gpr[5] = gpr[5] & gpr[6];
    int take_branch_90 = gpr[5] == 0u;
    if (take_branch_90) {
        gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
        goto block_175;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    gpr[4] = 0u | 0xa8u;
    memory->write(memory->context, sp + 0x34u, 4u, fpr[12]);
    gpr[31] = 0x088f4f48u;
    gpr[5] = gpr[23] | 0u;
    const uint32_t arguments_95[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, 0x0894cf58u, 0x088f4f48u, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
    memcpy(fpr, floating_out_95.fpr, sizeof floating_out_95.fpr);
    condition = floating_out_95.condition;
    gpr[1] = returned_95.at;
    gpr[2] = returned_95.v0;
    gpr[3] = returned_95.v1;
    gpr[4] = returned_95.a0;
    gpr[5] = returned_95.a1;
    gpr[6] = returned_95.a2;
    gpr[7] = returned_95.a3;
    gpr[8] = returned_95.t0;
    gpr[9] = returned_95.t1;
    gpr[10] = returned_95.t2;
    gpr[11] = returned_95.t3;
    gpr[12] = returned_95.t4;
    gpr[13] = returned_95.t5;
    gpr[14] = returned_95.t6;
    gpr[15] = returned_95.t7;
    gpr[24] = returned_95.t8;
    gpr[25] = returned_95.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[16] + gpr[4];
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[2]);
    fpr[12] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x34u, 4u);
    fpr[14] = memory->read(memory->context, sp + 0x38u, 4u);
    gpr[5] = fpr[12];
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, sp + 0x3cu, 4u, gpr[5]);
    gpr[7] = fpr[14];
    gpr[5] = gpr[4] << 2u;
    memory->write(memory->context, sp + 0x40u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[7]);
    gpr[5] = gpr[16] + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[5] + (112u), 4u);
    int take_branch_114 = gpr[5] == 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_114) {
        goto block_173;
    }
    gpr[4] = memory->read(memory->context, gpr[5] + (204u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, fpr[20]);
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[16] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (112u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (204u), 4u);
    int take_branch_123 = gpr[17] == gpr[22];
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[18]);
    if (take_branch_123) {
        goto block_127;
    }
    int take_branch_125 = gpr[17] != gpr[21];
    gpr[4] = 0u | 0xaau;
    if (take_branch_125) {
        goto block_131;
    }
    block_127: ;
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[22]));
    memory->write(memory->context, sp + 0x40u, 4u, fpr[12]);
    gpr[4] = 0u | 0xaau;
    block_131: ;
    gpr[31] = 0x088f4fd8u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_131[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_131;
    mhx_floating_registers floating_in_131;
    memcpy(floating_in_131.fpr, fpr, sizeof fpr);
    floating_in_131.condition = condition;
    mhx_floating_return floating_out_131;
    environment->call(memory->context, 0x0894cf58u, 0x088f4fd8u, sp, arguments_131, &floating_in_131, &returned_131, &floating_out_131);
    memcpy(fpr, floating_out_131.fpr, sizeof floating_out_131.fpr);
    condition = floating_out_131.condition;
    gpr[1] = returned_131.at;
    gpr[2] = returned_131.v0;
    gpr[3] = returned_131.v1;
    gpr[4] = returned_131.a0;
    gpr[5] = returned_131.a1;
    gpr[6] = returned_131.a2;
    gpr[7] = returned_131.a3;
    gpr[8] = returned_131.t0;
    gpr[9] = returned_131.t1;
    gpr[10] = returned_131.t2;
    gpr[11] = returned_131.t3;
    gpr[12] = returned_131.t4;
    gpr[13] = returned_131.t5;
    gpr[14] = returned_131.t6;
    gpr[15] = returned_131.t7;
    gpr[24] = returned_131.t8;
    gpr[25] = returned_131.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[16] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (112u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[2]);
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[16] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (112u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (112u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (204u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[18]);
    fpr[12] = memory->read(memory->context, sp + 0x3cu, 4u);
    gpr[4] = 0u | 0xaau;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[24]));
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x088f5020u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[12]);
    const uint32_t arguments_149[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_149;
    mhx_floating_registers floating_in_149;
    memcpy(floating_in_149.fpr, fpr, sizeof fpr);
    floating_in_149.condition = condition;
    mhx_floating_return floating_out_149;
    environment->call(memory->context, 0x0894cf58u, 0x088f5020u, sp, arguments_149, &floating_in_149, &returned_149, &floating_out_149);
    memcpy(fpr, floating_out_149.fpr, sizeof floating_out_149.fpr);
    condition = floating_out_149.condition;
    gpr[1] = returned_149.at;
    gpr[2] = returned_149.v0;
    gpr[3] = returned_149.v1;
    gpr[4] = returned_149.a0;
    gpr[5] = returned_149.a1;
    gpr[6] = returned_149.a2;
    gpr[7] = returned_149.a3;
    gpr[8] = returned_149.t0;
    gpr[9] = returned_149.t1;
    gpr[10] = returned_149.t2;
    gpr[11] = returned_149.t3;
    gpr[12] = returned_149.t4;
    gpr[13] = returned_149.t5;
    gpr[14] = returned_149.t6;
    gpr[15] = returned_149.t7;
    gpr[24] = returned_149.t8;
    gpr[25] = returned_149.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[16] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (112u), 4u);
    memory->write(memory->context, gpr[4] + 0x74u, 4u, gpr[2]);
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[16] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (112u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (116u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (204u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[18]);
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[5] = 0u | 0u;
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[16] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (112u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (116u), 4u);
    gpr[31] = 0x088f5070u;
    gpr[4] = memory->read(memory->context, gpr[4] + (204u), 4u);
    const uint32_t arguments_169[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_169;
    mhx_floating_registers floating_in_169;
    memcpy(floating_in_169.fpr, fpr, sizeof fpr);
    floating_in_169.condition = condition;
    mhx_floating_return floating_out_169;
    environment->call(memory->context, 0x0895b2e0u, 0x088f5070u, sp, arguments_169, &floating_in_169, &returned_169, &floating_out_169);
    memcpy(fpr, floating_out_169.fpr, sizeof floating_out_169.fpr);
    condition = floating_out_169.condition;
    gpr[1] = returned_169.at;
    gpr[2] = returned_169.v0;
    gpr[3] = returned_169.v1;
    gpr[4] = returned_169.a0;
    gpr[5] = returned_169.a1;
    gpr[6] = returned_169.a2;
    gpr[7] = returned_169.a3;
    gpr[8] = returned_169.t0;
    gpr[9] = returned_169.t1;
    gpr[10] = returned_169.t2;
    gpr[11] = returned_169.t3;
    gpr[12] = returned_169.t4;
    gpr[13] = returned_169.t5;
    gpr[14] = returned_169.t6;
    gpr[15] = returned_169.t7;
    gpr[24] = returned_169.t8;
    gpr[25] = returned_169.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    gpr[4] = gpr[4] + (1u);
    block_173: ;
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    block_175: ;
    gpr[4] = gpr[4] < 0x0000000au;
    int take_branch_176 = gpr[4] == 0u;
    gpr[4] = 0u | 0xau;
    if (take_branch_176) {
        goto block_190;
    }
    gpr[17] = gpr[17] + (1u);
    gpr[17] = gpr[17] & 0xffu;
    gpr[4] = (gpr[17] ^ 0x80000000u) < 0x80000008u;
    int take_branch_181 = gpr[4] != 0u;
    gpr[4] = gpr[17] << 3u;
    if (take_branch_181) {
        goto block_86;
    }
    gpr[4] = (memory->read(memory->context, sp + (72u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    gpr[4] = gpr[4] & 0xffu;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    int take_branch_187 = gpr[5] != 0u;
    memory->write(memory->context, sp + 0x48u, 1u, gpr[4] & 0xffu);
    if (take_branch_187) {
        goto block_79;
    }
    gpr[4] = 0u | 0xau;
    block_190: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x4cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[24] = memory->read(memory->context, sp + 0x54u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0897cff0(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 128u;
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 88u, 4u, gpr[18]);
    gpr[18] = gpr[8] | 0u;
    memory->write(memory->context, sp + 80u, 4u, gpr[16]);
    gpr[8] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 84u, 4u, gpr[17]);
    gpr[17] = gpr[7] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[7] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[8]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[7]);
    gpr[4] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[7] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[7]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[4]);
    memory->write(memory->context, sp + 92u, 4u, gpr[19]);
    memory->write(memory->context, sp + 96u, 4u, gpr[20]);
    memory->write(memory->context, sp + 100u, 4u, gpr[21]);
    gpr[4] = 0x08a30000u;
    gpr[21] = gpr[11] | 0u;
    gpr[20] = gpr[10] | 0u;
    gpr[19] = gpr[9] | 0u;
    gpr[5] = 0u | 0x64u;
    memory->write(memory->context, sp + 104u, 4u, gpr[22]);
    memory->write(memory->context, sp + 108u, 4u, gpr[23]);
    memory->write(memory->context, sp + 112u, 4u, gpr[30]);
    memory->write(memory->context, sp + 116u, 4u, gpr[31]);
    gpr[31] = 0x0897d084u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_35[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x08925928u, 0x0897d084u, sp, arguments_35, &returned_35);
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
    gpr[22] = gpr[2] | 0u;
    int take_branch_38 = gpr[22] == 0u;
    gpr[5] = sp + (32u);
    if (take_branch_38) {
        goto block_191;
    }
    gpr[4] = gpr[22] | 0u;
    gpr[31] = 0x0897d09cu;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_41[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_41;
    environment->call(memory->context, 0x0898c5f4u, 0x0897d09cu, sp, arguments_41, &returned_41);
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
    gpr[4] = gpr[22] + (16u);
    gpr[5] = sp + (64u);
    gpr[31] = 0x0897d0acu;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_45[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_45;
    environment->call(memory->context, 0x0898c5f4u, 0x0897d0acu, sp, arguments_45, &returned_45);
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
    gpr[4] = gpr[20] | 0u;
    gpr[20] = 0x01000000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000002u;
    gpr[20] = gpr[20] - 1u;
    int take_branch_51 = gpr[5] == 0u;
    gpr[23] = 0xff000000u;
    if (take_branch_51) {
        goto block_60;
    }
    int take_branch_53 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000002u;
    if (take_branch_53) {
        goto block_80;
    }
    gpr[4] = (memory->read(memory->context, gpr[22] + (0u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[22] + (16u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x10u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x0u, 2u, gpr[5] & 0xffffu);
    goto block_79;
    block_60: ;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    int take_branch_61 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_61) {
        goto block_67;
    }
    int take_branch_63 = gpr[4] != 0u;
    if (take_branch_63) {
        gpr[4] = (memory->read(memory->context, gpr[22] + (0u), 2u) & 0xffffu);
        goto block_72;
    }
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000002u;
    goto block_80;
    block_67: ;
    gpr[4] = (memory->read(memory->context, gpr[22] + (2u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[22] + (18u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x12u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x2u, 2u, gpr[5] & 0xffffu);
    goto block_79;
    block_72: ;
    gpr[5] = (memory->read(memory->context, gpr[22] + (16u), 2u) & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[22] + (2u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x0u, 2u, gpr[5] & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[22] + (18u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x10u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x2u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x12u, 2u, gpr[6] & 0xffffu);
    block_79: ;
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000002u;
    block_80: ;
    int take_branch_80 = gpr[4] == 0u;
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_80) {
        goto block_89;
    }
    int take_branch_82 = (gpr[21] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = 0x12800000u;
    if (take_branch_82) {
        goto block_108;
    }
    gpr[4] = ((memory->read(memory->context, gpr[22] + (10u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[22] + (26u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[22] + 0x1au, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0xau, 2u, gpr[5] & 0xffffu);
    goto block_107;
    block_89: ;
    int take_branch_89 = gpr[4] != 0u;
    gpr[4] = (gpr[21] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_89) {
        goto block_95;
    }
    int take_branch_91 = gpr[4] != 0u;
    if (take_branch_91) {
        gpr[4] = ((memory->read(memory->context, gpr[22] + (8u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_104;
    }
    gpr[4] = 0x12800000u;
    goto block_108;
    block_95: ;
    gpr[4] = ((memory->read(memory->context, gpr[22] + (8u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[22] + (24u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = ((memory->read(memory->context, gpr[22] + (10u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[22] + 0x8u, 2u, gpr[5] & 0xffffu);
    gpr[5] = ((memory->read(memory->context, gpr[22] + (26u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[22] + 0x18u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0xau, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x1au, 2u, gpr[6] & 0xffffu);
    goto block_107;
    block_104: ;
    gpr[5] = ((memory->read(memory->context, gpr[22] + (24u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[22] + 0x18u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[22] + 0x8u, 2u, gpr[5] & 0xffffu);
    block_107: ;
    gpr[4] = 0x12800000u;
    block_108: ;
    gpr[4] = gpr[4] + (286u);
    gpr[5] = gpr[18] << 5u;
    memory->write(memory->context, gpr[22] + 0x20u, 4u, gpr[4]);
    gpr[21] = gpr[17] + gpr[5];
    gpr[30] = memory->read(memory->context, gpr[21] + (0u), 4u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x0897d1c4u;
    gpr[6] = gpr[19] | 0u;
    const uint32_t arguments_115[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_115;
    environment->call(memory->context, 0x089804b8u, 0x0897d1c4u, sp, arguments_115, &returned_115);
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
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[22] + 0x24u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[22] + 0x28u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[22] + 0x2cu, 4u, gpr[4]);
    gpr[5] = gpr[30] & gpr[20];
    gpr[4] = 0xa0000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[22] + 0x30u, 4u, gpr[4]);
    gpr[4] = gpr[30] & gpr[23];
    gpr[4] = gpr[4] >> 8u;
    gpr[6] = 0xa8000000u;
    gpr[5] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[4] = gpr[4] | gpr[6];
    gpr[6] = 0u | 0x1u;
    gpr[5] = gpr[6] << (gpr[5] & 31u);
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[22] + 0x34u, 4u, gpr[4]);
    gpr[4] = (memory->read(memory->context, gpr[21] + (11u), 1u) & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[4] = gpr[4] << 8u;
    gpr[6] = 0xb8000000u;
    gpr[4] = gpr[4] | gpr[6];
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[22] + 0x38u, 4u, gpr[4]);
    gpr[4] = 0xcb000000u;
    memory->write(memory->context, gpr[22] + 0x3cu, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc5010000u;
    gpr[5] = gpr[5] - 256u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[17] = gpr[2] | 0u;
    int take_branch_155 = gpr[17] == 0u;
    memory->write(memory->context, gpr[22] + 0x40u, 4u, gpr[4]);
    if (take_branch_155) {
        goto block_170;
    }
    gpr[4] = gpr[17] & gpr[20];
    gpr[5] = 0xb0000000u;
    gpr[4] = gpr[4] | gpr[5];
    gpr[6] = gpr[17] & gpr[23];
    memory->write(memory->context, gpr[22] + 0x44u, 4u, gpr[4]);
    gpr[5] = gpr[6] >> 8u;
    gpr[4] = 0xb1000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[22] + 0x48u, 4u, gpr[4]);
    gpr[4] = 0xc4000000u;
    gpr[4] = gpr[4] + (32u);
    memory->write(memory->context, gpr[22] + 0x4cu, 4u, gpr[4]);
    goto block_173;
    block_170: ;
    memory->write(memory->context, gpr[22] + 0x44u, 4u, 0u);
    memory->write(memory->context, gpr[22] + 0x48u, 4u, 0u);
    memory->write(memory->context, gpr[22] + 0x4cu, 4u, 0u);
    block_173: ;
    gpr[4] = gpr[22] & gpr[23];
    gpr[4] = gpr[4] >> 8u;
    gpr[5] = 0x10000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[22] + 0x50u, 4u, gpr[4]);
    gpr[5] = gpr[22] & gpr[20];
    gpr[4] = 0x01000000u;
    gpr[4] = gpr[5] | gpr[4];
    memory->write(memory->context, gpr[22] + 0x54u, 4u, gpr[4]);
    gpr[4] = 0x04060000u;
    gpr[4] = gpr[4] + (2u);
    memory->write(memory->context, gpr[22] + 0x58u, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[22] + (32u);
    gpr[6] = gpr[22] + (92u);
    gpr[7] = gpr[16] | 0u;
    gpr[31] = 0x0897d2ecu;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_189[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_189;
    environment->call(memory->context, 0x0895cf00u, 0x0897d2ecu, sp, arguments_189, &returned_189);
    gpr[1] = returned_189.at;
    gpr[2] = returned_189.v0;
    gpr[3] = returned_189.v1;
    gpr[4] = returned_189.a0;
    gpr[5] = returned_189.a1;
    gpr[6] = returned_189.a2;
    gpr[7] = returned_189.a3;
    gpr[8] = returned_189.t0;
    gpr[9] = returned_189.t1;
    gpr[10] = returned_189.t2;
    gpr[11] = returned_189.t3;
    gpr[12] = returned_189.t4;
    gpr[13] = returned_189.t5;
    gpr[14] = returned_189.t6;
    gpr[15] = returned_189.t7;
    gpr[24] = returned_189.t8;
    gpr[25] = returned_189.t9;
    block_191: ;
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    return gpr[2];
}

uint32_t mhx_089544c4(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 128u;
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
    uint32_t visits_34 = 0u;
    uint32_t visits_58 = 0u;
    memory->write(memory->context, sp + 108u, 4u, gpr[21]);
    gpr[21] = gpr[4] | 0u;
    gpr[5] = 0x089d0000u;
    gpr[4] = sp + (16u);
    gpr[6] = 0u | 0x40u;
    memory->write(memory->context, sp + 0x54u, 4u, fpr[20]);
    memory->write(memory->context, sp + 88u, 4u, gpr[16]);
    memory->write(memory->context, sp + 92u, 4u, gpr[17]);
    memory->write(memory->context, sp + 96u, 4u, gpr[18]);
    memory->write(memory->context, sp + 100u, 4u, gpr[19]);
    memory->write(memory->context, sp + 104u, 4u, gpr[20]);
    memory->write(memory->context, sp + 112u, 4u, gpr[22]);
    memory->write(memory->context, sp + 116u, 4u, gpr[23]);
    memory->write(memory->context, sp + 120u, 4u, gpr[30]);
    memory->write(memory->context, sp + 124u, 4u, gpr[31]);
    gpr[31] = 0x0895450cu;
    gpr[5] = gpr[5] - 31136u;
    const uint32_t arguments_16[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_16;
    mhx_floating_registers floating_in_16;
    memcpy(floating_in_16.fpr, fpr, sizeof fpr);
    floating_in_16.condition = condition;
    mhx_floating_return floating_out_16;
    environment->call(memory->context, 0x0898c5f4u, 0x0895450cu, sp, arguments_16, &floating_in_16, &returned_16, &floating_out_16);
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
    gpr[31] = 0x08954514u;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_18[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x088044dcu, 0x08954514u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x08954520u;
    fpr[12] = fpr[0];
    const uint32_t arguments_21[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x088041e8u, 0x08954520u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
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
    int take_branch_23 = gpr[2] != 0u;
    gpr[4] = 0x089d0000u;
    if (take_branch_23) {
        goto block_88;
    }
    fpr[20] = 0u;
    gpr[4] = gpr[4] - 20056u;
    gpr[30] = 0x089d0000u;
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x50u, 4u, gpr[4]);
    gpr[23] = 0u | 0x4u;
    gpr[22] = 0u | 0x19u;
    gpr[30] = gpr[30] - 14704u;
    gpr[20] = 0u | 0x1u;
    block_34: ;
    if (++visits_34 > 32u) abort();
    gpr[20] = gpr[20] << (gpr[18] & 31u);
    gpr[4] = (memory->read(memory->context, gpr[21] + (112u), 1u) & 0xffu);
    gpr[19] = gpr[20] & 0xffffu;
    gpr[4] = gpr[4] & gpr[19];
    int take_branch_38 = gpr[4] != 0u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_38) {
        goto block_83;
    }
    gpr[31] = 0x0895456cu;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_40[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08805638u, 0x0895456cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_43 = gpr[16] == 0u;
    if (take_branch_43) {
        goto block_65;
    }
    gpr[31] = 0x08954580u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_45[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x0880cd58u, 0x08954580u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
    memcpy(fpr, floating_out_45.fpr, sizeof floating_out_45.fpr);
    condition = floating_out_45.condition;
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
    gpr[4] = memory->read(memory->context, sp + (80u), 4u);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[16] | 0u;
    block_58: ;
    if (++visits_58 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_61 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_61) {
        goto block_58;
    }
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[30]);
    gpr[17] = gpr[16] | 0u;
    block_65: ;
    int take_branch_65 = gpr[17] == 0u;
    if (take_branch_65) {
        gpr[18] = gpr[18] + (1u);
        goto block_84;
    }
    memory->write(memory->context, gpr[17] + 0x7cu, 4u, gpr[21]);
    memory->write(memory->context, gpr[17] + 0xadu, 1u, gpr[20] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[21] + (112u), 1u) & 0xffu);
    gpr[5] = gpr[18] << 3u;
    gpr[4] = gpr[4] | gpr[19];
    memory->write(memory->context, gpr[21] + 0x70u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x68u, 1u, gpr[23] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x69u, 1u, gpr[22] & 0xffu);
    memory->write(memory->context, gpr[17] + 0x6au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[17] + 0x6bu, 1u, 0u & 0xffu);
    gpr[4] = sp + gpr[5];
    fpr[12] = memory->read(memory->context, gpr[4] + 0x10u, 4u);
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x14u, 4u);
    memory->write(memory->context, gpr[17] + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, gpr[17] + 0x30u, 4u, fpr[12]);
    block_83: ;
    gpr[18] = gpr[18] + (1u);
    block_84: ;
    gpr[18] = gpr[18] & 0xffu;
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000008u;
    int take_branch_86 = gpr[4] != 0u;
    gpr[20] = 0u | 0x1u;
    if (take_branch_86) {
        goto block_34;
    }
    block_88: ;
    fpr[20] = memory->read(memory->context, sp + 0x54u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    (void)memory->read(memory->context, sp + 92u, 4u);
    (void)memory->read(memory->context, sp + 96u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    (void)memory->read(memory->context, sp + 124u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891b894(const mhx_extended_environment *environment, const mhx_frame_pointer_inputs *in)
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
        [30] = in->saved[8],
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    uint32_t visits_40 = 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[23]);
    gpr[23] = 0x089d0000u;
    gpr[4] = memory->read(memory->context, gpr[23] + (8716u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[21]);
    memory->write(memory->context, sp + 44u, 4u, gpr[22]);
    memory->write(memory->context, sp + 52u, 4u, gpr[30]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x0891b8d0u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_13[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x089a5200u, 0x0891b8d0u, sp, arguments_13, &returned_13);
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
    int take_branch_15 = gpr[2] != 0u;
    gpr[22] = 0x089d0000u;
    if (take_branch_15) {
        goto block_22;
    }
    gpr[21] = memory->read(memory->context, gpr[22] + (8712u), 4u);
    int take_branch_18 = gpr[21] != 0u;
    gpr[19] = 0x089d0000u;
    if (take_branch_18) {
        goto block_35;
    }
    gpr[4] = memory->read(memory->context, gpr[23] + (8716u), 4u);
    goto block_77;
    block_22: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    return gpr[2];
    block_35: ;
    gpr[19] = gpr[19] + (4096u);
    gpr[17] = 0u | 0x2u;
    gpr[18] = gpr[19] + (4u);
    gpr[20] = 0x089d0000u;
    gpr[16] = 0x089b0000u;
    block_40: ;
    if (++visits_40 > 32u) abort();
    gpr[31] = 0x0891b93cu;
    const uint32_t arguments_40[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x089a52f8u, 0x0891b93cu, sp, arguments_40, &returned_40);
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
    gpr[4] = memory->read(memory->context, gpr[20] + (8708u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[2]);
    gpr[5] = gpr[4] << 6u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] + gpr[4];
    gpr[4] = gpr[5] + gpr[19];
    gpr[6] = memory->read(memory->context, gpr[4] + (68u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[31] = 0x0891b964u;
    gpr[5] = gpr[5] + gpr[18];
    const uint32_t arguments_50[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_50;
    environment->call(memory->context, 0x0891a43cu, 0x0891b964u, sp, arguments_50, &returned_50);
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
    gpr[30] = memory->read(memory->context, gpr[2] + (0u), 4u);
    gpr[31] = 0x0891b970u;
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    const uint32_t arguments_53[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_53;
    environment->call(memory->context, 0x089a5300u, 0x0891b970u, sp, arguments_53, &returned_53);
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
    int take_branch_55 = (gpr[30] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_55) {
        gpr[4] = memory->read(memory->context, gpr[23] + (8716u), 4u);
        goto block_77;
    }
    gpr[4] = memory->read(memory->context, gpr[22] + (8712u), 4u);
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[22] + 0x2208u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[20] + (8708u), 4u);
    gpr[5] = gpr[4] << 6u;
    gpr[6] = gpr[4] << 3u;
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = gpr[5] + gpr[19];
    gpr[5] = memory->read(memory->context, gpr[5] + (0u), 4u);
    int take_branch_66 = gpr[5] != gpr[17];
    if (take_branch_66) {
        gpr[4] = gpr[4] + (1u);
        goto block_72;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (22712u), 4u);
    gpr[5] = gpr[5] - 1u;
    memory->write(memory->context, gpr[16] + 0x58b8u, 4u, gpr[5]);
    gpr[4] = gpr[4] + (1u);
    block_72: ;
    gpr[4] = gpr[4] & 0x3fu;
    gpr[21] = gpr[21] - 1u;
    int take_branch_74 = gpr[21] != 0u;
    memory->write(memory->context, gpr[20] + 0x2204u, 4u, gpr[4]);
    if (take_branch_74) {
        goto block_40;
    }
    gpr[4] = memory->read(memory->context, gpr[23] + (8716u), 4u);
    block_77: ;
    gpr[31] = 0x0891b9d0u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_77[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_77;
    environment->call(memory->context, 0x089a51f0u, 0x0891b9d0u, sp, arguments_77, &returned_77);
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
    gpr[2] = memory->read(memory->context, gpr[22] + (8712u), 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    return gpr[2];
}

uint32_t mhx_08897938(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t visits_76 = 0u;
    uint32_t visits_95 = 0u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x14u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[13] = gpr[5];
    memory->write(memory->context, sp + 0x28u, 4u, fpr[20]);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[22]);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[18]);
    memory->write(memory->context, sp + 60u, 4u, gpr[19]);
    memory->write(memory->context, sp + 64u, 4u, gpr[20]);
    memory->write(memory->context, sp + 68u, 4u, gpr[21]);
    memory->write(memory->context, sp + 72u, 4u, gpr[22]);
    memory->write(memory->context, sp + 76u, 4u, gpr[23]);
    memory->write(memory->context, sp + 80u, 4u, gpr[30]);
    memory->write(memory->context, sp + 84u, 4u, gpr[31]);
    int take_branch_17 = condition == 0u;
    gpr[20] = gpr[4] | 0u;
    if (take_branch_17) {
        goto block_22;
    }
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[14];
    goto block_27;
    block_22: ;
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[4] = 0x80000000u;
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[5] = fpr[14];
    gpr[4] = gpr[5] + gpr[4];
    block_27: ;
    int take_branch_27 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_27) {
        goto block_32;
    }
    fpr[14] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    memory->write(memory->context, gpr[20] + 0x14u, 4u, fpr[12]);
    block_32: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_34 = condition == 0u;
    if (take_branch_34) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
        goto block_41;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    goto block_47;
    block_41: ;
    gpr[4] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] < 0x00000001u;
    gpr[4] = gpr[4] & 0xffu;
    block_47: ;
    int take_branch_47 = gpr[4] == 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_47) {
        goto block_137;
    }
    gpr[6] = 0x42200000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[12] = gpr[6];
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x08897a14u;
    fpr[13] = fpr[12];
    const uint32_t arguments_53[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x0880443cu, 0x08897a14u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    int take_branch_55 = gpr[2] != 0u;
    gpr[4] = 0x42700000u;
    if (take_branch_55) {
        goto block_135;
    }
    gpr[4] = 0x089d0000u;
    fpr[20] = 0u;
    gpr[4] = gpr[4] - 20056u;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 12384u;
    gpr[5] = 0x08a20000u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[5] = gpr[5] + (30784u);
    gpr[4] = 0x40000000u;
    gpr[21] = 0x00030000u;
    fpr[22] = gpr[4];
    gpr[19] = 0u | 0x0u;
    gpr[30] = 0u | 0x2u;
    gpr[23] = 0u | 0x4u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    gpr[22] = sp + (16u);
    gpr[18] = 0u | 0x0u;
    gpr[21] = gpr[21] + (77u);
    block_76: ;
    if (++visits_76 > 32u) abort();
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x08897a74u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_77[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x08805638u, 0x08897a74u, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
    memcpy(fpr, floating_out_77.fpr, sizeof floating_out_77.fpr);
    condition = floating_out_77.condition;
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_80 = gpr[16] == 0u;
    if (take_branch_80) {
        gpr[16] = gpr[17] | 0u;
        goto block_104;
    }
    gpr[31] = 0x08897a88u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_82[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0880cd58u, 0x08897a88u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    gpr[4] = memory->read(memory->context, sp + (36u), 4u);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[16] | 0u;
    block_95: ;
    if (++visits_95 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_98 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_98) {
        goto block_95;
    }
    gpr[4] = memory->read(memory->context, sp + (32u), 4u);
    gpr[17] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    gpr[16] = gpr[17] | 0u;
    block_104: ;
    int take_branch_104 = gpr[16] == 0u;
    if (take_branch_104) {
        gpr[19] = gpr[19] + (1u);
        goto block_131;
    }
    gpr[4] = memory->read(memory->context, sp + (28u), 4u);
    memory->write(memory->context, gpr[16] + 0x6bu, 1u, gpr[18] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_109 = gpr[4] != 0u;
    if (take_branch_109) {
        memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[23] & 0xffffu);
        goto block_113;
    }
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[30] & 0xffffu);
    goto block_113;
    block_113: ;
    gpr[4] = gpr[22] | 0u;
    gpr[31] = 0x08897b08u;
    gpr[5] = gpr[20] | 0u;
    const uint32_t arguments_114[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_114;
    mhx_floating_registers floating_in_114;
    memcpy(floating_in_114.fpr, fpr, sizeof fpr);
    floating_in_114.condition = condition;
    mhx_floating_return floating_out_114;
    environment->call(memory->context, 0x08805928u, 0x08897b08u, sp, arguments_114, &floating_in_114, &returned_114, &floating_out_114);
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
    fpr[12] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x14u, 4u);
    gpr[4] = gpr[16] + (44u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, sp + 0x18u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[22]);
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x08897b40u;
    gpr[5] = gpr[21] | 0u;
    const uint32_t arguments_128[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_128;
    mhx_floating_registers floating_in_128;
    memcpy(floating_in_128.fpr, fpr, sizeof fpr);
    floating_in_128.condition = condition;
    mhx_floating_return floating_out_128;
    environment->call(memory->context, 0x08804544u, 0x08897b40u, sp, arguments_128, &floating_in_128, &returned_128, &floating_out_128);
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
    gpr[19] = gpr[19] + (1u);
    block_131: ;
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x80000004u;
    int take_branch_132 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (2u);
    if (take_branch_132) {
        goto block_76;
    }
    gpr[4] = 0x42700000u;
    block_135: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[20] + 0x14u, 4u, fpr[12]);
    block_137: ;
    gpr[31] = 0x08897b64u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_137[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_137;
    mhx_floating_registers floating_in_137;
    memcpy(floating_in_137.fpr, fpr, sizeof fpr);
    floating_in_137.condition = condition;
    mhx_floating_return floating_out_137;
    environment->call(memory->context, 0x0889bcf8u, 0x08897b64u, sp, arguments_137, &floating_in_137, &returned_137, &floating_out_137);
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
    fpr[20] = memory->read(memory->context, sp + 0x28u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888d560(const mhx_extended_cop1_environment *environment, mhx_frame_pointer_cop1_inputs *in)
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
    uint32_t visits_45 = 0u;
    uint32_t visits_86 = 0u;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    memory->write(memory->context, sp + 64u, 4u, gpr[19]);
    memory->write(memory->context, sp + 68u, 4u, gpr[20]);
    memory->write(memory->context, sp + 72u, 4u, gpr[21]);
    memory->write(memory->context, sp + 76u, 4u, gpr[22]);
    memory->write(memory->context, sp + 80u, 4u, gpr[23]);
    memory->write(memory->context, sp + 84u, 4u, gpr[30]);
    memory->write(memory->context, sp + 88u, 4u, gpr[31]);
    gpr[31] = 0x0888d598u;
    gpr[21] = gpr[4] | 0u;
    const uint32_t arguments_12[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088078bcu, 0x0888d598u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_15 = gpr[4] == 0u;
    gpr[7] = 0x089b0000u;
    if (take_branch_15) {
        goto block_119;
    }
    gpr[7] = gpr[7] + (8868u);
    gpr[5] = 0u | 0x0u;
    gpr[6] = gpr[4] & 0x20u;
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[7]);
    int take_branch_21 = gpr[6] != 0u;
    if (take_branch_21) {
        gpr[5] = 0u | 0x2u;
        goto block_23;
    }
    block_23: ;
    gpr[4] = gpr[4] & 0x40u;
    int take_branch_24 = gpr[4] != 0u;
    if (take_branch_24) {
        gpr[5] = 0u | 0x4u;
        goto block_26;
    }
    block_26: ;
    gpr[4] = (memory->read(memory->context, gpr[21] + (39u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x28u, 2u, gpr[5] & 0xffffu);
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    fpr[20] = 0u;
    gpr[4] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] & 0xffffu;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    gpr[4] = 0x089b0000u;
    gpr[4] = gpr[4] + (8904u);
    gpr[5] = 0x089d0000u;
    gpr[5] = gpr[5] - 20056u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[4]);
    gpr[30] = 0x089d0000u;
    gpr[19] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x1cu, 4u, gpr[5]);
    gpr[23] = 0u | 0xcu;
    gpr[22] = sp + (16u);
    gpr[30] = gpr[30] - 13144u;
    block_45: ;
    if (++visits_45 > 32u) abort();
    gpr[17] = (memory->read(memory->context, sp + (40u), 2u) & 0xffffu);
    gpr[4] = memory->read(memory->context, sp + (36u), 4u);
    gpr[17] = gpr[19] + gpr[17];
    gpr[5] = memory->read(memory->context, sp + (44u), 4u);
    gpr[4] = gpr[17] + gpr[4];
    gpr[4] = gpr[4] + gpr[4];
    gpr[6] = (memory->read(memory->context, gpr[21] + (102u), 2u) & 0xffffu);
    gpr[20] = gpr[4] + gpr[5];
    gpr[4] = 0u | 0x4000u;
    int take_branch_54 = gpr[6] != gpr[4];
    gpr[20] = (memory->read(memory->context, gpr[20] + (0u), 2u) & 0xffffu);
    if (take_branch_54) {
        goto block_59;
    }
    gpr[20] = 0u - gpr[20];
    gpr[20] = gpr[20] & 0xffffu;
    goto block_59;
    block_59: ;
    gpr[4] = memory->read(memory->context, sp + (32u), 4u);
    gpr[5] = memory->read(memory->context, gpr[21] + (196u), 4u);
    gpr[4] = gpr[17] + gpr[4];
    gpr[6] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x0888d668u;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_64[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08963d88u, 0x0888d668u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    gpr[17] = gpr[2] | 0u;
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x0888d678u;
    gpr[4] = 0u | 0x360u;
    const uint32_t arguments_68[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x08805638u, 0x0888d678u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    gpr[16] = gpr[2] | 0u;
    int take_branch_71 = gpr[16] == 0u;
    if (take_branch_71) {
        fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
        goto block_94;
    }
    gpr[31] = 0x0888d68cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_73[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x0880cd58u, 0x0888d68cu, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    gpr[4] = memory->read(memory->context, sp + (28u), 4u);
    memory->write(memory->context, gpr[16] + 0x320u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x32cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x330u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x358u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x359u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[16] | 0u;
    block_86: ;
    if (++visits_86 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x334u, 4u, 0u);
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < 0x00000008u;
    int take_branch_89 = gpr[6] != 0u;
    gpr[5] = gpr[5] + (4u);
    if (take_branch_89) {
        goto block_86;
    }
    memory->write(memory->context, gpr[16] + 0xb0u, 4u, gpr[30]);
    gpr[18] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    block_94: ;
    memory->write(memory->context, gpr[18] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x34u, 4u);
    memory->write(memory->context, gpr[18] + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, gpr[18] + 0x30u, 4u, fpr[12]);
    memory->write(memory->context, gpr[18] + 0x64u, 2u, gpr[20] & 0xffffu);
    memory->write(memory->context, gpr[18] + 0x8cu, 4u, gpr[23]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[17] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[17] + 0x38u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    gpr[4] = 0u | 0xbdu;
    gpr[5] = gpr[22] | 0u;
    gpr[6] = 0u | 0x4000u;
    gpr[31] = 0x0888d71cu;
    gpr[7] = gpr[20] | 0u;
    const uint32_t arguments_109[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_109;
    mhx_floating_registers floating_in_109;
    memcpy(floating_in_109.fpr, fpr, sizeof fpr);
    floating_in_109.condition = condition;
    mhx_floating_return floating_out_109;
    environment->call(memory->context, 0x0894d0e4u, 0x0888d71cu, sp, arguments_109, &floating_in_109, &returned_109, &floating_out_109);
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
    gpr[19] = gpr[19] + (1u);
    gpr[19] = gpr[19] & 0xffffu;
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x80000002u;
    int take_branch_114 = gpr[4] != 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_114) {
        goto block_45;
    }
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x0888d73cu;
    gpr[5] = gpr[5] + (22u);
    const uint32_t arguments_117[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_117;
    mhx_floating_registers floating_in_117;
    memcpy(floating_in_117.fpr, fpr, sizeof fpr);
    floating_in_117.condition = condition;
    mhx_floating_return floating_out_117;
    environment->call(memory->context, 0x08804544u, 0x0888d73cu, sp, arguments_117, &floating_in_117, &returned_117, &floating_out_117);
    memcpy(fpr, floating_out_117.fpr, sizeof floating_out_117.fpr);
    condition = floating_out_117.condition;
    gpr[1] = returned_117.at;
    gpr[2] = returned_117.v0;
    gpr[3] = returned_117.v1;
    gpr[4] = returned_117.a0;
    gpr[5] = returned_117.a1;
    gpr[6] = returned_117.a2;
    gpr[7] = returned_117.a3;
    gpr[8] = returned_117.t0;
    gpr[9] = returned_117.t1;
    gpr[10] = returned_117.t2;
    gpr[11] = returned_117.t3;
    gpr[12] = returned_117.t4;
    gpr[13] = returned_117.t5;
    gpr[14] = returned_117.t6;
    gpr[15] = returned_117.t7;
    gpr[24] = returned_117.t8;
    gpr[25] = returned_117.t9;
    block_119: ;
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    (void)memory->read(memory->context, sp + 72u, 4u);
    (void)memory->read(memory->context, sp + 76u, 4u);
    (void)memory->read(memory->context, sp + 80u, 4u);
    (void)memory->read(memory->context, sp + 84u, 4u);
    (void)memory->read(memory->context, sp + 88u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08975964(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 176u;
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 148u, 4u, gpr[17]);
    gpr[17] = gpr[10] | 0u;
    memory->write(memory->context, sp + 156u, 4u, gpr[19]);
    gpr[10] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 152u, 4u, gpr[18]);
    gpr[18] = gpr[9] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[9] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[10]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[9]);
    gpr[4] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[9] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[7] + (4u), 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[7] + (8u), 4u);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[7] + (12u), 4u);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x68u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[8] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[8] + (4u), 4u);
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[8] + (8u), 4u);
    memory->write(memory->context, sp + 0x80u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[8] + (12u), 4u);
    memory->write(memory->context, sp + 0x84u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x88u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x8cu, 4u, gpr[4]);
    memory->write(memory->context, sp + 144u, 4u, gpr[16]);
    gpr[4] = 0x08a30000u;
    gpr[16] = gpr[11] | 0u;
    gpr[5] = 0u | 0x88u;
    memory->write(memory->context, sp + 160u, 4u, gpr[20]);
    memory->write(memory->context, sp + 164u, 4u, gpr[21]);
    memory->write(memory->context, sp + 168u, 4u, gpr[22]);
    memory->write(memory->context, sp + 172u, 4u, gpr[31]);
    gpr[31] = 0x08975a28u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_47[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_47;
    environment->call(memory->context, 0x08925928u, 0x08975a28u, sp, arguments_47, &returned_47);
    gpr[1] = returned_47.at;
    gpr[2] = returned_47.v0;
    gpr[3] = returned_47.v1;
    gpr[4] = returned_47.a0;
    gpr[5] = returned_47.a1;
    gpr[6] = returned_47.a2;
    gpr[7] = returned_47.a3;
    gpr[8] = returned_47.t0;
    gpr[9] = returned_47.t1;
    gpr[10] = returned_47.t2;
    gpr[11] = returned_47.t3;
    gpr[12] = returned_47.t4;
    gpr[13] = returned_47.t5;
    gpr[14] = returned_47.t6;
    gpr[15] = returned_47.t7;
    gpr[24] = returned_47.t8;
    gpr[25] = returned_47.t9;
    gpr[20] = gpr[2] | 0u;
    int take_branch_50 = gpr[20] == 0u;
    gpr[5] = sp + (32u);
    if (take_branch_50) {
        goto block_157;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x08975a40u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_53[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_53;
    environment->call(memory->context, 0x0898c5f4u, 0x08975a40u, sp, arguments_53, &returned_53);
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
    gpr[4] = gpr[20] + (16u);
    gpr[5] = sp + (64u);
    gpr[31] = 0x08975a50u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_57[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_57;
    environment->call(memory->context, 0x0898c5f4u, 0x08975a50u, sp, arguments_57, &returned_57);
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
    gpr[4] = gpr[20] + (32u);
    gpr[5] = sp + (96u);
    gpr[31] = 0x08975a60u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_61[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_61;
    environment->call(memory->context, 0x0898c5f4u, 0x08975a60u, sp, arguments_61, &returned_61);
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
    gpr[4] = gpr[20] + (48u);
    gpr[5] = sp + (128u);
    gpr[31] = 0x08975a70u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_65[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_65;
    environment->call(memory->context, 0x0898c5f4u, 0x08975a70u, sp, arguments_65, &returned_65);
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
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (286u);
    gpr[5] = gpr[17] << 5u;
    memory->write(memory->context, gpr[20] + 0x40u, 4u, gpr[4]);
    gpr[21] = gpr[18] + gpr[5];
    gpr[22] = memory->read(memory->context, gpr[21] + (0u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x08975a98u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_75[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_75;
    environment->call(memory->context, 0x089804b8u, 0x08975a98u, sp, arguments_75, &returned_75);
    gpr[1] = returned_75.at;
    gpr[2] = returned_75.v0;
    gpr[3] = returned_75.v1;
    gpr[4] = returned_75.a0;
    gpr[5] = returned_75.a1;
    gpr[6] = returned_75.a2;
    gpr[7] = returned_75.a3;
    gpr[8] = returned_75.t0;
    gpr[9] = returned_75.t1;
    gpr[10] = returned_75.t2;
    gpr[11] = returned_75.t3;
    gpr[12] = returned_75.t4;
    gpr[13] = returned_75.t5;
    gpr[14] = returned_75.t6;
    gpr[15] = returned_75.t7;
    gpr[24] = returned_75.t8;
    gpr[25] = returned_75.t9;
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x44u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x48u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[6] = 0x01000000u;
    gpr[5] = gpr[4] | gpr[5];
    gpr[4] = gpr[6] - 1u;
    memory->write(memory->context, gpr[20] + 0x4cu, 4u, gpr[5]);
    gpr[5] = gpr[22] & gpr[4];
    gpr[6] = 0xa0000000u;
    gpr[5] = gpr[5] | gpr[6];
    gpr[18] = 0xff000000u;
    gpr[6] = gpr[22] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x50u, 4u, gpr[5]);
    gpr[6] = gpr[6] >> 8u;
    gpr[8] = 0xa8000000u;
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] | gpr[8];
    gpr[8] = 0u | 0x1u;
    gpr[7] = gpr[8] << (gpr[7] & 31u);
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x54u, 4u, gpr[6]);
    gpr[6] = (memory->read(memory->context, gpr[21] + (11u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] << 8u;
    gpr[8] = 0xb8000000u;
    gpr[6] = gpr[6] | gpr[8];
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x58u, 4u, gpr[6]);
    gpr[6] = 0xcb000000u;
    memory->write(memory->context, gpr[20] + 0x5cu, 4u, gpr[6]);
    gpr[6] = ((memory->read(memory->context, gpr[21] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = 0xc5010000u;
    gpr[7] = gpr[7] - 256u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[2] | 0u;
    int take_branch_118 = gpr[5] == 0u;
    memory->write(memory->context, gpr[20] + 0x60u, 4u, gpr[6]);
    if (take_branch_118) {
        goto block_133;
    }
    gpr[6] = gpr[5] & gpr[4];
    gpr[7] = 0xb0000000u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[5] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x64u, 4u, gpr[6]);
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0xb1000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x68u, 4u, gpr[5]);
    gpr[5] = 0xc4000000u;
    gpr[5] = gpr[5] + (32u);
    memory->write(memory->context, gpr[20] + 0x6cu, 4u, gpr[5]);
    goto block_136;
    block_133: ;
    memory->write(memory->context, gpr[20] + 0x64u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x68u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x6cu, 4u, 0u);
    block_136: ;
    gpr[5] = gpr[20] & gpr[18];
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x74u, 4u, gpr[5]);
    gpr[4] = gpr[20] & gpr[4];
    gpr[5] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x78u, 4u, gpr[4]);
    gpr[4] = 0x50000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x70u, 4u, gpr[4]);
    gpr[4] = 0x04020000u;
    gpr[4] = gpr[4] + (4u);
    memory->write(memory->context, gpr[20] + 0x7cu, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[20] + (64u);
    gpr[6] = gpr[20] + (128u);
    gpr[7] = gpr[19] | 0u;
    gpr[31] = 0x08975bd8u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_155[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_155;
    environment->call(memory->context, 0x0895cf00u, 0x08975bd8u, sp, arguments_155, &returned_155);
    gpr[1] = returned_155.at;
    gpr[2] = returned_155.v0;
    gpr[3] = returned_155.v1;
    gpr[4] = returned_155.a0;
    gpr[5] = returned_155.a1;
    gpr[6] = returned_155.a2;
    gpr[7] = returned_155.a3;
    gpr[8] = returned_155.t0;
    gpr[9] = returned_155.t1;
    gpr[10] = returned_155.t2;
    gpr[11] = returned_155.t3;
    gpr[12] = returned_155.t4;
    gpr[13] = returned_155.t5;
    gpr[14] = returned_155.t6;
    gpr[15] = returned_155.t7;
    gpr[24] = returned_155.t8;
    gpr[25] = returned_155.t9;
    block_157: ;
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    return gpr[2];
}

uint32_t mhx_0897b694(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 176u;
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 148u, 4u, gpr[17]);
    gpr[17] = gpr[10] | 0u;
    memory->write(memory->context, sp + 156u, 4u, gpr[19]);
    gpr[10] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 152u, 4u, gpr[18]);
    gpr[18] = gpr[9] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[9] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[10]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[9]);
    gpr[4] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[9] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[7] + (4u), 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[7] + (8u), 4u);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[7] + (12u), 4u);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x68u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[8] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[8] + (4u), 4u);
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[8] + (8u), 4u);
    memory->write(memory->context, sp + 0x80u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[8] + (12u), 4u);
    memory->write(memory->context, sp + 0x84u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x88u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x8cu, 4u, gpr[4]);
    memory->write(memory->context, sp + 144u, 4u, gpr[16]);
    gpr[4] = 0x08a30000u;
    gpr[16] = gpr[11] | 0u;
    gpr[5] = 0u | 0x88u;
    memory->write(memory->context, sp + 160u, 4u, gpr[20]);
    memory->write(memory->context, sp + 164u, 4u, gpr[21]);
    memory->write(memory->context, sp + 168u, 4u, gpr[22]);
    memory->write(memory->context, sp + 172u, 4u, gpr[31]);
    gpr[31] = 0x0897b758u;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_47[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_47;
    environment->call(memory->context, 0x08925928u, 0x0897b758u, sp, arguments_47, &returned_47);
    gpr[1] = returned_47.at;
    gpr[2] = returned_47.v0;
    gpr[3] = returned_47.v1;
    gpr[4] = returned_47.a0;
    gpr[5] = returned_47.a1;
    gpr[6] = returned_47.a2;
    gpr[7] = returned_47.a3;
    gpr[8] = returned_47.t0;
    gpr[9] = returned_47.t1;
    gpr[10] = returned_47.t2;
    gpr[11] = returned_47.t3;
    gpr[12] = returned_47.t4;
    gpr[13] = returned_47.t5;
    gpr[14] = returned_47.t6;
    gpr[15] = returned_47.t7;
    gpr[24] = returned_47.t8;
    gpr[25] = returned_47.t9;
    gpr[20] = gpr[2] | 0u;
    int take_branch_50 = gpr[20] == 0u;
    gpr[5] = sp + (32u);
    if (take_branch_50) {
        goto block_157;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x0897b770u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_53[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_53;
    environment->call(memory->context, 0x0898c5f4u, 0x0897b770u, sp, arguments_53, &returned_53);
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
    gpr[4] = gpr[20] + (16u);
    gpr[5] = sp + (64u);
    gpr[31] = 0x0897b780u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_57[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_57;
    environment->call(memory->context, 0x0898c5f4u, 0x0897b780u, sp, arguments_57, &returned_57);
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
    gpr[4] = gpr[20] + (32u);
    gpr[5] = sp + (96u);
    gpr[31] = 0x0897b790u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_61[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_61;
    environment->call(memory->context, 0x0898c5f4u, 0x0897b790u, sp, arguments_61, &returned_61);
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
    gpr[4] = gpr[20] + (48u);
    gpr[5] = sp + (128u);
    gpr[31] = 0x0897b7a0u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_65[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_65;
    environment->call(memory->context, 0x0898c5f4u, 0x0897b7a0u, sp, arguments_65, &returned_65);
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
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (286u);
    gpr[5] = gpr[17] << 5u;
    memory->write(memory->context, gpr[20] + 0x40u, 4u, gpr[4]);
    gpr[21] = gpr[18] + gpr[5];
    gpr[22] = memory->read(memory->context, gpr[21] + (0u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x0897b7c8u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_75[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_75;
    environment->call(memory->context, 0x089804b8u, 0x0897b7c8u, sp, arguments_75, &returned_75);
    gpr[1] = returned_75.at;
    gpr[2] = returned_75.v0;
    gpr[3] = returned_75.v1;
    gpr[4] = returned_75.a0;
    gpr[5] = returned_75.a1;
    gpr[6] = returned_75.a2;
    gpr[7] = returned_75.a3;
    gpr[8] = returned_75.t0;
    gpr[9] = returned_75.t1;
    gpr[10] = returned_75.t2;
    gpr[11] = returned_75.t3;
    gpr[12] = returned_75.t4;
    gpr[13] = returned_75.t5;
    gpr[14] = returned_75.t6;
    gpr[15] = returned_75.t7;
    gpr[24] = returned_75.t8;
    gpr[25] = returned_75.t9;
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x44u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x48u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[6] = 0x01000000u;
    gpr[5] = gpr[4] | gpr[5];
    gpr[4] = gpr[6] - 1u;
    memory->write(memory->context, gpr[20] + 0x4cu, 4u, gpr[5]);
    gpr[5] = gpr[22] & gpr[4];
    gpr[6] = 0xa0000000u;
    gpr[5] = gpr[5] | gpr[6];
    gpr[18] = 0xff000000u;
    gpr[6] = gpr[22] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x50u, 4u, gpr[5]);
    gpr[6] = gpr[6] >> 8u;
    gpr[8] = 0xa8000000u;
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] | gpr[8];
    gpr[8] = 0u | 0x1u;
    gpr[7] = gpr[8] << (gpr[7] & 31u);
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x54u, 4u, gpr[6]);
    gpr[6] = (memory->read(memory->context, gpr[21] + (11u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] << 8u;
    gpr[8] = 0xb8000000u;
    gpr[6] = gpr[6] | gpr[8];
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x58u, 4u, gpr[6]);
    gpr[6] = 0xcb000000u;
    memory->write(memory->context, gpr[20] + 0x5cu, 4u, gpr[6]);
    gpr[6] = ((memory->read(memory->context, gpr[21] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = 0xc5010000u;
    gpr[7] = gpr[7] - 256u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[2] | 0u;
    int take_branch_118 = gpr[5] == 0u;
    memory->write(memory->context, gpr[20] + 0x60u, 4u, gpr[6]);
    if (take_branch_118) {
        goto block_133;
    }
    gpr[6] = gpr[5] & gpr[4];
    gpr[7] = 0xb0000000u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[5] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x64u, 4u, gpr[6]);
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0xb1000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x68u, 4u, gpr[5]);
    gpr[5] = 0xc4000000u;
    gpr[5] = gpr[5] + (32u);
    memory->write(memory->context, gpr[20] + 0x6cu, 4u, gpr[5]);
    goto block_136;
    block_133: ;
    memory->write(memory->context, gpr[20] + 0x64u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x68u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x6cu, 4u, 0u);
    block_136: ;
    gpr[5] = gpr[20] & gpr[18];
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x74u, 4u, gpr[5]);
    gpr[4] = gpr[20] & gpr[4];
    gpr[5] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x78u, 4u, gpr[4]);
    gpr[4] = 0x50000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x70u, 4u, gpr[4]);
    gpr[4] = 0x04040000u;
    gpr[4] = gpr[4] + (4u);
    memory->write(memory->context, gpr[20] + 0x7cu, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[20] + (64u);
    gpr[6] = gpr[20] + (128u);
    gpr[7] = gpr[19] | 0u;
    gpr[31] = 0x0897b908u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_155[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_155;
    environment->call(memory->context, 0x0895cf00u, 0x0897b908u, sp, arguments_155, &returned_155);
    gpr[1] = returned_155.at;
    gpr[2] = returned_155.v0;
    gpr[3] = returned_155.v1;
    gpr[4] = returned_155.a0;
    gpr[5] = returned_155.a1;
    gpr[6] = returned_155.a2;
    gpr[7] = returned_155.a3;
    gpr[8] = returned_155.t0;
    gpr[9] = returned_155.t1;
    gpr[10] = returned_155.t2;
    gpr[11] = returned_155.t3;
    gpr[12] = returned_155.t4;
    gpr[13] = returned_155.t5;
    gpr[14] = returned_155.t6;
    gpr[15] = returned_155.t7;
    gpr[24] = returned_155.t8;
    gpr[25] = returned_155.t9;
    block_157: ;
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    return gpr[2];
}

uint32_t mhx_08974d98(const mhx_extended_environment *environment, const mhx_extended_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 176u;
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
        [8] = in->extra[0],
        [9] = in->extra[1],
        [10] = in->extra[2],
        [11] = in->extra[3],
        [31] = in->base.ra,
    };
    memory->write(memory->context, sp + 148u, 4u, gpr[17]);
    gpr[17] = gpr[10] | 0u;
    memory->write(memory->context, sp + 156u, 4u, gpr[19]);
    gpr[10] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[19] = gpr[4] | 0u;
    memory->write(memory->context, sp + 152u, 4u, gpr[18]);
    gpr[18] = gpr[9] | 0u;
    gpr[4] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[9] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, gpr[10]);
    gpr[5] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, gpr[4]);
    memory->write(memory->context, sp + 0x28u, 4u, gpr[9]);
    gpr[4] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[9] = memory->read(memory->context, gpr[6] + (4u), 4u);
    memory->write(memory->context, sp + 0x2cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[9]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[7] + (4u), 4u);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[7] + (8u), 4u);
    memory->write(memory->context, sp + 0x60u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[7] + (12u), 4u);
    memory->write(memory->context, sp + 0x64u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x68u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[8] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[8] + (4u), 4u);
    memory->write(memory->context, sp + 0x6cu, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[8] + (8u), 4u);
    memory->write(memory->context, sp + 0x80u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[8] + (12u), 4u);
    memory->write(memory->context, sp + 0x84u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x88u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x8cu, 4u, gpr[4]);
    memory->write(memory->context, sp + 144u, 4u, gpr[16]);
    gpr[4] = 0x08a30000u;
    gpr[16] = gpr[11] | 0u;
    gpr[5] = 0u | 0x88u;
    memory->write(memory->context, sp + 160u, 4u, gpr[20]);
    memory->write(memory->context, sp + 164u, 4u, gpr[21]);
    memory->write(memory->context, sp + 168u, 4u, gpr[22]);
    memory->write(memory->context, sp + 172u, 4u, gpr[31]);
    gpr[31] = 0x08974e5cu;
    gpr[4] = gpr[4] - 19504u;
    const uint32_t arguments_47[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_47;
    environment->call(memory->context, 0x08925928u, 0x08974e5cu, sp, arguments_47, &returned_47);
    gpr[1] = returned_47.at;
    gpr[2] = returned_47.v0;
    gpr[3] = returned_47.v1;
    gpr[4] = returned_47.a0;
    gpr[5] = returned_47.a1;
    gpr[6] = returned_47.a2;
    gpr[7] = returned_47.a3;
    gpr[8] = returned_47.t0;
    gpr[9] = returned_47.t1;
    gpr[10] = returned_47.t2;
    gpr[11] = returned_47.t3;
    gpr[12] = returned_47.t4;
    gpr[13] = returned_47.t5;
    gpr[14] = returned_47.t6;
    gpr[15] = returned_47.t7;
    gpr[24] = returned_47.t8;
    gpr[25] = returned_47.t9;
    gpr[20] = gpr[2] | 0u;
    int take_branch_50 = gpr[20] == 0u;
    gpr[5] = sp + (32u);
    if (take_branch_50) {
        goto block_156;
    }
    gpr[4] = gpr[20] | 0u;
    gpr[31] = 0x08974e74u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_53[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_53;
    environment->call(memory->context, 0x0898c5f4u, 0x08974e74u, sp, arguments_53, &returned_53);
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
    gpr[4] = gpr[20] + (16u);
    gpr[5] = sp + (64u);
    gpr[31] = 0x08974e84u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_57[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_57;
    environment->call(memory->context, 0x0898c5f4u, 0x08974e84u, sp, arguments_57, &returned_57);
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
    gpr[4] = gpr[20] + (32u);
    gpr[5] = sp + (96u);
    gpr[31] = 0x08974e94u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_61[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_61;
    environment->call(memory->context, 0x0898c5f4u, 0x08974e94u, sp, arguments_61, &returned_61);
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
    gpr[4] = gpr[20] + (48u);
    gpr[5] = sp + (128u);
    gpr[31] = 0x08974ea4u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_65[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_65;
    environment->call(memory->context, 0x0898c5f4u, 0x08974ea4u, sp, arguments_65, &returned_65);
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
    gpr[4] = 0x12800000u;
    gpr[4] = gpr[4] + (286u);
    gpr[5] = gpr[17] << 5u;
    memory->write(memory->context, gpr[20] + 0x40u, 4u, gpr[4]);
    gpr[21] = gpr[18] + gpr[5];
    gpr[22] = memory->read(memory->context, gpr[21] + (0u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x08974eccu;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_75[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_75;
    environment->call(memory->context, 0x089804b8u, 0x08974eccu, sp, arguments_75, &returned_75);
    gpr[1] = returned_75.at;
    gpr[2] = returned_75.v0;
    gpr[3] = returned_75.v1;
    gpr[4] = returned_75.a0;
    gpr[5] = returned_75.a1;
    gpr[6] = returned_75.a2;
    gpr[7] = returned_75.a3;
    gpr[8] = returned_75.t0;
    gpr[9] = returned_75.t1;
    gpr[10] = returned_75.t2;
    gpr[11] = returned_75.t3;
    gpr[12] = returned_75.t4;
    gpr[13] = returned_75.t5;
    gpr[14] = returned_75.t6;
    gpr[15] = returned_75.t7;
    gpr[24] = returned_75.t8;
    gpr[25] = returned_75.t9;
    gpr[4] = 0x1e000000u;
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[20] + 0x44u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (9u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc2000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x48u, 4u, gpr[4]);
    gpr[4] = ((memory->read(memory->context, gpr[21] + (8u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = 0xc3000000u;
    gpr[6] = 0x01000000u;
    gpr[5] = gpr[4] | gpr[5];
    gpr[4] = gpr[6] - 1u;
    memory->write(memory->context, gpr[20] + 0x4cu, 4u, gpr[5]);
    gpr[5] = gpr[22] & gpr[4];
    gpr[6] = 0xa0000000u;
    gpr[5] = gpr[5] | gpr[6];
    gpr[18] = 0xff000000u;
    gpr[6] = gpr[22] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x50u, 4u, gpr[5]);
    gpr[6] = gpr[6] >> 8u;
    gpr[8] = 0xa8000000u;
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] | gpr[8];
    gpr[8] = 0u | 0x1u;
    gpr[7] = gpr[8] << (gpr[7] & 31u);
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x54u, 4u, gpr[6]);
    gpr[6] = (memory->read(memory->context, gpr[21] + (11u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[21] + (10u), 1u) & 0xffu);
    gpr[6] = gpr[6] << 8u;
    gpr[8] = 0xb8000000u;
    gpr[6] = gpr[6] | gpr[8];
    gpr[6] = gpr[6] | gpr[7];
    memory->write(memory->context, gpr[20] + 0x58u, 4u, gpr[6]);
    gpr[6] = 0xcb000000u;
    memory->write(memory->context, gpr[20] + 0x5cu, 4u, gpr[6]);
    gpr[6] = ((memory->read(memory->context, gpr[21] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = 0xc5010000u;
    gpr[7] = gpr[7] - 256u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[2] | 0u;
    int take_branch_118 = gpr[5] == 0u;
    memory->write(memory->context, gpr[20] + 0x60u, 4u, gpr[6]);
    if (take_branch_118) {
        goto block_133;
    }
    gpr[6] = gpr[5] & gpr[4];
    gpr[7] = 0xb0000000u;
    gpr[6] = gpr[6] | gpr[7];
    gpr[5] = gpr[5] & gpr[18];
    memory->write(memory->context, gpr[20] + 0x64u, 4u, gpr[6]);
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0xb1000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x68u, 4u, gpr[5]);
    gpr[5] = 0xc4000000u;
    gpr[5] = gpr[5] + (32u);
    memory->write(memory->context, gpr[20] + 0x6cu, 4u, gpr[5]);
    goto block_136;
    block_133: ;
    memory->write(memory->context, gpr[20] + 0x64u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x68u, 4u, 0u);
    memory->write(memory->context, gpr[20] + 0x6cu, 4u, 0u);
    block_136: ;
    gpr[5] = gpr[20] & gpr[18];
    gpr[5] = gpr[5] >> 8u;
    gpr[6] = 0x10000000u;
    gpr[5] = gpr[5] | gpr[6];
    memory->write(memory->context, gpr[20] + 0x74u, 4u, gpr[5]);
    gpr[4] = gpr[20] & gpr[4];
    gpr[5] = 0x01000000u;
    gpr[4] = gpr[4] | gpr[5];
    memory->write(memory->context, gpr[20] + 0x78u, 4u, gpr[4]);
    gpr[4] = 0x50000000u;
    memory->write(memory->context, gpr[20] + 0x70u, 4u, gpr[4]);
    gpr[4] = 0x04020000u;
    gpr[4] = gpr[4] + (4u);
    memory->write(memory->context, gpr[20] + 0x7cu, 4u, gpr[4]);
    gpr[4] = 0x08a30000u;
    gpr[5] = gpr[20] + (64u);
    gpr[6] = gpr[20] + (128u);
    gpr[7] = gpr[19] | 0u;
    gpr[31] = 0x08975008u;
    gpr[4] = gpr[4] + (10320u);
    const uint32_t arguments_154[8] = { gpr[4], gpr[5], gpr[6], gpr[7], gpr[8], gpr[9], gpr[10], gpr[11] };
    mhx_call_registers returned_154;
    environment->call(memory->context, 0x0895cf00u, 0x08975008u, sp, arguments_154, &returned_154);
    gpr[1] = returned_154.at;
    gpr[2] = returned_154.v0;
    gpr[3] = returned_154.v1;
    gpr[4] = returned_154.a0;
    gpr[5] = returned_154.a1;
    gpr[6] = returned_154.a2;
    gpr[7] = returned_154.a3;
    gpr[8] = returned_154.t0;
    gpr[9] = returned_154.t1;
    gpr[10] = returned_154.t2;
    gpr[11] = returned_154.t3;
    gpr[12] = returned_154.t4;
    gpr[13] = returned_154.t5;
    gpr[14] = returned_154.t6;
    gpr[15] = returned_154.t7;
    gpr[24] = returned_154.t8;
    gpr[25] = returned_154.t9;
    block_156: ;
    (void)memory->read(memory->context, sp + 144u, 4u);
    (void)memory->read(memory->context, sp + 148u, 4u);
    (void)memory->read(memory->context, sp + 152u, 4u);
    (void)memory->read(memory->context, sp + 156u, 4u);
    (void)memory->read(memory->context, sp + 160u, 4u);
    (void)memory->read(memory->context, sp + 164u, 4u);
    (void)memory->read(memory->context, sp + 168u, 4u);
    (void)memory->read(memory->context, sp + 172u, 4u);
    return gpr[2];
}
