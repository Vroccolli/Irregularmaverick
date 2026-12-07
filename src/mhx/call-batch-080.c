#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_08962fd8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_23 = 0u;
    memory->write(memory->context, sp + 44u, 4u, gpr[23]);
    gpr[23] = memory->read(memory->context, gpr[4] + (128u), 4u);
    gpr[6] = (memory->read(memory->context, gpr[4] + (106u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[5] & 0xffu;
    gpr[5] = gpr[6] << 8u;
    gpr[6] = gpr[6] << 5u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    gpr[22] = gpr[5] - gpr[6];
    gpr[18] = gpr[17] & 0x1u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    gpr[21] = memory->read(memory->context, gpr[4] + (116u), 4u);
    gpr[22] = gpr[23] + gpr[22];
    gpr[20] = 0u | 0xffu;
    gpr[19] = gpr[4] + (16u);
    gpr[17] = gpr[17] & 0x2u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    block_23: ;
    if (++visits_23 > 32u) abort();
    gpr[4] = (memory->read(memory->context, gpr[23] + (197u), 1u) & 0xffu);
    int take_branch_24 = gpr[4] != gpr[20];
    if (take_branch_24) {
        gpr[5] = memory->read(memory->context, gpr[16] + (144u), 4u);
        goto block_28;
    }
    memory->write(memory->context, gpr[23] + 0xc0u, 4u, gpr[19]);
    goto block_31;
    block_28: ;
    gpr[4] = gpr[4] << 6u;
    gpr[4] = gpr[5] + gpr[4];
    memory->write(memory->context, gpr[23] + 0xc0u, 4u, gpr[4]);
    block_31: ;
    int take_branch_31 = gpr[18] != 0u;
    if (take_branch_31) {
        goto block_38;
    }
    memory->write(memory->context, gpr[23] + 0xc8u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[23] + 0xcau, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[23] + 0xccu, 2u, 0u & 0xffffu);
    gpr[31] = 0x08963070u;
    gpr[4] = gpr[23] | 0u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x089267d8u, 0x08963070u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    block_38: ;
    int take_branch_38 = gpr[17] != 0u;
    if (take_branch_38) {
        gpr[23] = gpr[23] + (224u);
        goto block_47;
    }
    fpr[12] = memory->read(memory->context, gpr[21] + 0x0u, 4u);
    memory->write(memory->context, gpr[23] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x4u, 4u);
    memory->write(memory->context, gpr[23] + 0x34u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[21] + 0x8u, 4u);
    memory->write(memory->context, gpr[23] + 0x38u, 4u, fpr[12]);
    gpr[23] = gpr[23] + (224u);
    block_47: ;
    gpr[4] = gpr[23] < gpr[22];
    int take_branch_48 = gpr[4] != 0u;
    gpr[21] = gpr[21] + (16u);
    if (take_branch_48) {
        goto block_23;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (264u), 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x40u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x38u, 4u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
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

uint32_t mhx_0892296c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_32 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[6]);
    memory->write(memory->context, gpr[16] + 0x1c8u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    memory->write(memory->context, gpr[4] + 0x18u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[5]);
    gpr[6] = gpr[6] - 32u;
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = gpr[6] >> 4u;
    memory->write(memory->context, gpr[4] + 0x14u, 4u, gpr[5]);
    gpr[4] = gpr[16] + (8u);
    gpr[5] = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x089229d8u;
    gpr[6] = 0u | 0x1c0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0898c634u, 0x089229d8u, sp, arguments_25, &returned_25);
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
    gpr[8] = gpr[16] | 0u;
    gpr[5] = gpr[16] + (32u);
    gpr[7] = gpr[8] + (8u);
    gpr[6] = 0u | 0x1u;
    gpr[4] = gpr[5] + (8u);
    block_32: ;
    if (++visits_32 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[7]);
    memory->write(memory->context, gpr[8] + 0x14u, 4u, gpr[4]);
    gpr[9] = gpr[6] | 0u;
    gpr[8] = gpr[8] + (32u);
    gpr[7] = gpr[7] + (32u);
    gpr[6] = gpr[6] + (1u);
    gpr[5] = gpr[5] + (32u);
    gpr[9] = gpr[9] < 0x0000000cu;
    int take_branch_40 = gpr[9] != 0u;
    gpr[4] = gpr[4] + (32u);
    if (take_branch_40) {
        goto block_32;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = gpr[16] + (392u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = gpr[16] + (424u);
    memory->write(memory->context, gpr[16] + 0x1b0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x194u, 4u, gpr[4]);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08922c90(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_31 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    memory->write(memory->context, gpr[4] + 0x18u, 4u, 0u);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[4] = gpr[4] - 32u;
    gpr[4] = gpr[4] >> 4u;
    memory->write(memory->context, gpr[5] + 0x14u, 4u, gpr[4]);
    gpr[6] = 0u | 0x1c0u;
    gpr[4] = gpr[16] + (8u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08922cf8u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x0898c634u, 0x08922cf8u, sp, arguments_24, &returned_24);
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
    gpr[8] = gpr[16] | 0u;
    gpr[5] = gpr[16] + (32u);
    gpr[7] = gpr[8] + (8u);
    gpr[6] = 0u | 0x1u;
    gpr[4] = gpr[5] + (8u);
    block_31: ;
    if (++visits_31 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x10u, 4u, gpr[7]);
    memory->write(memory->context, gpr[8] + 0x14u, 4u, gpr[4]);
    gpr[9] = gpr[6] | 0u;
    gpr[8] = gpr[8] + (32u);
    gpr[7] = gpr[7] + (32u);
    gpr[6] = gpr[6] + (1u);
    gpr[5] = gpr[5] + (32u);
    gpr[9] = gpr[9] < 0x0000000cu;
    int take_branch_39 = gpr[9] != 0u;
    gpr[4] = gpr[4] + (32u);
    if (take_branch_39) {
        goto block_31;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = gpr[16] + (392u);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = gpr[16] + (424u);
    memory->write(memory->context, gpr[16] + 0x1b0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x194u, 4u, gpr[4]);
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0895b098(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [19] = in->base.saved[3],
        [20] = in->base.saved[4],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_29 = 0u;
    gpr[7] = memory->read(memory->context, gpr[5] + (12u), 4u);
    memory->write(memory->context, gpr[4] + 0x24u, 4u, gpr[7]);
    gpr[7] = memory->read(memory->context, gpr[5] + (16u), 4u);
    fpr[12] = gpr[7];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    memory->write(memory->context, gpr[4] + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x68u, 4u, gpr[6]);
    gpr[6] = memory->read(memory->context, gpr[4] + (36u), 4u);
    memory->write(memory->context, gpr[4] + 0x18u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = 0u | 0x0u;
    memory->write(memory->context, gpr[4] + 0x4u, 4u, fpr[12]);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[6] = gpr[20] < gpr[6];
    gpr[17] = gpr[4] | 0u;
    gpr[16] = gpr[5] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_25 = gpr[6] == 0u;
    memory->write(memory->context, gpr[4] + 0x8u, 4u, fpr[12]);
    if (take_branch_25) {
        goto block_44;
    }
    gpr[19] = 0u | 0x0u;
    gpr[18] = gpr[17] | 0u;
    block_29: ;
    if (++visits_29 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[18] + (40u), 4u);
    int take_branch_30 = gpr[4] == 0u;
    if (take_branch_30) {
        gpr[4] = memory->read(memory->context, gpr[17] + (36u), 4u);
        goto block_39;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (20u), 4u);
    gpr[5] = gpr[4] | 0u;
    gpr[6] = gpr[6] + gpr[19];
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x0895b130u;
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x0895c010u, 0x0895b130u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (36u), 4u);
    block_39: ;
    gpr[20] = gpr[20] + (1u);
    gpr[19] = gpr[19] + (4u);
    gpr[4] = gpr[20] < gpr[4];
    int take_branch_42 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (4u);
    if (take_branch_42) {
        goto block_29;
    }
    block_44: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08960350(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_19 = 0u;
    uint32_t visits_24 = 0u;
    memory->write(memory->context, sp + 44u, 4u, gpr[23]);
    gpr[23] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    gpr[22] = memory->read(memory->context, gpr[4] + (120u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    gpr[6] = gpr[5] << 6u;
    gpr[5] = gpr[5] << 4u;
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    gpr[22] = gpr[22] + (16u);
    gpr[21] = gpr[6] + gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[21] = gpr[22] + gpr[21];
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    block_19: ;
    if (++visits_19 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[23] + (12u), 4u);
    gpr[19] = (memory->read(memory->context, gpr[23] + (1u), 1u) & 0xffu);
    gpr[20] = 0u | 0x0u;
    gpr[18] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[17] = 0u | 0x0u;
    block_24: ;
    if (++visits_24 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[23] + (20u), 4u);
    gpr[4] = gpr[4] + gpr[17];
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = (memory->read(memory->context, gpr[5] + (2u), 1u) & 0xffu);
    gpr[7] = (memory->read(memory->context, gpr[5] + (3u), 1u) & 0xffu);
    gpr[31] = 0x089603d0u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x08960fd4u, 0x089603d0u, sp, arguments_30, &returned_30);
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
    gpr[20] = gpr[20] + (1u);
    gpr[18] = gpr[18] + (48u);
    gpr[4] = gpr[20] < gpr[19];
    int take_branch_35 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (8u);
    if (take_branch_35) {
        goto block_24;
    }
    gpr[22] = gpr[22] + (80u);
    gpr[4] = gpr[22] < gpr[21];
    int take_branch_39 = gpr[4] != 0u;
    gpr[23] = gpr[23] + (240u);
    if (take_branch_39) {
        goto block_19;
    }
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

uint32_t mhx_0891a8e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [22] = in->saved[6],
        [31] = in->base.ra,
    };
    uint32_t visits_17 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = 0u | 0x0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    gpr[21] = 0u | 0x0u;
    gpr[8] = gpr[20] < gpr[7];
    gpr[17] = gpr[4] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_13 = gpr[8] == 0u;
    gpr[16] = gpr[7] | 0u;
    if (take_branch_13) {
        goto block_29;
    }
    gpr[19] = gpr[5] | 0u;
    gpr[18] = gpr[6] | 0u;
    block_17: ;
    if (++visits_17 > 32u) abort();
    gpr[22] = memory->read(memory->context, gpr[19] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[22] + (16u), 4u);
    gpr[31] = 0x0891a938u;
    gpr[4] = gpr[17] + gpr[21];
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x0898c5f4u, 0x0891a938u, sp, arguments_20, &returned_20);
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
    gpr[4] = memory->read(memory->context, gpr[22] + (16u), 4u);
    gpr[20] = gpr[20] + (1u);
    gpr[21] = gpr[21] + gpr[4];
    gpr[19] = gpr[19] + (4u);
    gpr[4] = gpr[20] < gpr[16];
    int take_branch_27 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (4u);
    if (take_branch_27) {
        goto block_17;
    }
    block_29: ;
    gpr[2] = gpr[21] | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_08960d28(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [22] = in->saved[6],
        [31] = in->base.ra,
    };
    uint32_t visits_13 = 0u;
    uint32_t visits_18 = 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    gpr[22] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    gpr[21] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    gpr[17] = gpr[4] | 0u;
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    block_13: ;
    if (++visits_13 > 32u) abort();
    gpr[19] = (memory->read(memory->context, gpr[22] + (1u), 1u) & 0xffu);
    gpr[18] = 0u | 0x0u;
    gpr[4] = (gpr[18] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_16 = gpr[4] == 0u;
    gpr[20] = memory->read(memory->context, gpr[22] + (12u), 4u);
    if (take_branch_16) {
        goto block_26;
    }
    block_18: ;
    if (++visits_18 > 32u) abort();
    gpr[6] = memory->read(memory->context, gpr[20] + (0u), 4u);
    gpr[4] = gpr[17] | 0u;
    uint32_t target_20 = gpr[16];
    gpr[31] = 0x08960d80u;
    gpr[5] = gpr[22] | 0u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, target_20, 0x08960d80u, sp, arguments_20, &returned_20);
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
    gpr[18] = gpr[18] + (1u);
    gpr[4] = (gpr[18] ^ 0x80000000u) < (gpr[19] ^ 0x80000000u);
    int take_branch_24 = gpr[4] != 0u;
    gpr[20] = gpr[20] + (4u);
    if (take_branch_24) {
        goto block_18;
    }
    block_26: ;
    gpr[21] = gpr[21] - 1u;
    int take_branch_27 = (gpr[21] ^ 0x80000000u) > 0x80000000u;
    gpr[22] = gpr[22] + (240u);
    if (take_branch_27) {
        goto block_13;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_0892f2c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_5 = 0u;
    gpr[7] = 0u | 0x0u;
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[4] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    block_5: ;
    if (++visits_5 > 32u) abort();
    gpr[8] = memory->read(memory->context, gpr[6] + (112u), 4u);
    int take_branch_6 = gpr[8] == 0u;
    if (take_branch_6) {
        gpr[7] = gpr[7] + (1u);
        goto block_11;
    }
    memory->write(memory->context, gpr[8] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[6] + 0x70u, 4u, 0u);
    gpr[7] = gpr[7] + (1u);
    block_11: ;
    gpr[8] = gpr[7] < 0x00000005u;
    int take_branch_12 = gpr[8] != 0u;
    gpr[6] = gpr[6] + (4u);
    if (take_branch_12) {
        goto block_5;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (136u), 4u);
    int take_branch_15 = gpr[6] == 0u;
    if (take_branch_15) {
        gpr[5] = memory->read(memory->context, gpr[4] + (140u), 4u);
        goto block_20;
    }
    memory->write(memory->context, gpr[6] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x88u, 4u, 0u);
    gpr[5] = memory->read(memory->context, gpr[4] + (140u), 4u);
    block_20: ;
    int take_branch_20 = gpr[5] != 0u;
    if (take_branch_20) {
        memory->write(memory->context, gpr[4] + 0x8cu, 4u, 0u);
        goto block_22;
    }
    block_22: ;
    int take_branch_22 = gpr[4] == 0u;
    if (take_branch_22) {
        goto block_31;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_29 = gpr[6];
    gpr[31] = 0x0892f33cu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, target_29, 0x0892f33cu, sp, arguments_29, &returned_29);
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
    block_31: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_0895b234(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_15 = 0u;
    gpr[7] = memory->read(memory->context, gpr[4] + (16u), 4u);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = gpr[5] & 0xffu;
    gpr[5] = memory->read(memory->context, gpr[7] + (12u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    gpr[16] = gpr[4] | 0u;
    gpr[4] = gpr[17] < gpr[5];
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_12 = gpr[4] == 0u;
    gpr[18] = gpr[6] & 0xffu;
    if (take_branch_12) {
        goto block_25;
    }
    gpr[4] = gpr[16] | 0u;
    block_15: ;
    if (++visits_15 > 32u) abort();
    gpr[5] = gpr[17] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[31] = 0x0895b280u;
    gpr[7] = gpr[18] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0895b1fcu, 0x0895b280u, sp, arguments_17, &returned_17);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (16u), 4u);
    gpr[17] = gpr[17] + (1u);
    gpr[4] = memory->read(memory->context, gpr[4] + (12u), 4u);
    gpr[4] = gpr[17] < gpr[4];
    int take_branch_23 = gpr[4] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_23) {
        goto block_15;
    }
    block_25: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0896bb30(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_13 = 0u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (64u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = 0u | 0x0u;
    gpr[5] = (gpr[19] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_25;
    }
    gpr[17] = 0u - 2049u;
    gpr[18] = gpr[16] | 0u;
    block_13: ;
    if (++visits_13 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[31] = 0x0896bb70u;
    gpr[4] = gpr[4] + (272u);
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089267d8u, 0x0896bb70u, sp, arguments_14, &returned_14);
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
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[19] = gpr[19] + (1u);
    gpr[5] = memory->read(memory->context, gpr[4] + (192u), 4u);
    gpr[5] = gpr[5] & gpr[17];
    memory->write(memory->context, gpr[4] + 0xc0u, 4u, gpr[5]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (64u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = (gpr[19] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_23 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (4u);
    if (take_branch_23) {
        goto block_13;
    }
    block_25: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_088152b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_17 = 0u;
    gpr[9] = gpr[5] | 0u;
    memory->write(memory->context, gpr[4] + 0x87u, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x84u, 2u, 0u & 0xffffu);
    gpr[6] = 0u | 0x110u;
    memory->write(memory->context, gpr[4] + 0x86u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x88u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x8cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x8du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[4] + 0x8fu, 1u, 0u & 0xffu);
    gpr[6] = gpr[4] | 0u;
    gpr[5] = gpr[4] | 0u;
    gpr[8] = 0u | 0x0u;
    gpr[7] = 0u | 0xffu;
    gpr[4] = gpr[9] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    block_17: ;
    if (++visits_17 > 32u) abort();
    memory->write(memory->context, gpr[6] + 0x94u, 2u, gpr[7] & 0xffffu);
    gpr[8] = gpr[8] + (1u);
    gpr[9] = (gpr[8] ^ 0x80000000u) < 0x80000004u;
    int take_branch_20 = gpr[9] != 0u;
    gpr[6] = gpr[6] + (14u);
    if (take_branch_20) {
        goto block_17;
    }
    int take_branch_22 = gpr[4] == 0u;
    gpr[6] = gpr[4] | 0u;
    if (take_branch_22) {
        goto block_27;
    }
    gpr[4] = gpr[5] + (212u);
    gpr[31] = 0x08815324u;
    gpr[5] = gpr[6] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0880479cu, 0x08815324u, sp, arguments_25, &returned_25);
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
    block_27: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_088f28b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_8 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0u | 0x0u;
    gpr[17] = gpr[4] | 0u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    block_8: ;
    if (++visits_8 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[17] + (112u), 4u);
    int take_branch_9 = gpr[4] == 0u;
    if (take_branch_9) {
        gpr[18] = gpr[18] + (1u);
        goto block_20;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_16 = gpr[6];
    gpr[31] = 0x088f28fcu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_16[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_16;
    environment->call(memory->context, target_16, 0x088f28fcu, sp, arguments_16, &returned_16);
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
    memory->write(memory->context, gpr[17] + 0x70u, 4u, 0u);
    gpr[18] = gpr[18] + (1u);
    block_20: ;
    gpr[4] = gpr[18] < 0x0000000au;
    int take_branch_21 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_21) {
        goto block_8;
    }
    memory->write(memory->context, gpr[16] + 0x98u, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_0895b2e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_14 = 0u;
    gpr[6] = memory->read(memory->context, gpr[4] + (16u), 4u);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[5] & 0xffu;
    gpr[5] = memory->read(memory->context, gpr[6] + (12u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x0u;
    gpr[16] = gpr[4] | 0u;
    gpr[4] = gpr[17] < gpr[5];
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_11 = gpr[4] == 0u;
    if (take_branch_11) {
        goto block_23;
    }
    gpr[4] = gpr[16] | 0u;
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x0895b324u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0895b2b8u, 0x0895b324u, sp, arguments_15, &returned_15);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (16u), 4u);
    gpr[17] = gpr[17] + (1u);
    gpr[4] = memory->read(memory->context, gpr[4] + (12u), 4u);
    gpr[4] = gpr[17] < gpr[4];
    int take_branch_21 = gpr[4] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_21) {
        goto block_14;
    }
    block_23: ;
    gpr[2] = 0u | 0x1u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_08960a08(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_12 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = memory->read(memory->context, gpr[4] + (124u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    gpr[18] = gpr[4] | 0u;
    gpr[17] = gpr[5] | 0u;
    gpr[16] = gpr[6] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    block_12: ;
    if (++visits_12 > 32u) abort();
    gpr[5] = (memory->read(memory->context, gpr[18] + (104u), 2u) & 0xffffu);
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[5] - gpr[19];
    uint32_t target_15 = gpr[17];
    gpr[31] = 0x08960a4cu;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, target_15, 0x08960a4cu, sp, arguments_15, &returned_15);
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
    gpr[19] = gpr[19] - 1u;
    int take_branch_18 = (gpr[19] ^ 0x80000000u) > 0x80000000u;
    gpr[20] = gpr[20] + (240u);
    if (take_branch_18) {
        goto block_12;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_0895af54(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[5] = memory->read(memory->context, gpr[4] + (36u), 4u);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0u | 0x0u;
    gpr[5] = gpr[18] < gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_8 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_8) {
        goto block_21;
    }
    gpr[17] = gpr[16] | 0u;
    block_11: ;
    if (++visits_11 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[17] + (40u), 4u);
    int take_branch_12 = gpr[4] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_12) {
        goto block_16;
    }
    gpr[31] = 0x0895af94u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x0895b410u, 0x0895af94u, sp, arguments_14, &returned_14);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (36u), 4u);
    gpr[18] = gpr[18] + (1u);
    gpr[4] = gpr[18] < gpr[4];
    int take_branch_19 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_19) {
        goto block_11;
    }
    block_21: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_089805b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_10 = 0u;
    gpr[8] = gpr[7] | 0u;
    gpr[7] = gpr[5] & 0xffu;
    gpr[5] = gpr[6] | 0u;
    gpr[6] = gpr[4] | 0u;
    gpr[10] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_7 = gpr[10] == 0u;
    gpr[4] = gpr[8] | 0u;
    if (take_branch_7) {
        goto block_13;
    }
    gpr[6] = gpr[6] + (488u);
    block_10: ;
    if (++visits_10 > 32u) abort();
    gpr[8] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    int take_branch_11 = gpr[8] != 0u;
    if (take_branch_11) {
        gpr[6] = gpr[6] + (488u);
        goto block_10;
    }
    block_13: ;
    gpr[8] = gpr[4] | 0u;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[6] + 0x0u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[6] + 0x1u, 1u, gpr[7] & 0xffu);
    gpr[4] = gpr[6] + (4u);
    memory->write(memory->context, gpr[6] + 0x14u, 4u, 0u);
    memory->write(memory->context, gpr[6] + 0x18u, 4u, gpr[4]);
    gpr[4] = gpr[6] + (28u);
    gpr[31] = 0x08980614u;
    gpr[6] = gpr[8] | 0u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x0892296cu, 0x08980614u, sp, arguments_21, &returned_21);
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
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_0896384c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[17] = gpr[7] | 0u;
    gpr[19] = gpr[19] - 1u;
    gpr[18] = gpr[4] | 0u;
    gpr[16] = gpr[6] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[4] = gpr[18] | 0u;
    block_12: ;
    if (++visits_12 > 32u) abort();
    gpr[7] = gpr[17] | 0u;
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x0896388cu;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x089637e8u, 0x0896388cu, sp, arguments_14, &returned_14);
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
    gpr[19] = gpr[19] - 1u;
    int take_branch_17 = (gpr[19] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = gpr[18] | 0u;
    if (take_branch_17) {
        goto block_12;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_08963a14(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_10 = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] | 0u;
    gpr[18] = gpr[18] - 1u;
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[4] = gpr[17] | 0u;
    block_10: ;
    if (++visits_10 > 32u) abort();
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x08963a48u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x089639c8u, 0x08963a48u, sp, arguments_11, &returned_11);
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
    gpr[18] = gpr[18] - 1u;
    int take_branch_14 = (gpr[18] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = gpr[17] | 0u;
    if (take_branch_14) {
        goto block_10;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_0896392c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_8 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = gpr[17] - 1u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[4] = gpr[16] | 0u;
    block_8: ;
    if (++visits_8 > 32u) abort();
    gpr[31] = 0x08963954u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089638b4u, 0x08963954u, sp, arguments_8, &returned_8);
    gpr[1] = returned_8.at;
    gpr[2] = returned_8.v0;
    gpr[3] = returned_8.v1;
    gpr[4] = returned_8.a0;
    gpr[5] = returned_8.a1;
    gpr[6] = returned_8.a2;
    gpr[7] = returned_8.a3;
    gpr[8] = returned_8.t0;
    gpr[9] = returned_8.t1;
    gpr[10] = returned_8.t2;
    gpr[11] = returned_8.t3;
    gpr[12] = returned_8.t4;
    gpr[13] = returned_8.t5;
    gpr[14] = returned_8.t6;
    gpr[15] = returned_8.t7;
    gpr[24] = returned_8.t8;
    gpr[25] = returned_8.t9;
    gpr[17] = gpr[17] - 1u;
    int take_branch_11 = (gpr[17] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_11) {
        goto block_8;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_08963a94(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_8 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = gpr[17] - 1u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[4] = gpr[16] | 0u;
    block_8: ;
    if (++visits_8 > 32u) abort();
    gpr[31] = 0x08963abcu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x08963a6cu, 0x08963abcu, sp, arguments_8, &returned_8);
    gpr[1] = returned_8.at;
    gpr[2] = returned_8.v0;
    gpr[3] = returned_8.v1;
    gpr[4] = returned_8.a0;
    gpr[5] = returned_8.a1;
    gpr[6] = returned_8.a2;
    gpr[7] = returned_8.a3;
    gpr[8] = returned_8.t0;
    gpr[9] = returned_8.t1;
    gpr[10] = returned_8.t2;
    gpr[11] = returned_8.t3;
    gpr[12] = returned_8.t4;
    gpr[13] = returned_8.t5;
    gpr[14] = returned_8.t6;
    gpr[15] = returned_8.t7;
    gpr[24] = returned_8.t8;
    gpr[25] = returned_8.t9;
    gpr[17] = gpr[17] - 1u;
    int take_branch_11 = (gpr[17] ^ 0x80000000u) >= 0x80000000u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_11) {
        goto block_8;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0891d444(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_5 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_3 = gpr[4] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_3) {
        goto block_10;
    }
    block_5: ;
    if (++visits_5 > 32u) abort();
    gpr[31] = 0x0891d460u;
    gpr[4] = 0u | 0x2u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891d33cu, 0x0891d460u, sp, arguments_5, &returned_5);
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
    gpr[16] = gpr[16] - 1u;
    int take_branch_8 = gpr[16] != 0u;
    if (take_branch_8) {
        goto block_5;
    }
    block_10: ;
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_089837cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 16u;
    uint32_t gpr[32] = {
        [2] = in->base.registers.v0,
        [4] = in->base.registers.a0,
        [5] = in->base.registers.a1,
        [6] = in->base.registers.a2,
        [7] = in->base.registers.a3,
        [16] = in->saved[0],
        [31] = in->base.ra,
    };
    uint32_t visits_5 = 0u;
    memory->write(memory->context, sp + 4u, 4u, gpr[31]);
    memory->write(memory->context, sp + 0u, 4u, gpr[16]);
    gpr[16] = 0u + 0u;
    gpr[4] = gpr[16] + 0u;
    block_5: ;
    if (++visits_5 > 32u) abort();
    gpr[31] = 0x089837e8u;
    gpr[16] = gpr[16] + (1u);
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08983324u, 0x089837e8u, sp, arguments_5, &returned_5);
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
    gpr[2] = (gpr[16] ^ 0x80000000u) < 0x80000008u;
    int take_branch_8 = gpr[2] != 0u;
    gpr[4] = gpr[16] + 0u;
    if (take_branch_8) {
        goto block_5;
    }
    (void)memory->read(memory->context, sp + 4u, 4u);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return gpr[2];
}

uint32_t mhx_08963270(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[7] = gpr[5] << 8u;
    gpr[8] = gpr[5] << 4u;
    gpr[7] = gpr[7] - gpr[8];
    gpr[20] = gpr[20] + gpr[7];
    gpr[7] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[8] = 0x80000000u;
    gpr[7] = gpr[7] | gpr[8];
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[7]);
    gpr[7] = gpr[5] << 6u;
    gpr[4] = memory->read(memory->context, gpr[4] + (120u), 4u);
    gpr[5] = gpr[5] << 4u;
    gpr[5] = gpr[7] + gpr[5];
    gpr[4] = gpr[4] + gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = memory->read(memory->context, gpr[4] + (48u), 4u);
    gpr[18] = gpr[6] | 0u;
    gpr[17] = 0u | 0x0u;
    gpr[16] = 0u | 0x0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    block_25: ;
    if (++visits_25 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[20] + (20u), 4u);
    gpr[6] = 0u | 0x1cu;
    gpr[4] = gpr[4] + gpr[16];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[18]);
    gpr[5] = memory->read(memory->context, gpr[20] + (20u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[5] + gpr[16];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[18]);
    gpr[31] = 0x089632fcu;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x0898c5f4u, 0x089632fcu, sp, arguments_33, &returned_33);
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
    gpr[4] = (memory->read(memory->context, gpr[20] + (1u), 1u) & 0xffu);
    gpr[17] = gpr[17] + (1u);
    gpr[18] = gpr[18] + (28u);
    gpr[19] = gpr[19] + (28u);
    gpr[4] = (gpr[17] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_40 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (8u);
    if (take_branch_40) {
        goto block_25;
    }
    gpr[31] = 0x08963320u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    environment->call(memory->context, 0x089a4ef0u, 0x08963320u, sp, arguments_42, &returned_42);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_088fd4c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_8 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0u | 0x0u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[17] = gpr[18] << 2u;
    block_8: ;
    if (++visits_8 > 32u) abort();
    gpr[17] = gpr[16] + gpr[17];
    gpr[4] = memory->read(memory->context, gpr[17] + (136u), 4u);
    int take_branch_10 = gpr[4] == 0u;
    if (take_branch_10) {
        gpr[18] = gpr[18] + (1u);
        goto block_21;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_17 = gpr[6];
    gpr[31] = 0x088fd50cu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    environment->call(memory->context, target_17, 0x088fd50cu, sp, arguments_17, &returned_17);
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
    memory->write(memory->context, gpr[17] + 0x88u, 4u, 0u);
    gpr[18] = gpr[18] + (1u);
    block_21: ;
    gpr[18] = gpr[18] & 0xffu;
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000006u;
    int take_branch_23 = gpr[4] != 0u;
    gpr[17] = gpr[18] << 2u;
    if (take_branch_23) {
        goto block_8;
    }
    int take_branch_25 = gpr[16] == 0u;
    if (take_branch_25) {
        goto block_34;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + (8u);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (4u), 4u);
    uint32_t target_32 = gpr[7];
    gpr[31] = 0x088fd548u;
    gpr[4] = gpr[16] + gpr[6];
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    environment->call(memory->context, target_32, 0x088fd548u, sp, arguments_32, &returned_32);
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
    block_34: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_0896ba90(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_14 = 0u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (64u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    gpr[18] = 0u | 0x0u;
    gpr[5] = (gpr[18] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_33;
    }
    gpr[4] = 0x3f800000u;
    gpr[17] = gpr[16] | 0u;
    fpr[20] = gpr[4];
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (192u), 4u);
    gpr[5] = gpr[5] | 0x800u;
    memory->write(memory->context, gpr[4] + 0xc0u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[31] = 0x0896bae4u;
    gpr[4] = gpr[4] + (272u);
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x089267d8u, 0x0896bae4u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[6] = 0u | 0x800u;
    gpr[4] = gpr[4] + (272u);
    gpr[31] = 0x0896baf8u;
    gpr[5] = gpr[4] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08927bc8u, 0x0896baf8u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (0u), 4u);
    gpr[18] = gpr[18] + (1u);
    memory->write(memory->context, gpr[4] + 0x138u, 4u, fpr[20]);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (64u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = (gpr[18] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_31 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (4u);
    if (take_branch_31) {
        goto block_14;
    }
    block_33: ;
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0880bb5c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_17 = 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = memory->read(memory->context, gpr[4] + (196u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_7 = gpr[19] == 0u;
    gpr[16] = gpr[5] | 0u;
    if (take_branch_7) {
        goto block_26;
    }
    gpr[31] = 0x0880bb88u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0897e948u, 0x0880bb88u, sp, arguments_9, &returned_9);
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
    gpr[4] = (memory->read(memory->context, gpr[19] + (104u), 2u) & 0xffffu);
    gpr[17] = 0u | 0x0u;
    gpr[4] = gpr[17] < gpr[4];
    int take_branch_14 = gpr[4] == 0u;
    gpr[18] = gpr[2] | 0u;
    if (take_branch_14) {
        goto block_26;
    }
    gpr[4] = gpr[19] | 0u;
    block_17: ;
    if (++visits_17 > 32u) abort();
    gpr[5] = gpr[17] | 0u;
    gpr[6] = gpr[16] | 0u;
    gpr[31] = 0x0880bbb0u;
    gpr[7] = gpr[18] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0897eabcu, 0x0880bbb0u, sp, arguments_19, &returned_19);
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
    gpr[4] = (memory->read(memory->context, gpr[19] + (104u), 2u) & 0xffffu);
    gpr[17] = gpr[17] + (1u);
    gpr[4] = gpr[17] < gpr[4];
    int take_branch_24 = gpr[4] != 0u;
    gpr[4] = gpr[19] | 0u;
    if (take_branch_24) {
        goto block_17;
    }
    block_26: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0897d884(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_8 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = 0u | 0x0u;
    gpr[17] = gpr[4] + (456u);
    gpr[16] = gpr[4] + (5604u);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    block_8: ;
    if (++visits_8 > 32u) abort();
    gpr[31] = 0x0897d8acu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0895ce54u, 0x0897d8acu, sp, arguments_8, &returned_8);
    gpr[1] = returned_8.at;
    gpr[2] = returned_8.v0;
    gpr[3] = returned_8.v1;
    gpr[4] = returned_8.a0;
    gpr[5] = returned_8.a1;
    gpr[6] = returned_8.a2;
    gpr[7] = returned_8.a3;
    gpr[8] = returned_8.t0;
    gpr[9] = returned_8.t1;
    gpr[10] = returned_8.t2;
    gpr[11] = returned_8.t3;
    gpr[12] = returned_8.t4;
    gpr[13] = returned_8.t5;
    gpr[14] = returned_8.t6;
    gpr[15] = returned_8.t7;
    gpr[24] = returned_8.t8;
    gpr[25] = returned_8.t9;
    gpr[31] = 0x0897d8b4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0895ce54u, 0x0897d8b4u, sp, arguments_10, &returned_10);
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
    gpr[18] = gpr[18] + (1u);
    gpr[17] = gpr[17] + (5632u);
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000002u;
    int take_branch_15 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (5632u);
    if (take_branch_15) {
        goto block_8;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_089803b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_35 = 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    gpr[21] = gpr[5] | 0u;
    gpr[5] = (memory->read(memory->context, gpr[21] + (11u), 1u) & 0xffu);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[6] = gpr[21] + (16u);
    gpr[19] = gpr[5] << 4u;
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[19] = gpr[6] + gpr[19];
    gpr[20] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[19] + (0u), 4u);
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] - gpr[6];
    gpr[4] = gpr[5] << 4u;
    gpr[17] = gpr[17] + gpr[4];
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[20] + (16u);
    gpr[4] = gpr[20] | 0u;
    gpr[5] = gpr[21] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x08980418u;
    gpr[6] = 0u | 0x10u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0898c5f4u, 0x08980418u, sp, arguments_22, &returned_22);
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
    memory->write(memory->context, gpr[20] + 0xbu, 1u, 0u & 0xffu);
    gpr[6] = (memory->read(memory->context, gpr[21] + (12u), 1u) & 0xffu);
    gpr[4] = gpr[18] | 0u;
    gpr[6] = gpr[6] << 4u;
    gpr[31] = 0x08980430u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x0898c5f4u, 0x08980430u, sp, arguments_28, &returned_28);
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
    gpr[4] = (memory->read(memory->context, gpr[21] + (12u), 1u) & 0xffu);
    gpr[16] = 0u | 0x0u;
    gpr[4] = (gpr[16] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_33 = gpr[4] == 0u;
    gpr[4] = gpr[18] - 16u;
    if (take_branch_33) {
        goto block_50;
    }
    block_35: ;
    if (++visits_35 > 32u) abort();
    gpr[4] = memory->read(memory->context, gpr[18] + (0u), 4u);
    gpr[4] = gpr[4] - gpr[17];
    memory->write(memory->context, gpr[18] + 0x0u, 4u, gpr[4]);
    gpr[5] = memory->read(memory->context, gpr[19] + (0u), 4u);
    gpr[4] = gpr[20] + gpr[4];
    gpr[6] = memory->read(memory->context, gpr[19] + (4u), 4u);
    gpr[31] = 0x08980464u;
    gpr[5] = gpr[21] + gpr[5];
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    environment->call(memory->context, 0x0898c5f4u, 0x08980464u, sp, arguments_41, &returned_41);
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
    gpr[4] = (memory->read(memory->context, gpr[21] + (12u), 1u) & 0xffu);
    gpr[16] = gpr[16] + (1u);
    gpr[19] = gpr[19] + (16u);
    gpr[4] = (gpr[16] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_47 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (16u);
    if (take_branch_47) {
        goto block_35;
    }
    gpr[4] = gpr[18] - 16u;
    block_50: ;
    gpr[5] = gpr[19] - 16u;
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[2] = memory->read(memory->context, gpr[5] + (4u), 4u);
    gpr[4] = gpr[20] + gpr[4];
    gpr[2] = gpr[4] + gpr[2];
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_0896318c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = memory->read(memory->context, gpr[4] + (124u), 4u);
    gpr[7] = gpr[5] << 8u;
    gpr[8] = gpr[5] << 4u;
    gpr[7] = gpr[7] - gpr[8];
    gpr[20] = gpr[20] + gpr[7];
    gpr[7] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[8] = 0x80000000u;
    gpr[7] = gpr[7] | gpr[8];
    memory->write(memory->context, gpr[20] + 0x4u, 4u, gpr[7]);
    gpr[7] = gpr[5] << 6u;
    gpr[4] = memory->read(memory->context, gpr[4] + (120u), 4u);
    gpr[5] = gpr[5] << 4u;
    gpr[5] = gpr[7] + gpr[5];
    gpr[4] = gpr[4] + gpr[5];
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = memory->read(memory->context, gpr[4] + (48u), 4u);
    gpr[18] = gpr[6] | 0u;
    gpr[17] = 0u | 0x0u;
    gpr[16] = 0u | 0x0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    block_25: ;
    if (++visits_25 > 32u) abort();
    gpr[5] = memory->read(memory->context, gpr[20] + (20u), 4u);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[5] + gpr[16];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[18]);
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x0896320cu;
    gpr[6] = 0u | 0x1cu;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x0898c5f4u, 0x0896320cu, sp, arguments_30, &returned_30);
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
    gpr[4] = memory->read(memory->context, gpr[20] + (20u), 4u);
    gpr[18] = gpr[18] + (28u);
    gpr[4] = gpr[4] + gpr[16];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[18]);
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[19] | 0u;
    gpr[31] = 0x0896322cu;
    gpr[6] = 0u | 0x1cu;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    environment->call(memory->context, 0x0898c5f4u, 0x0896322cu, sp, arguments_38, &returned_38);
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
    gpr[4] = (memory->read(memory->context, gpr[20] + (1u), 1u) & 0xffu);
    gpr[17] = gpr[17] + (1u);
    gpr[18] = gpr[18] + (28u);
    gpr[19] = gpr[19] + (28u);
    gpr[4] = (gpr[17] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_45 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (8u);
    if (take_branch_45) {
        goto block_25;
    }
    gpr[31] = 0x08963250u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    environment->call(memory->context, 0x089a4ef0u, 0x08963250u, sp, arguments_47, &returned_47);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_088c0564(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0u | 0x4u;
    gpr[5] = 0u | 0x8bu;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x088c0598u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    mhx_floating_registers floating_in_11;
    memcpy(floating_in_11.fpr, fpr, sizeof fpr);
    floating_in_11.condition = condition;
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08806918u, 0x088c0598u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[4] + (128u), 4u);
    gpr[6] = 0u | 0xc00u;
    gpr[31] = 0x088c05b0u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08927d68u, 0x088c05b0u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    memcpy(fpr, floating_out_17.fpr, sizeof floating_out_17.fpr);
    condition = floating_out_17.condition;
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
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[6] = (memory->read(memory->context, gpr[5] + (104u), 2u) & 0xffffu);
    gpr[4] = 0u | 0x0u;
    gpr[6] = (gpr[4] ^ 0x80000000u) < (gpr[6] ^ 0x80000000u);
    int take_branch_23 = gpr[6] == 0u;
    gpr[6] = 0u | 0x0u;
    if (take_branch_23) {
        goto block_35;
    }
    block_25: ;
    if (++visits_25 > 32u) abort();
    gpr[5] = memory->read(memory->context, gpr[16] + (180u), 4u);
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = memory->read(memory->context, gpr[5] + (48u), 4u);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[5] + 0x2u, 1u, 0u & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[7] = (memory->read(memory->context, gpr[5] + (104u), 2u) & 0xffffu);
    gpr[7] = (gpr[4] ^ 0x80000000u) < (gpr[7] ^ 0x80000000u);
    int take_branch_33 = gpr[7] != 0u;
    gpr[6] = gpr[6] + (80u);
    if (take_branch_33) {
        goto block_25;
    }
    block_35: ;
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x088c05fcu;
    gpr[5] = memory->read(memory->context, gpr[16] + (192u), 4u);
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08960350u, 0x088c05fcu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08915054(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_9 = 0u;
    uint32_t visits_18 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = 0u | 0x0u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[4] = gpr[16] | 0u;
    block_9: ;
    if (++visits_9 > 32u) abort();
    gpr[31] = 0x08915080u;
    gpr[5] = gpr[19] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08915424u, 0x08915080u, sp, arguments_9, &returned_9);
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
    gpr[19] = gpr[19] + (1u);
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x80000005u;
    int take_branch_13 = gpr[4] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_13) {
        goto block_9;
    }
    gpr[18] = 0u | 0x0u;
    gpr[19] = 0u | 0x0u;
    gpr[18] = gpr[16] + gpr[18];
    block_18: ;
    if (++visits_18 > 32u) abort();
    gpr[4] = gpr[18] | 0u;
    gpr[17] = gpr[4] | 0u;
    gpr[5] = (memory->read(memory->context, gpr[17] + (0u), 1u) & 0xffu);
    int take_branch_21 = gpr[5] == 0u;
    gpr[5] = gpr[4] | 0u;
    if (take_branch_21) {
        goto block_36;
    }
    gpr[31] = 0x089150b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08915a80u, 0x089150b8u, sp, arguments_23, &returned_23);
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
    gpr[17] = ((memory->read(memory->context, gpr[17] + (2u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_26 = (gpr[17] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_26) {
        goto block_36;
    }
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x089150d0u;
    gpr[6] = gpr[19] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    environment->call(memory->context, 0x089153b0u, 0x089150d0u, sp, arguments_29, &returned_29);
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
    gpr[4] = gpr[17] << 4u;
    gpr[5] = gpr[4] + gpr[4];
    gpr[4] = gpr[4] + gpr[5];
    gpr[4] = gpr[16] + gpr[4];
    memory->write(memory->context, gpr[4] + 0x28cu, 4u, gpr[19]);
    block_36: ;
    gpr[19] = gpr[19] + (1u);
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x80000004u;
    int take_branch_38 = gpr[4] != 0u;
    gpr[18] = gpr[18] + (152u);
    if (take_branch_38) {
        goto block_18;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0897d31c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [22] = in->saved[6],
        [31] = in->base.ra,
    };
    uint32_t visits_24 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x2c00u, 4u, 0u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0897d350u;
    gpr[4] = gpr[16] + (11280u);
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08926788u, 0x0897d350u, sp, arguments_11, &returned_11);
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
    gpr[5] = 0x00400000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0897d360u;
    gpr[5] = gpr[5] + (16448u);
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0897d6acu, 0x0897d360u, sp, arguments_15, &returned_15);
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
    gpr[21] = gpr[16] + (456u);
    gpr[20] = gpr[16] + (356u);
    gpr[19] = gpr[16] + (436u);
    gpr[18] = gpr[16] + (5604u);
    gpr[17] = gpr[16] + (484u);
    gpr[22] = 0u | 0x0u;
    gpr[16] = gpr[16] + (4580u);
    block_24: ;
    if (++visits_24 > 32u) abort();
    gpr[4] = gpr[21] | 0u;
    gpr[5] = gpr[20] | 0u;
    gpr[6] = gpr[19] | 0u;
    gpr[31] = 0x0897d390u;
    gpr[7] = 0u | 0x5u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x0895ce04u, 0x0897d390u, sp, arguments_27, &returned_27);
    gpr[1] = returned_27.at;
    gpr[2] = returned_27.v0;
    gpr[3] = returned_27.v1;
    gpr[4] = returned_27.a0;
    gpr[5] = returned_27.a1;
    gpr[6] = returned_27.a2;
    gpr[7] = returned_27.a3;
    gpr[8] = returned_27.t0;
    gpr[9] = returned_27.t1;
    gpr[10] = returned_27.t2;
    gpr[11] = returned_27.t3;
    gpr[12] = returned_27.t4;
    gpr[13] = returned_27.t5;
    gpr[14] = returned_27.t6;
    gpr[15] = returned_27.t7;
    gpr[24] = returned_27.t8;
    gpr[25] = returned_27.t9;
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[17] | 0u;
    gpr[6] = gpr[16] | 0u;
    gpr[31] = 0x0897d3a4u;
    gpr[7] = 0u | 0x100u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x0895ce04u, 0x0897d3a4u, sp, arguments_32, &returned_32);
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
    gpr[22] = gpr[22] + (1u);
    gpr[21] = gpr[21] + (5632u);
    gpr[20] = gpr[20] + (5632u);
    gpr[19] = gpr[19] + (5632u);
    gpr[18] = gpr[18] + (5632u);
    gpr[17] = gpr[17] + (5632u);
    gpr[4] = (gpr[22] ^ 0x80000000u) < 0x80000002u;
    int take_branch_41 = gpr[4] != 0u;
    gpr[16] = gpr[16] + (5632u);
    if (take_branch_41) {
        goto block_24;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return gpr[2];
}

uint32_t mhx_0885bbf8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [19] = in->base.saved[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_11 = 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[19]);
    gpr[19] = gpr[5] & 0xffu;
    gpr[18] = 0u | 0x0u;
    gpr[17] = sp + (16u);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    block_11: ;
    if (++visits_11 > 32u) abort();
    gpr[31] = 0x0885bc2cu;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    mhx_floating_registers floating_in_11;
    memcpy(floating_in_11.fpr, fpr, sizeof fpr);
    floating_in_11.condition = condition;
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08963dbcu, 0x0885bc2cu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    gpr[4] = (gpr[18] ^ 0x80000000u) < (gpr[2] ^ 0x80000000u);
    int take_branch_14 = gpr[4] == 0u;
    if (take_branch_14) {
        goto block_40;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x0885bc44u;
    gpr[5] = gpr[18] & 0xffffu;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08963d88u, 0x0885bc44u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    memcpy(fpr, floating_out_17.fpr, sizeof floating_out_17.fpr);
    condition = floating_out_17.condition;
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    int take_branch_25 = gpr[19] == 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_25) {
        goto block_33;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[4] = 0u | 0x1u;
    gpr[31] = 0x0885bc74u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08952de8u, 0x0885bc74u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    goto block_38;
    block_33: ;
    gpr[6] = gpr[4] | 0u;
    gpr[4] = 0u | 0u;
    gpr[31] = 0x0885bc8cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08952de8u, 0x0885bc8cu, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    block_38: ;
    gpr[18] = gpr[18] + (1u);
    goto block_11;
    block_40: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088844c0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [19] = in->base.saved[3],
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_11 = 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[19]);
    gpr[19] = gpr[5] & 0xffu;
    gpr[18] = 0u | 0x0u;
    gpr[17] = sp + (16u);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    block_11: ;
    if (++visits_11 > 32u) abort();
    gpr[31] = 0x088844f4u;
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    mhx_floating_registers floating_in_11;
    memcpy(floating_in_11.fpr, fpr, sizeof fpr);
    floating_in_11.condition = condition;
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x08963dbcu, 0x088844f4u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    gpr[4] = (gpr[18] ^ 0x80000000u) < (gpr[2] ^ 0x80000000u);
    int take_branch_14 = gpr[4] == 0u;
    if (take_branch_14) {
        goto block_40;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x0888450cu;
    gpr[5] = gpr[18] & 0xffffu;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x08963d88u, 0x0888450cu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    memcpy(fpr, floating_out_17.fpr, sizeof floating_out_17.fpr);
    condition = floating_out_17.condition;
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[13]);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    int take_branch_25 = gpr[19] == 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    if (take_branch_25) {
        goto block_33;
    }
    gpr[6] = gpr[4] | 0u;
    gpr[4] = 0u | 0x1u;
    gpr[31] = 0x0888453cu;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08952de8u, 0x0888453cu, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    goto block_38;
    block_33: ;
    gpr[6] = gpr[4] | 0u;
    gpr[4] = 0u | 0u;
    gpr[31] = 0x08884554u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x08952de8u, 0x08884554u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    block_38: ;
    gpr[18] = gpr[18] + (1u);
    goto block_11;
    block_40: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088278e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_25 = 0u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08827900u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    mhx_floating_registers floating_in_5;
    memcpy(floating_in_5.fpr, fpr, sizeof fpr);
    floating_in_5.condition = condition;
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x088275fcu, 0x08827900u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (4u), 1u) & 0xffu);
    gpr[7] = 0x3f800000u;
    gpr[5] = gpr[5] + (39u);
    fpr[20] = gpr[7];
    gpr[4] = gpr[16] | 0u;
    fpr[12] = fpr[20];
    gpr[5] = gpr[5] & 0xffu;
    gpr[6] = 0u - 1u;
    gpr[31] = 0x08827928u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08828a08u, 0x08827928u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    gpr[4] = gpr[16] | 0u;
    fpr[12] = fpr[20];
    gpr[5] = 0u | 0x5bu;
    gpr[6] = 0u - 1u;
    gpr[31] = 0x08827940u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x08828a08u, 0x08827940u, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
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
    gpr[17] = 0u | 0x0u;
    gpr[5] = gpr[17] + (83u);
    block_25: ;
    if (++visits_25 > 32u) abort();
    fpr[12] = fpr[20];
    gpr[5] = gpr[5] & 0xffu;
    gpr[4] = gpr[16] | 0u;
    gpr[6] = 0u - 1u;
    gpr[31] = 0x08827960u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08828a08u, 0x08827960u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    gpr[17] = gpr[17] + (1u);
    gpr[4] = (gpr[17] ^ 0x80000000u) < 0x80000008u;
    int take_branch_33 = gpr[4] != 0u;
    gpr[5] = gpr[17] + (83u);
    if (take_branch_33) {
        goto block_25;
    }
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08914ef8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_13 = 0u;
    uint32_t visits_23 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x08914f18u;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089a5128u, 0x08914f18u, sp, arguments_6, &returned_6);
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
    gpr[31] = 0x08914f20u;
    gpr[4] = 0u | 0x1u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x089a5130u, 0x08914f20u, sp, arguments_8, &returned_8);
    gpr[1] = returned_8.at;
    gpr[2] = returned_8.v0;
    gpr[3] = returned_8.v1;
    gpr[4] = returned_8.a0;
    gpr[5] = returned_8.a1;
    gpr[6] = returned_8.a2;
    gpr[7] = returned_8.a3;
    gpr[8] = returned_8.t0;
    gpr[9] = returned_8.t1;
    gpr[10] = returned_8.t2;
    gpr[11] = returned_8.t3;
    gpr[12] = returned_8.t4;
    gpr[13] = returned_8.t5;
    gpr[14] = returned_8.t6;
    gpr[15] = returned_8.t7;
    gpr[24] = returned_8.t8;
    gpr[25] = returned_8.t9;
    gpr[17] = 0u | 0x0u;
    gpr[18] = 0u | 0x0u;
    gpr[17] = gpr[16] + gpr[17];
    block_13: ;
    if (++visits_13 > 32u) abort();
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0u;
    gpr[31] = 0x08914f3cu;
    gpr[6] = 0u | 0x98u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0898c634u, 0x08914f3cu, sp, arguments_15, &returned_15);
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
    gpr[18] = gpr[18] + (1u);
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000004u;
    int take_branch_19 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (152u);
    if (take_branch_19) {
        goto block_13;
    }
    gpr[18] = 0u | 0x0u;
    gpr[4] = gpr[16] | 0u;
    block_23: ;
    if (++visits_23 > 32u) abort();
    gpr[31] = 0x08914f5cu;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x08915424u, 0x08914f5cu, sp, arguments_23, &returned_23);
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
    gpr[18] = gpr[18] + (1u);
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000005u;
    int take_branch_27 = gpr[4] != 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_27) {
        goto block_23;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_08900a14(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_16 = 0u;
    uint32_t visits_51 = 0u;
    gpr[5] = gpr[5] & 0xffu;
    memory->write(memory->context, sp + 0x1cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    int take_branch_9 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_9) {
        goto block_49;
    }
    gpr[4] = 0x40a00000u;
    gpr[19] = 0u | 0x0u;
    fpr[20] = gpr[4];
    gpr[17] = sp + (16u);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    block_16: ;
    if (++visits_16 > 32u) abort();
    int take_branch_16 = gpr[4] == 0u;
    gpr[18] = gpr[19] << 2u;
    if (take_branch_16) {
        goto block_42;
    }
    gpr[18] = gpr[16] + gpr[18];
    gpr[5] = memory->read(memory->context, gpr[18] + (136u), 4u);
    int take_branch_20 = gpr[5] != 0u;
    gpr[5] = gpr[19] + (12u);
    if (take_branch_20) {
        goto block_42;
    }
    gpr[20] = gpr[5] & 0xffffu;
    gpr[31] = 0x08900a78u;
    gpr[5] = gpr[20] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08963d88u, 0x08900a78u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x30u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    gpr[31] = 0x08900a8cu;
    gpr[5] = gpr[20] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08963d88u, 0x08900a8cu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x34u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[20]));
    gpr[5] = gpr[20] | 0u;
    gpr[31] = 0x08900aa4u;
    memory->write(memory->context, sp + 0x14u, 4u, fpr[12]);
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08963d88u, 0x08900aa4u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    fpr[12] = memory->read(memory->context, gpr[2] + 0x38u, 4u);
    gpr[4] = 0u | 0xb3u;
    memory->write(memory->context, sp + 0x18u, 4u, fpr[12]);
    gpr[31] = 0x08900ab8u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0894cf58u, 0x08900ab8u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memcpy(fpr, floating_out_39.fpr, sizeof floating_out_39.fpr);
    condition = floating_out_39.condition;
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
    memory->write(memory->context, gpr[18] + 0x88u, 4u, gpr[2]);
    block_42: ;
    gpr[19] = gpr[19] + (1u);
    gpr[19] = gpr[19] & 0xffu;
    gpr[4] = (gpr[19] ^ 0x80000000u) < 0x80000006u;
    int take_branch_45 = gpr[4] != 0u;
    if (take_branch_45) {
        gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
        goto block_16;
    }
    goto block_68;
    block_49: ;
    gpr[18] = 0u | 0x0u;
    gpr[17] = gpr[18] << 2u;
    block_51: ;
    if (++visits_51 > 32u) abort();
    gpr[17] = gpr[16] + gpr[17];
    gpr[4] = memory->read(memory->context, gpr[17] + (136u), 4u);
    int take_branch_53 = gpr[4] == 0u;
    if (take_branch_53) {
        gpr[18] = gpr[18] + (1u);
        goto block_64;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = 0u | 0x3u;
    gpr[6] = gpr[6] + (8u);
    gpr[7] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[6] + (4u), 4u);
    uint32_t target_60 = gpr[6];
    gpr[31] = 0x08900b0cu;
    gpr[4] = gpr[4] + gpr[7];
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, target_60, 0x08900b0cu, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    memory->write(memory->context, gpr[17] + 0x88u, 4u, 0u);
    gpr[18] = gpr[18] + (1u);
    block_64: ;
    gpr[18] = gpr[18] & 0xffu;
    gpr[4] = (gpr[18] ^ 0x80000000u) < 0x80000006u;
    int take_branch_66 = gpr[4] != 0u;
    gpr[17] = gpr[18] << 2u;
    if (take_branch_66) {
        goto block_51;
    }
    block_68: ;
    fpr[20] = memory->read(memory->context, sp + 0x1cu, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891d028(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_18 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (12u), 4u);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    memory->write(memory->context, sp + 48u, 4u, gpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[21]);
    memory->write(memory->context, sp + 56u, 4u, gpr[22]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    int take_branch_11 = gpr[4] == 0u;
    gpr[22] = 0u | 0x1u;
    if (take_branch_11) {
        goto block_62;
    }
    gpr[21] = 0u | 0x8000u;
    gpr[20] = 0u | 0x4000u;
    gpr[19] = 0u | 0x800u;
    gpr[18] = 0u | 0x400u;
    gpr[17] = 0u | 0x4u;
    block_18: ;
    if (++visits_18 > 32u) abort();
    gpr[5] = gpr[4] & gpr[22];
    int take_branch_19 = gpr[5] == gpr[21];
    if (take_branch_19) {
        goto block_54;
    }
    int take_branch_21 = gpr[5] == gpr[20];
    if (take_branch_21) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (6u), 2u) & 0xffffu);
        goto block_46;
    }
    int take_branch_23 = gpr[5] == gpr[19];
    if (take_branch_23) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (6u), 2u) & 0xffffu);
        goto block_41;
    }
    int take_branch_25 = gpr[5] == gpr[18];
    if (take_branch_25) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (6u), 2u) & 0xffffu);
        goto block_34;
    }
    int take_branch_27 = gpr[5] != gpr[17];
    gpr[5] = ~(gpr[22] | 0u);
    if (take_branch_27) {
        goto block_58;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (6u), 2u) & 0xffffu);
    gpr[31] = 0x0891d0a8u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (20u), 2u) & 0xffffu);
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x08984c24u, 0x0891d0a8u, sp, arguments_30, &returned_30);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (12u), 4u);
    goto block_57;
    block_34: ;
    gpr[5] = ((memory->read(memory->context, gpr[16] + (16u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = (memory->read(memory->context, gpr[16] + (32u), 2u) & 0xffffu);
    gpr[31] = 0x0891d0c4u;
    gpr[8] = (memory->read(memory->context, gpr[16] + (34u), 2u) & 0xffffu);
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x08984bc0u, 0x0891d0c4u, sp, arguments_37, &returned_37);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (12u), 4u);
    goto block_57;
    block_41: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (22u), 2u) & 0xffffu);
    gpr[31] = 0x0891d0d8u;
    gpr[6] = (memory->read(memory->context, gpr[16] + (24u), 2u) & 0xffffu);
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    environment->call(memory->context, 0x08984e40u, 0x0891d0d8u, sp, arguments_42, &returned_42);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (12u), 4u);
    goto block_57;
    block_46: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (36u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (40u), 4u);
    gpr[31] = 0x0891d0f0u;
    gpr[7] = 0u | 0x1u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    environment->call(memory->context, 0x08984c74u, 0x0891d0f0u, sp, arguments_48, &returned_48);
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
    gpr[31] = 0x0891d0f8u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (6u), 2u) & 0xffffu);
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    environment->call(memory->context, 0x08984a68u, 0x0891d0f8u, sp, arguments_50, &returned_50);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (12u), 4u);
    goto block_57;
    block_54: ;
    gpr[31] = 0x0891d108u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (6u), 2u) & 0xffffu);
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    environment->call(memory->context, 0x08984aa4u, 0x0891d108u, sp, arguments_54, &returned_54);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (12u), 4u);
    block_57: ;
    gpr[5] = ~(gpr[22] | 0u);
    block_58: ;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0xcu, 4u, gpr[4]);
    int take_branch_60 = gpr[4] != 0u;
    gpr[22] = gpr[22] << 1u;
    if (take_branch_60) {
        goto block_18;
    }
    block_62: ;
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

uint32_t mhx_0897e46c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_36 = 0u;
    uint32_t visits_39 = 0u;
    uint32_t visits_53 = 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[17]);
    gpr[16] = gpr[4] | 0u;
    gpr[17] = sp + (16u);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[4] = gpr[17] | 0u;
    memory->write(memory->context, sp + 28u, 4u, gpr[18]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    gpr[31] = 0x0897e498u;
    gpr[5] = 0u | 0x10u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x089a4cc8u, 0x0897e498u, sp, arguments_9, &returned_9);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (104u), 2u) & 0xffffu);
    gpr[7] = gpr[5] << 8u;
    gpr[6] = gpr[4] + (32u);
    gpr[5] = gpr[5] << 4u;
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[4]);
    gpr[4] = gpr[7] - gpr[5];
    gpr[5] = gpr[6] + gpr[4];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    gpr[31] = 0x0897e4c4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08963130u, 0x0897e4c4u, sp, arguments_20, &returned_20);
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
    memory->write(memory->context, sp + 0x10u, 4u, gpr[2]);
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x0897e4d4u;
    gpr[5] = 0u | 0x10u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x089a4cc8u, 0x0897e4d4u, sp, arguments_24, &returned_24);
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
    gpr[5] = memory->read(memory->context, sp + (16u), 4u);
    gpr[31] = 0x0897e4e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x0897f860u, 0x0897e4e0u, sp, arguments_27, &returned_27);
    gpr[1] = returned_27.at;
    gpr[2] = returned_27.v0;
    gpr[3] = returned_27.v1;
    gpr[4] = returned_27.a0;
    gpr[5] = returned_27.a1;
    gpr[6] = returned_27.a2;
    gpr[7] = returned_27.a3;
    gpr[8] = returned_27.t0;
    gpr[9] = returned_27.t1;
    gpr[10] = returned_27.t2;
    gpr[11] = returned_27.t3;
    gpr[12] = returned_27.t4;
    gpr[13] = returned_27.t5;
    gpr[14] = returned_27.t6;
    gpr[15] = returned_27.t7;
    gpr[24] = returned_27.t8;
    gpr[25] = returned_27.t9;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[2]);
    gpr[5] = (memory->read(memory->context, gpr[16] + (104u), 2u) & 0xffffu);
    gpr[4] = 0u | 0x0u;
    gpr[6] = gpr[4] < gpr[5];
    int take_branch_33 = gpr[6] == 0u;
    gpr[17] = 0u | 0x0u;
    if (take_branch_33) {
        goto block_49;
    }
    gpr[7] = memory->read(memory->context, gpr[16] + (120u), 4u);
    block_36: ;
    if (++visits_36 > 32u) abort();
    gpr[6] = (memory->read(memory->context, gpr[7] + (40u), 1u) & 0xffu);
    int take_branch_37 = gpr[6] == 0u;
    gpr[8] = 0u | 0x0u;
    if (take_branch_37) {
        goto block_42;
    }
    block_39: ;
    if (++visits_39 > 32u) abort();
    gpr[6] = gpr[6] >> 1u;
    int take_branch_40 = gpr[6] != 0u;
    gpr[8] = gpr[8] + (1u);
    if (take_branch_40) {
        goto block_39;
    }
    block_42: ;
    gpr[6] = gpr[17] < gpr[8];
    int take_branch_43 = gpr[6] != 0u;
    if (take_branch_43) {
        gpr[17] = gpr[8] | 0u;
        goto block_45;
    }
    block_45: ;
    gpr[4] = gpr[4] + (1u);
    gpr[6] = gpr[4] < gpr[5];
    int take_branch_47 = gpr[6] != 0u;
    gpr[7] = gpr[7] + (80u);
    if (take_branch_47) {
        goto block_36;
    }
    block_49: ;
    gpr[18] = 0u | 0x0u;
    gpr[4] = gpr[18] < gpr[17];
    int take_branch_51 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x1b4u, 4u, gpr[2]);
    if (take_branch_51) {
        goto block_61;
    }
    block_53: ;
    if (++visits_53 > 32u) abort();
    gpr[31] = 0x0897e548u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    environment->call(memory->context, 0x089267d8u, 0x0897e548u, sp, arguments_53, &returned_53);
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
    gpr[2] = memory->read(memory->context, sp + (16u), 4u);
    gpr[18] = gpr[18] + (1u);
    gpr[2] = gpr[2] + (64u);
    gpr[4] = gpr[18] < gpr[17];
    int take_branch_59 = gpr[4] != 0u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[2]);
    if (take_branch_59) {
        goto block_53;
    }
    block_61: ;
    gpr[4] = gpr[17] << 6u;
    gpr[5] = gpr[2] + gpr[4];
    memory->write(memory->context, gpr[16] + 0x1b8u, 4u, gpr[2]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x1bcu, 4u, gpr[5]);
    gpr[5] = gpr[5] + gpr[4];
    memory->write(memory->context, sp + 0x10u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x1b0u, 4u, 0u);
    gpr[31] = 0x0897e588u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    environment->call(memory->context, 0x08964abcu, 0x0897e588u, sp, arguments_69, &returned_69);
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
    gpr[5] = gpr[2] | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, gpr[2]);
    gpr[31] = 0x0897e598u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    environment->call(memory->context, 0x0897e5b4u, 0x0897e598u, sp, arguments_73, &returned_73);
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
    memory->write(memory->context, sp + 0x10u, 4u, gpr[2]);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_089000b4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_87 = 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[6] = 0x41c60000u;
    gpr[5] = 0u | 0x9au;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = gpr[6] | 0x6666u;
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    fpr[13] = gpr[6];
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    fpr[20] = 0u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] | 0x1u;
    gpr[6] = 0x41b80000u;
    fpr[14] = fpr[20];
    fpr[15] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[16] = fpr[20];
    gpr[5] = gpr[16] + (708u);
    fpr[17] = fpr[20];
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    fpr[12] = gpr[6];
    gpr[31] = 0x08900124u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880dbfcu, 0x08900124u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[31] = 0x08900150u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08806918u, 0x08900150u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[31] = 0x08900158u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08806dd4u, 0x08900158u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
    memcpy(fpr, floating_out_39.fpr, sizeof floating_out_39.fpr);
    condition = floating_out_39.condition;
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0890016cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880701cu, 0x0890016cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    int take_branch_47 = gpr[4] != 0u;
    gpr[5] = 0u | 0x2u;
    if (take_branch_47) {
        goto block_51;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[5] & 0xffu);
    goto block_62;
    block_51: ;
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    gpr[31] = 0x08900194u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08807100u, 0x08900194u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x089001a0u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x0896454cu, 0x089001a0u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    gpr[31] = 0x089001a8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x088072d4u, 0x089001a8u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    block_62: ;
    int take_branch_62 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    if (take_branch_62) {
        goto block_83;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (264u), 4u);
    gpr[4] = 0u | 0xbu;
    gpr[31] = 0x089001c4u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x0894523cu, 0x089001c4u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_69 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[2]);
    if (take_branch_69) {
        goto block_85;
    }
    gpr[5] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[4] = gpr[4] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[6]);
    goto block_85;
    block_83: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_85: ;
    gpr[4] = 0u | 0x0u;
    gpr[5] = gpr[4] << 2u;
    block_87: ;
    if (++visits_87 > 32u) abort();
    gpr[5] = gpr[16] + gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[5] + 0x88u, 4u, 0u);
    gpr[4] = gpr[4] & 0xffu;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000006u;
    int take_branch_92 = gpr[5] != 0u;
    gpr[5] = gpr[4] << 2u;
    if (take_branch_92) {
        goto block_87;
    }
    gpr[4] = 0x41480000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[20]);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08879fe4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    uint32_t visits_22 = 0u;
    uint32_t visits_54 = 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    memory->write(memory->context, sp + 48u, 4u, gpr[19]);
    memory->write(memory->context, sp + 52u, 4u, gpr[20]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    int take_branch_10 = gpr[4] == 0u;
    gpr[5] = gpr[5] & 0xffu;
    if (take_branch_10) {
        goto block_85;
    }
    gpr[19] = (memory->read(memory->context, gpr[4] + (104u), 2u) & 0xffffu);
    fpr[20] = 0u;
    gpr[17] = gpr[16] + (708u);
    gpr[19] = gpr[19] - 1u;
    int take_branch_16 = gpr[5] == 0u;
    gpr[18] = 0x08000000u;
    if (take_branch_16) {
        goto block_50;
    }
    gpr[20] = 0u | 0x0u;
    gpr[5] = gpr[20] < gpr[19];
    int take_branch_20 = gpr[5] == 0u;
    gpr[5] = 0u | 0x6u;
    if (take_branch_20) {
        goto block_30;
    }
    block_22: ;
    if (++visits_22 > 32u) abort();
    gpr[5] = gpr[20] & 0xffffu;
    gpr[31] = 0x0887a048u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08963ea4u, 0x0887a048u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[20] = gpr[20] + (1u);
    gpr[5] = gpr[20] < gpr[19];
    int take_branch_27 = gpr[5] != 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_27) {
        goto block_22;
    }
    gpr[5] = 0u | 0x6u;
    block_30: ;
    gpr[31] = 0x0887a064u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08963e5cu, 0x0887a064u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x7u;
    gpr[31] = 0x0887a074u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x08963e5cu, 0x0887a074u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[6] = 0x40a30000u;
    fpr[14] = fpr[20];
    gpr[6] = gpr[6] | 0x3333u;
    fpr[15] = fpr[20];
    fpr[12] = gpr[6];
    gpr[4] = gpr[16] | 0u;
    gpr[6] = 0x40f00000u;
    fpr[16] = fpr[20];
    gpr[5] = gpr[17] | 0u;
    fpr[17] = fpr[20];
    gpr[31] = 0x0887a0a4u;
    fpr[13] = gpr[6];
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x0880dbfcu, 0x0887a0a4u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    goto block_85;
    block_50: ;
    gpr[20] = 0u | 0x0u;
    gpr[5] = gpr[20] < gpr[19];
    int take_branch_52 = gpr[5] == 0u;
    gpr[5] = 0u | 0x6u;
    if (take_branch_52) {
        goto block_62;
    }
    block_54: ;
    if (++visits_54 > 32u) abort();
    gpr[5] = gpr[20] & 0xffffu;
    gpr[31] = 0x0887a0c8u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x08963e5cu, 0x0887a0c8u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[20] = gpr[20] + (1u);
    gpr[5] = gpr[20] < gpr[19];
    int take_branch_59 = gpr[5] != 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    if (take_branch_59) {
        goto block_54;
    }
    gpr[5] = 0u | 0x6u;
    block_62: ;
    gpr[31] = 0x0887a0e4u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x08963ea4u, 0x0887a0e4u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
    memcpy(fpr, floating_out_62.fpr, sizeof floating_out_62.fpr);
    condition = floating_out_62.condition;
    gpr[1] = returned_62.at;
    gpr[2] = returned_62.v0;
    gpr[3] = returned_62.v1;
    gpr[4] = returned_62.a0;
    gpr[5] = returned_62.a1;
    gpr[6] = returned_62.a2;
    gpr[7] = returned_62.a3;
    gpr[8] = returned_62.t0;
    gpr[9] = returned_62.t1;
    gpr[10] = returned_62.t2;
    gpr[11] = returned_62.t3;
    gpr[12] = returned_62.t4;
    gpr[13] = returned_62.t5;
    gpr[14] = returned_62.t6;
    gpr[15] = returned_62.t7;
    gpr[24] = returned_62.t8;
    gpr[25] = returned_62.t9;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x7u;
    gpr[31] = 0x0887a0f4u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_66[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_66;
    mhx_floating_registers floating_in_66;
    memcpy(floating_in_66.fpr, fpr, sizeof fpr);
    floating_in_66.condition = condition;
    mhx_floating_return floating_out_66;
    environment->call(memory->context, 0x08963ea4u, 0x0887a0f4u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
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
    gpr[6] = 0x40330000u;
    gpr[6] = gpr[6] | 0x3333u;
    fpr[12] = gpr[6];
    gpr[6] = 0x40590000u;
    gpr[6] = gpr[6] | 0x999au;
    fpr[16] = fpr[20];
    fpr[13] = gpr[6];
    gpr[4] = gpr[16] | 0u;
    gpr[6] = 0xc0330000u;
    fpr[17] = fpr[20];
    gpr[6] = gpr[6] | 0x3333u;
    fpr[14] = gpr[6];
    gpr[5] = gpr[17] | 0u;
    gpr[6] = 0xbe990000u;
    gpr[6] = gpr[6] | 0x999au;
    gpr[31] = 0x0887a138u;
    fpr[15] = gpr[6];
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x0880dbfcu, 0x0887a138u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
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

uint32_t mhx_088177c0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_31 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    gpr[21] = gpr[16] + (2360u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = gpr[16] + (7940u);
    memory->write(memory->context, gpr[16] + 0x204u, 4u, gpr[21]);
    gpr[17] = gpr[16] + (560u);
    memory->write(memory->context, gpr[16] + 0x218u, 4u, gpr[20]);
    gpr[4] = gpr[17] | 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x08817804u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0880435cu, 0x08817804u, sp, arguments_15, &returned_15);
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
    gpr[18] = gpr[16] + (740u);
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08817814u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08804364u, 0x08817814u, sp, arguments_19, &returned_19);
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
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x08817820u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0880435cu, 0x08817820u, sp, arguments_22, &returned_22);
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
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x0881782cu;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x08804364u, 0x0881782cu, sp, arguments_25, &returned_25);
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
    gpr[17] = gpr[16] + (180u);
    gpr[19] = 0u | 0x1u;
    gpr[18] = gpr[16] + (2360u);
    gpr[17] = gpr[17] + (2360u);
    block_31: ;
    if (++visits_31 > 32u) abort();
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x08817848u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x08804364u, 0x08817848u, sp, arguments_32, &returned_32);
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
    gpr[4] = gpr[17] | 0u;
    gpr[31] = 0x08817854u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    environment->call(memory->context, 0x0880435cu, 0x08817854u, sp, arguments_35, &returned_35);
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
    memory->write(memory->context, gpr[18] + 0x8u, 4u, 0u);
    gpr[19] = gpr[19] + (1u);
    gpr[18] = gpr[18] + (180u);
    gpr[4] = gpr[19] < 0x00000020u;
    int take_branch_41 = gpr[4] != 0u;
    gpr[17] = gpr[17] + (180u);
    if (take_branch_41) {
        goto block_31;
    }
    memory->write(memory->context, gpr[16] + 0x1f0cu, 4u, 0u);
    gpr[4] = gpr[21] | 0u;
    gpr[31] = 0x0881787cu;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    environment->call(memory->context, 0x0880435cu, 0x0881787cu, sp, arguments_45, &returned_45);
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
    gpr[31] = 0x08817888u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    environment->call(memory->context, 0x08804364u, 0x08817888u, sp, arguments_48, &returned_48);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}

uint32_t mhx_088358cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_58 = 0u;
    uint32_t visits_80 = 0u;
    uint32_t visits_102 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x088358e8u;
    gpr[4] = gpr[4] + (30760u);
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08821524u, 0x088358e8u, sp, arguments_5, &returned_5);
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (13u), 1u) & 0xffu);
    gpr[6] = 0u | 0x1u;
    gpr[4] = gpr[5] << 4u;
    memory->write(memory->context, gpr[16] + 0x28u, 1u, gpr[6] & 0xffu);
    gpr[5] = gpr[4] - gpr[5];
    memory->write(memory->context, gpr[16] + 0x16u, 1u, 0u & 0xffu);
    gpr[4] = 0x089b0000u;
    memory->write(memory->context, gpr[16] + 0x17u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] - 8056u;
    memory->write(memory->context, gpr[16] + 0x18u, 1u, 0u & 0xffu);
    gpr[8] = gpr[5] + gpr[4];
    gpr[9] = (memory->read(memory->context, gpr[8] + (5u), 1u) & 0xffu);
    gpr[7] = gpr[2] | 0u;
    gpr[9] = gpr[7] & gpr[9];
    int take_branch_21 = gpr[9] == 0u;
    if (take_branch_21) {
        gpr[8] = (memory->read(memory->context, gpr[8] + (10u), 1u) & 0xffu);
        goto block_29;
    }
    gpr[9] = (memory->read(memory->context, gpr[16] + (40u), 1u) & 0xffu);
    gpr[10] = gpr[16] + gpr[9];
    gpr[9] = gpr[9] + (1u);
    memory->write(memory->context, gpr[10] + 0x16u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x28u, 1u, gpr[9] & 0xffu);
    gpr[8] = (memory->read(memory->context, gpr[8] + (10u), 1u) & 0xffu);
    block_29: ;
    gpr[8] = gpr[7] & gpr[8];
    int take_branch_30 = gpr[8] == 0u;
    if (take_branch_30) {
        memory->write(memory->context, gpr[16] + 0x29u, 1u, gpr[6] & 0xffu);
        goto block_39;
    }
    gpr[8] = (memory->read(memory->context, gpr[16] + (40u), 1u) & 0xffu);
    gpr[9] = 0u | 0x2u;
    gpr[10] = gpr[16] + gpr[8];
    gpr[8] = gpr[8] + (1u);
    memory->write(memory->context, gpr[10] + 0x16u, 1u, gpr[9] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x28u, 1u, gpr[8] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x29u, 1u, gpr[6] & 0xffu);
    block_39: ;
    memory->write(memory->context, gpr[16] + 0x2au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x2bu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x19u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1au, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1bu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1eu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1fu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x20u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x21u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x22u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x23u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    gpr[6] = 0u | 0x1u;
    gpr[8] = gpr[5] + gpr[6];
    block_58: ;
    if (++visits_58 > 32u) abort();
    gpr[8] = gpr[8] + gpr[4];
    gpr[8] = (memory->read(memory->context, gpr[8] + (0u), 1u) & 0xffu);
    gpr[8] = gpr[7] & gpr[8];
    int take_branch_61 = gpr[8] == 0u;
    if (take_branch_61) {
        gpr[6] = gpr[6] + (1u);
        goto block_69;
    }
    gpr[8] = (memory->read(memory->context, gpr[16] + (41u), 1u) & 0xffu);
    gpr[9] = gpr[16] + gpr[8];
    gpr[8] = gpr[8] + (1u);
    memory->write(memory->context, gpr[9] + 0x19u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x29u, 1u, gpr[8] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    block_69: ;
    gpr[6] = gpr[6] & 0xffu;
    gpr[8] = (gpr[6] ^ 0x80000000u) < 0x80000005u;
    int take_branch_71 = gpr[8] != 0u;
    gpr[8] = gpr[5] + gpr[6];
    if (take_branch_71) {
        goto block_58;
    }
    gpr[6] = gpr[5] + (5u);
    gpr[8] = gpr[6] + gpr[4];
    gpr[8] = (memory->read(memory->context, gpr[8] + (0u), 1u) & 0xffu);
    gpr[8] = gpr[7] & gpr[8];
    int take_branch_77 = gpr[8] == 0u;
    gpr[6] = 0u | 0x5u;
    if (take_branch_77) {
        goto block_95;
    }
    gpr[8] = gpr[5] + gpr[6];
    block_80: ;
    if (++visits_80 > 32u) abort();
    gpr[8] = gpr[8] + gpr[4];
    gpr[8] = (memory->read(memory->context, gpr[8] + (0u), 1u) & 0xffu);
    gpr[8] = gpr[7] & gpr[8];
    int take_branch_83 = gpr[8] == 0u;
    if (take_branch_83) {
        gpr[6] = gpr[6] + (1u);
        goto block_91;
    }
    gpr[8] = (memory->read(memory->context, gpr[16] + (42u), 1u) & 0xffu);
    gpr[9] = gpr[16] + gpr[8];
    gpr[8] = gpr[8] + (1u);
    memory->write(memory->context, gpr[9] + 0x1eu, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x2au, 1u, gpr[8] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    block_91: ;
    gpr[6] = gpr[6] & 0xffu;
    gpr[8] = (gpr[6] ^ 0x80000000u) < 0x8000000au;
    int take_branch_93 = gpr[8] != 0u;
    gpr[8] = gpr[5] + gpr[6];
    if (take_branch_93) {
        goto block_80;
    }
    block_95: ;
    gpr[6] = gpr[5] + (10u);
    gpr[8] = gpr[6] + gpr[4];
    gpr[8] = (memory->read(memory->context, gpr[8] + (0u), 1u) & 0xffu);
    gpr[8] = gpr[7] & gpr[8];
    int take_branch_99 = gpr[8] == 0u;
    gpr[6] = 0u | 0xau;
    if (take_branch_99) {
        goto block_117;
    }
    gpr[8] = gpr[5] + gpr[6];
    block_102: ;
    if (++visits_102 > 32u) abort();
    gpr[8] = gpr[8] + gpr[4];
    gpr[8] = (memory->read(memory->context, gpr[8] + (0u), 1u) & 0xffu);
    gpr[8] = gpr[7] & gpr[8];
    int take_branch_105 = gpr[8] == 0u;
    if (take_branch_105) {
        gpr[6] = gpr[6] + (1u);
        goto block_113;
    }
    gpr[8] = (memory->read(memory->context, gpr[16] + (43u), 1u) & 0xffu);
    gpr[9] = gpr[16] + gpr[8];
    gpr[8] = gpr[8] + (1u);
    memory->write(memory->context, gpr[9] + 0x23u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x2bu, 1u, gpr[8] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    block_113: ;
    gpr[6] = gpr[6] & 0xffu;
    gpr[8] = (gpr[6] ^ 0x80000000u) < 0x8000000fu;
    int take_branch_115 = gpr[8] != 0u;
    gpr[8] = gpr[5] + gpr[6];
    if (take_branch_115) {
        goto block_102;
    }
    block_117: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08845720(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_22 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = gpr[4] != 0u;
    gpr[5] = gpr[16] + (44u);
    if (take_branch_6) {
        goto block_56;
    }
    gpr[17] = 0x089f0000u;
    gpr[17] = gpr[17] + (10752u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x60u;
    gpr[31] = 0x08845758u;
    gpr[6] = 0u - 1u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088185c8u, 0x08845758u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[7] = gpr[2] | 0u;
    gpr[6] = 0u | 0x0u;
    gpr[4] = gpr[6] < gpr[7];
    int take_branch_17 = gpr[4] == 0u;
    gpr[5] = 0x41200000u;
    if (take_branch_17) {
        goto block_52;
    }
    gpr[4] = 0u - 2u;
    fpr[12] = gpr[5];
    gpr[5] = gpr[6] << 2u;
    block_22: ;
    if (++visits_22 > 32u) abort();
    gpr[5] = gpr[5] + gpr[17];
    gpr[5] = memory->read(memory->context, gpr[5] + (4u), 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[16] = memory->read(memory->context, gpr[5] + 0x30u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[16]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[13]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[15]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[15]));
    fpr[13] = mhx_bits32(sqrtf(mhx_float32(fpr[13])));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_36 = condition == 0u;
    gpr[6] = gpr[6] + (1u);
    if (take_branch_36) {
        goto block_49;
    }
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, gpr[5]);
    gpr[8] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[6] = gpr[7] | 0u;
    memory->write(memory->context, gpr[16] + 0xa0u, 4u, gpr[8]);
    gpr[8] = ((memory->read(memory->context, gpr[5] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[9] = (memory->read(memory->context, gpr[5] + (107u), 1u) & 0xffu);
    gpr[8] = gpr[8] & gpr[4];
    memory->write(memory->context, gpr[5] + 0x14cu, 2u, gpr[8] & 0xffffu);
    gpr[8] = gpr[9] | 0x1u;
    memory->write(memory->context, gpr[5] + 0x6bu, 1u, gpr[8] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    block_49: ;
    gpr[5] = gpr[6] < gpr[7];
    int take_branch_50 = gpr[5] != 0u;
    gpr[5] = gpr[6] << 2u;
    if (take_branch_50) {
        goto block_22;
    }
    block_52: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    int take_branch_53 = gpr[4] == 0u;
    if (take_branch_53) {
        goto block_69;
    }
    gpr[5] = gpr[16] + (44u);
    block_56: ;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[15] = 0u;
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[4] = gpr[4] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    memory->write(memory->context, gpr[4] + 0x48u, 4u, fpr[15]);
    block_69: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08853078(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t visits_22 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_6 = gpr[4] != 0u;
    gpr[5] = gpr[16] + (44u);
    if (take_branch_6) {
        goto block_56;
    }
    gpr[17] = 0x089f0000u;
    gpr[17] = gpr[17] + (10752u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x60u;
    gpr[31] = 0x088530b0u;
    gpr[6] = 0u - 1u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088185c8u, 0x088530b0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[7] = gpr[2] | 0u;
    gpr[6] = 0u | 0x0u;
    gpr[4] = gpr[6] < gpr[7];
    int take_branch_17 = gpr[4] == 0u;
    gpr[5] = 0x41200000u;
    if (take_branch_17) {
        goto block_52;
    }
    gpr[4] = 0u - 2u;
    fpr[12] = gpr[5];
    gpr[5] = gpr[6] << 2u;
    block_22: ;
    if (++visits_22 > 32u) abort();
    gpr[5] = gpr[5] + gpr[17];
    gpr[5] = memory->read(memory->context, gpr[5] + (4u), 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    fpr[16] = memory->read(memory->context, gpr[5] + 0x30u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[14]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[16]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[13]));
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) * mhx_float32(fpr[15]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[15]));
    fpr[13] = mhx_bits32(sqrtf(mhx_float32(fpr[13])));
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_36 = condition == 0u;
    gpr[6] = gpr[6] + (1u);
    if (take_branch_36) {
        goto block_49;
    }
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, gpr[5]);
    gpr[8] = memory->read(memory->context, gpr[5] + (8u), 4u);
    gpr[6] = gpr[7] | 0u;
    memory->write(memory->context, gpr[16] + 0xa0u, 4u, gpr[8]);
    gpr[8] = ((memory->read(memory->context, gpr[5] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[9] = (memory->read(memory->context, gpr[5] + (107u), 1u) & 0xffu);
    gpr[8] = gpr[8] & gpr[4];
    memory->write(memory->context, gpr[5] + 0x14cu, 2u, gpr[8] & 0xffffu);
    gpr[8] = gpr[9] | 0x1u;
    memory->write(memory->context, gpr[5] + 0x6bu, 1u, gpr[8] & 0xffu);
    gpr[6] = gpr[6] + (1u);
    block_49: ;
    gpr[5] = gpr[6] < gpr[7];
    int take_branch_50 = gpr[5] != 0u;
    gpr[5] = gpr[6] << 2u;
    if (take_branch_50) {
        goto block_22;
    }
    block_52: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    int take_branch_53 = gpr[4] == 0u;
    if (take_branch_53) {
        goto block_69;
    }
    gpr[5] = gpr[16] + (44u);
    block_56: ;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    fpr[15] = 0u;
    fpr[13] = memory->read(memory->context, gpr[5] + 0x4u, 4u);
    gpr[4] = gpr[4] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[5] + 0x8u, 4u);
    gpr[5] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[6]);
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    memory->write(memory->context, gpr[4] + 0x48u, 4u, fpr[15]);
    block_69: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088865d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_25 = 0u;
    uint32_t visits_46 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[4] + (30784u);
    gpr[17] = gpr[5] & 0xffu;
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x08886604u;
    gpr[4] = gpr[18] + (56u);
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x08922efcu, 0x08886604u, sp, arguments_9, &returned_9);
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
    gpr[5] = (memory->read(memory->context, gpr[18] + (18u), 1u) & 0xffu);
    gpr[4] = gpr[2] & 0xffu;
    int take_branch_13 = gpr[5] != 0u;
    gpr[4] = gpr[4] & 0xffu;
    if (take_branch_13) {
        goto block_35;
    }
    gpr[5] = gpr[17] << 2u;
    gpr[5] = gpr[17] + gpr[5];
    gpr[6] = gpr[5] + (4u);
    gpr[5] = 0x089b0000u;
    gpr[7] = gpr[5] + (8224u);
    gpr[6] = gpr[6] + gpr[7];
    gpr[17] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[7] = (gpr[4] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_23 = gpr[7] != 0u;
    gpr[5] = 0u | 0x4u;
    if (take_branch_23) {
        goto block_54;
    }
    block_25: ;
    if (++visits_25 > 32u) abort();
    int take_branch_25 = gpr[5] == 0u;
    gpr[4] = gpr[4] - gpr[17];
    if (take_branch_25) {
        goto block_54;
    }
    gpr[6] = gpr[6] - 1u;
    gpr[17] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[4] = gpr[4] & 0xffu;
    gpr[7] = (gpr[4] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_31 = gpr[7] == 0u;
    gpr[5] = gpr[5] - 1u;
    if (take_branch_31) {
        goto block_25;
    }
    gpr[4] = gpr[5] + (1u);
    goto block_55;
    block_35: ;
    gpr[5] = gpr[17] + gpr[17];
    gpr[5] = gpr[17] + gpr[5];
    gpr[5] = gpr[5] + gpr[5];
    gpr[7] = 0x089b0000u;
    gpr[6] = gpr[5] + (5u);
    gpr[7] = gpr[7] + (8254u);
    gpr[6] = gpr[6] + gpr[7];
    gpr[17] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[7] = (gpr[4] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_44 = gpr[7] != 0u;
    gpr[5] = 0u | 0x5u;
    if (take_branch_44) {
        goto block_54;
    }
    block_46: ;
    if (++visits_46 > 32u) abort();
    int take_branch_46 = gpr[5] == 0u;
    gpr[4] = gpr[4] - gpr[17];
    if (take_branch_46) {
        goto block_54;
    }
    gpr[6] = gpr[6] - 1u;
    gpr[17] = (memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu);
    gpr[4] = gpr[4] & 0xffu;
    gpr[7] = (gpr[4] ^ 0x80000000u) < (gpr[17] ^ 0x80000000u);
    int take_branch_52 = gpr[7] == 0u;
    gpr[5] = gpr[5] - 1u;
    if (take_branch_52) {
        goto block_46;
    }
    block_54: ;
    gpr[4] = gpr[5] + (1u);
    block_55: ;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_088f2134(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_10 = 0u;
    uint32_t visits_24 = 0u;
    uint32_t visits_32 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0u | 0x0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[5] = gpr[16] + gpr[4];
    block_10: ;
    if (++visits_10 > 32u) abort();
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[5] + 0x70u, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] & 0xffu;
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x80000004u;
    int take_branch_14 = gpr[5] != 0u;
    gpr[5] = gpr[16] + gpr[4];
    if (take_branch_14) {
        goto block_10;
    }
    gpr[4] = 0x08a20000u;
    gpr[19] = gpr[4] + (30784u);
    gpr[18] = 0x089b0000u;
    gpr[17] = 0x089b0000u;
    gpr[20] = 0u | 0x0u;
    gpr[19] = gpr[19] + (56u);
    gpr[18] = gpr[18] + (19432u);
    gpr[17] = gpr[17] + (19688u);
    block_24: ;
    if (++visits_24 > 32u) abort();
    gpr[31] = 0x088f219cu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08922efcu, 0x088f219cu, sp, arguments_24, &returned_24);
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
    gpr[5] = gpr[2] & 0xfu;
    gpr[4] = gpr[20] << 2u;
    gpr[6] = 0u | 0x0u;
    gpr[5] = gpr[5] << 4u;
    gpr[4] = gpr[4] + gpr[17];
    gpr[7] = gpr[6] << 2u;
    block_32: ;
    if (++visits_32 > 32u) abort();
    gpr[7] = gpr[5] + gpr[7];
    gpr[7] = gpr[7] + gpr[18];
    gpr[7] = memory->read(memory->context, gpr[7] + (0u), 4u);
    int take_branch_35 = gpr[7] == 0u;
    gpr[7] = gpr[16] + gpr[6];
    if (take_branch_35) {
        goto block_41;
    }
    gpr[8] = (memory->read(memory->context, gpr[7] + (112u), 1u) & 0xffu);
    gpr[9] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[8] = gpr[8] | gpr[9];
    memory->write(memory->context, gpr[7] + 0x70u, 1u, gpr[8] & 0xffu);
    block_41: ;
    gpr[6] = gpr[6] + (1u);
    gpr[6] = gpr[6] & 0xffu;
    gpr[7] = (gpr[6] ^ 0x80000000u) < 0x80000004u;
    int take_branch_44 = gpr[7] != 0u;
    gpr[7] = gpr[6] << 2u;
    if (take_branch_44) {
        goto block_32;
    }
    gpr[20] = gpr[20] + (1u);
    gpr[20] = gpr[20] & 0xffu;
    gpr[4] = (gpr[20] ^ 0x80000000u) < 0x80000005u;
    int take_branch_49 = gpr[4] != 0u;
    if (take_branch_49) {
        goto block_24;
    }
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_08808278(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_14 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[5] & 0xffu;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08808290u;
    gpr[5] = gpr[6] & 0xffffu;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08808e2cu, 0x08808290u, sp, arguments_4, &returned_4);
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
    gpr[9] = 0x08a30000u;
    gpr[4] = gpr[16] << 5u;
    gpr[9] = gpr[9] + (7704u);
    gpr[8] = gpr[2] | 0u;
    gpr[7] = 0u | 0x0u;
    gpr[6] = 0u | 0x1u;
    gpr[5] = 0u | 0x8u;
    gpr[4] = gpr[4] + gpr[9];
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[9] = gpr[7] + gpr[8];
    gpr[9] = (memory->read(memory->context, gpr[9] + (0u), 1u) & 0xffu);
    int take_branch_16 = gpr[9] == 0u;
    if (take_branch_16) {
        goto block_36;
    }
    int take_branch_18 = gpr[9] == gpr[6];
    gpr[10] = (gpr[9] ^ 0x80000000u) < 0x8000001cu;
    if (take_branch_18) {
        goto block_36;
    }
    int take_branch_20 = gpr[10] != 0u;
    gpr[7] = gpr[7] + (1u);
    if (take_branch_20) {
        goto block_25;
    }
    gpr[10] = (gpr[9] ^ 0x80000000u) < 0x80000020u;
    int take_branch_23 = gpr[10] != 0u;
    if (take_branch_23) {
        memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[9] & 0xffu);
        goto block_28;
    }
    block_25: ;
    int take_branch_25 = gpr[9] != gpr[5];
    if (take_branch_25) {
        memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[9] & 0xffu);
        goto block_33;
    }
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[9] & 0xffu);
    block_28: ;
    gpr[9] = gpr[7] + gpr[8];
    gpr[4] = gpr[4] + (1u);
    gpr[9] = (memory->read(memory->context, gpr[9] + (0u), 1u) & 0xffu);
    gpr[7] = gpr[7] + (1u);
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[9] & 0xffu);
    block_33: ;
    gpr[9] = (gpr[7] ^ 0x80000000u) < 0x8000001fu;
    int take_branch_34 = gpr[9] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_34) {
        goto block_14;
    }
    block_36: ;
    memory->write(memory->context, gpr[4] + 0x0u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0880831c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_14 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[5] & 0xffu;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08808334u;
    gpr[5] = gpr[6] & 0xffffu;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08807ed4u, 0x08808334u, sp, arguments_4, &returned_4);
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
    gpr[9] = 0x08a30000u;
    gpr[4] = gpr[16] << 3u;
    gpr[9] = gpr[9] + (7832u);
    gpr[8] = gpr[2] | 0u;
    gpr[7] = 0u | 0x0u;
    gpr[6] = 0u | 0x1u;
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[4] + gpr[9];
    block_14: ;
    if (++visits_14 > 32u) abort();
    gpr[9] = gpr[7] + gpr[8];
    gpr[9] = (memory->read(memory->context, gpr[9] + (0u), 1u) & 0xffu);
    int take_branch_16 = gpr[9] == 0u;
    if (take_branch_16) {
        goto block_36;
    }
    int take_branch_18 = gpr[9] == gpr[6];
    gpr[10] = (gpr[9] ^ 0x80000000u) < 0x8000001cu;
    if (take_branch_18) {
        goto block_36;
    }
    int take_branch_20 = gpr[10] != 0u;
    gpr[7] = gpr[7] + (1u);
    if (take_branch_20) {
        goto block_25;
    }
    gpr[10] = (gpr[9] ^ 0x80000000u) < 0x80000020u;
    int take_branch_23 = gpr[10] != 0u;
    if (take_branch_23) {
        memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[9] & 0xffu);
        goto block_28;
    }
    block_25: ;
    int take_branch_25 = gpr[9] != gpr[5];
    if (take_branch_25) {
        memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[9] & 0xffu);
        goto block_33;
    }
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[9] & 0xffu);
    block_28: ;
    gpr[9] = gpr[7] + gpr[8];
    gpr[4] = gpr[4] + (1u);
    gpr[9] = (memory->read(memory->context, gpr[9] + (0u), 1u) & 0xffu);
    gpr[7] = gpr[7] + (1u);
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[9] & 0xffu);
    block_33: ;
    gpr[9] = (gpr[7] ^ 0x80000000u) < 0x80000008u;
    int take_branch_34 = gpr[9] != 0u;
    gpr[4] = gpr[4] + (1u);
    if (take_branch_34) {
        goto block_14;
    }
    block_36: ;
    memory->write(memory->context, gpr[4] + 0x0u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08986dd4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    uint32_t visits_13 = 0u;
    gpr[8] = gpr[6] | 0u;
    gpr[6] = 0x089d0000u;
    gpr[7] = gpr[5] & 0xffu;
    gpr[6] = memory->read(memory->context, gpr[6] - 24916u, 4u);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[5] = gpr[4] | 0u;
    gpr[16] = 0u | 0x0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_9 = gpr[6] == 0u;
    gpr[4] = gpr[8] | 0u;
    if (take_branch_9) {
        goto block_18;
    }
    gpr[8] = 0u | 0x2u;
    gpr[9] = (memory->read(memory->context, gpr[6] + (4u), 1u) & 0xffu);
    block_13: ;
    if (++visits_13 > 32u) abort();
    int take_branch_13 = gpr[9] == gpr[8];
    if (take_branch_13) {
        gpr[6] = memory->read(memory->context, gpr[6] + (8u), 4u);
        goto block_19;
    }
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    int take_branch_16 = gpr[6] != 0u;
    if (take_branch_16) {
        gpr[9] = (memory->read(memory->context, gpr[6] + (4u), 1u) & 0xffu);
        goto block_13;
    }
    block_18: ;
    gpr[6] = memory->read(memory->context, gpr[6] + (8u), 4u);
    block_19: ;
    int take_branch_19 = gpr[6] == 0u;
    gpr[8] = gpr[4] | 0u;
    if (take_branch_19) {
        goto block_32;
    }
    gpr[4] = gpr[6] | 0u;
    gpr[6] = gpr[7] | 0u;
    gpr[7] = gpr[8] | 0u;
    gpr[11] = sp + (32u);
    gpr[8] = 0u | 0u;
    gpr[9] = 0u | 0u;
    gpr[31] = 0x08986e48u;
    gpr[10] = 0u | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08986764u, 0x08986e48u, sp, arguments_27, &returned_27);
    gpr[1] = returned_27.at;
    gpr[2] = returned_27.v0;
    gpr[3] = returned_27.v1;
    gpr[4] = returned_27.a0;
    gpr[5] = returned_27.a1;
    gpr[6] = returned_27.a2;
    gpr[7] = returned_27.a3;
    gpr[8] = returned_27.t0;
    gpr[9] = returned_27.t1;
    gpr[10] = returned_27.t2;
    gpr[11] = returned_27.t3;
    gpr[12] = returned_27.t4;
    gpr[13] = returned_27.t5;
    gpr[14] = returned_27.t6;
    gpr[15] = returned_27.t7;
    gpr[24] = returned_27.t8;
    gpr[25] = returned_27.t9;
    int take_branch_29 = gpr[2] == 0u;
    if (take_branch_29) {
        goto block_32;
    }
    gpr[16] = 0u | 0x1u;
    block_32: ;
    gpr[2] = gpr[16] | 0u;
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return gpr[2];
}
