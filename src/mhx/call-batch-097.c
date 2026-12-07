#include "cop1_call.h"
#include <stdlib.h>

uint32_t mhx_08916d44(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 0u;
    (void)memory;
    (void)sp;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [31] = in->base.base.ra,
    };
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[7] = gpr[5] & 0xffffu;
    gpr[5] = gpr[4] + (1724u);
    gpr[6] = gpr[6] << 24u;
    gpr[8] = ((memory->read(memory->context, gpr[5] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_4 = gpr[8] != 0u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    if (take_branch_4) {
        goto block_44;
    }
    gpr[8] = 0u | 0x1u;
    memory->write(memory->context, gpr[5] + 0x14u, 1u, gpr[8] & 0xffu);
    memory->write(memory->context, gpr[5] + 0x0u, 2u, gpr[7] & 0xffffu);
    memory->write(memory->context, gpr[5] + 0x2u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[5] + 0x3u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[5] + 0x10u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[5] + 0x12u, 2u, 0u & 0xffffu);
    gpr[6] = gpr[7] & 0x1u;
    int take_branch_14 = gpr[6] == 0u;
    memory->write(memory->context, gpr[5] + 0x5u, 1u, 0u & 0xffu);
    if (take_branch_14) {
        goto block_22;
    }
    gpr[4] = ((memory->read(memory->context, gpr[4] + (522u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[5] + 0x4u, 1u, gpr[4] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[5] + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    memory->write(memory->context, gpr[5] + 0xcu, 4u, fpr[12]);
    block_22: ;
    gpr[4] = ((memory->read(memory->context, gpr[5] + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = 0x000f0000u;
    gpr[6] = gpr[6] + (16960u);
    uint64_t product_25 = (uint64_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_25;
    hi = (uint32_t)(product_25 >> 32);
    gpr[4] = ((memory->read(memory->context, gpr[5] + (2u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = lo;
    if (gpr[4] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[6] / (uint64_t)gpr[4]);
    hi = (uint32_t)((uint64_t)gpr[6] % (uint64_t)gpr[4]);
    gpr[4] = lo;
    fpr[12] = gpr[4];
    int take_branch_33 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_33) {
        goto block_38;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_38: ;
    gpr[4] = 0x49740000u;
    gpr[4] = gpr[4] | 0x2400u;
    fpr[13] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[5] + 0x8u, 4u, fpr[12]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, fpr[13]);
    block_44: ;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891e600(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_1 = gpr[5] == 0u;
    if (take_branch_1) {
        gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_24;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[7] = gpr[5] | 0u;
    gpr[5] = gpr[6] + gpr[7];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    gpr[6] = ((memory->read(memory->context, gpr[4] + (12u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    int take_branch_8 = (gpr[7] ^ 0x80000000u) >= 0x80000000u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (6u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    if (take_branch_8) {
        goto block_17;
    }
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_11 = gpr[5] != 0u;
    if (take_branch_11) {
        gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_24;
    }
    memory->write(memory->context, gpr[4] + 0x6u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x4u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, 0u);
    goto block_23;
    block_17: ;
    gpr[5] = (gpr[5] ^ 0x80000000u) < (gpr[6] ^ 0x80000000u);
    int take_branch_18 = gpr[5] != 0u;
    if (take_branch_18) {
        gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_24;
    }
    memory->write(memory->context, gpr[4] + 0x6u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x4u, 2u, 0u & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, 0u);
    block_23: ;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_24: ;
    gpr[6] = ((memory->read(memory->context, gpr[4] + (6u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[7] = 0u | 0xfffu;
    uint64_t product_26 = (uint64_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_26;
    hi = (uint32_t)(product_26 >> 32);
    gpr[5] = lo;
    if (gpr[7] == 0u || (gpr[5] == 0x80000000u && gpr[7] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    gpr[5] = lo;
    memory->write(memory->context, gpr[4] + 0x0u, 2u, gpr[5] & 0xffffu);
    return gpr[2];
}

uint32_t mhx_089055e0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[2] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[8] = memory->read(memory->context, gpr[2] + (40u), 4u);
    gpr[9] = memory->read(memory->context, gpr[2] + (44u), 4u);
    uint64_t product_3 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[9] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_3;
    hi = (uint32_t)(product_3 >> 32);
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[7] = gpr[7] << 2u;
    gpr[8] = lo;
    uint64_t product_9 = (uint64_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_9;
    hi = (uint32_t)(product_9 >> 32);
    gpr[5] = lo;
    uint64_t product_13 = (uint64_t)(((int64_t)(gpr[9] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_13;
    hi = (uint32_t)(product_13 >> 32);
    gpr[5] = gpr[5] << 2u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = lo;
    gpr[5] = gpr[5] << 2u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[4] = gpr[4] + gpr[7];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[2] = gpr[2] + gpr[4];
    return gpr[2];
}

uint32_t mhx_08920318(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    int take_branch_0 = (gpr[5] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_0) {
        gpr[5] = 0u | 0x0u;
        goto block_2;
    }
    block_2: ;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000080u;
    int take_branch_3 = gpr[6] == 0u;
    if (take_branch_3) {
        gpr[5] = 0u | 0x7fu;
        goto block_5;
    }
    block_5: ;
    gpr[6] = gpr[5] << 15u;
    gpr[6] = 0u + gpr[6];
    gpr[7] = 0u | 0x7fu;
    if (gpr[7] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[6] / (uint64_t)gpr[7]);
    hi = (uint32_t)((uint64_t)gpr[6] % (uint64_t)gpr[7]);
    memory->write(memory->context, gpr[4] + 0x6cu, 4u, gpr[5]);
    gpr[5] = lo;
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[5]);
    return gpr[2];
}

uint32_t mhx_08966bd8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[5] = gpr[5] & 0xffu;
    gpr[6] = 0u + (1424u);
    uint64_t product_2 = (uint64_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_2;
    hi = (uint32_t)(product_2 >> 32);
    gpr[4] = memory->read(memory->context, gpr[4] + (480u), 4u);
    gpr[5] = lo;
    gpr[4] = gpr[4] + gpr[5];
    int take_branch_6 = gpr[4] == 0u;
    if (take_branch_6) {
        goto block_11;
    }
    gpr[2] = memory->read(memory->context, gpr[4] + (1376u), 4u);
    gpr[2] = gpr[2] >> 8u;
    return gpr[2];
    block_11: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
}

uint32_t mhx_08966c0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[5] = gpr[5] & 0xffu;
    gpr[6] = 0u + (1424u);
    uint64_t product_2 = (uint64_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_2;
    hi = (uint32_t)(product_2 >> 32);
    gpr[4] = memory->read(memory->context, gpr[4] + (480u), 4u);
    gpr[5] = lo;
    gpr[4] = gpr[4] + gpr[5];
    int take_branch_6 = gpr[4] == 0u;
    if (take_branch_6) {
        goto block_11;
    }
    gpr[2] = memory->read(memory->context, gpr[4] + (1380u), 4u);
    gpr[2] = gpr[2] >> 8u;
    return gpr[2];
    block_11: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
}

uint32_t mhx_089804b8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[5] = gpr[5] << 5u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = memory->read(memory->context, gpr[4] + (16u), 4u);
    gpr[2] = memory->read(memory->context, gpr[4] + (12u), 4u);
    uint64_t product_4 = (uint64_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_4;
    hi = (uint32_t)(product_4 >> 32);
    gpr[4] = lo;
    gpr[2] = gpr[2] + gpr[4];
    return gpr[2];
}

uint32_t mhx_0891e6cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0891e6e8u;
    gpr[4] = gpr[4] >> 8u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x0891e714u, 0x0891e6e8u, sp, arguments_5, &returned_5);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (6u), 2u) & 0xffffu);
    uint64_t product_8 = (uint64_t)(((int64_t)(gpr[2] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_8;
    hi = (uint32_t)(product_8 >> 32);
    gpr[4] = lo;
    gpr[5] = ((gpr[4] ^ 0x80000000u) >> 15u) - (0x80000000u >> 15u);
    gpr[5] = gpr[5] >> 17u;
    gpr[2] = gpr[4] + gpr[5];
    gpr[2] = ((gpr[2] ^ 0x80000000u) >> 15u) - (0x80000000u >> 15u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08980274(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[7] = (memory->read(memory->context, gpr[4] + (8u), 1u) & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[4] + (9u), 1u) & 0xffu);
    gpr[8] = 0u | 0x1u;
    gpr[7] = gpr[8] << (gpr[7] & 31u);
    gpr[4] = gpr[8] << (gpr[4] & 31u);
    uint64_t product_6 = (uint64_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_6;
    hi = (uint32_t)(product_6 >> 32);
    gpr[4] = gpr[6] | 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[6] = lo;
    gpr[31] = 0x089802a4u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x0898c5f4u, 0x089802a4u, sp, arguments_10, &returned_10);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_089858b0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t visits_30 = 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[20]);
    gpr[20] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    gpr[19] = memory->read(memory->context, gpr[20] + (24u), 4u);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = memory->read(memory->context, gpr[20] + (0u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = memory->read(memory->context, gpr[20] + (8u), 4u);
    gpr[4] = memory->read(memory->context, gpr[20] + (16u), 4u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[21]);
    memory->write(memory->context, sp + 40u, 4u, gpr[22]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    int take_branch_14 = gpr[4] == 0u;
    gpr[16] = memory->read(memory->context, gpr[20] + (12u), 4u);
    if (take_branch_14) {
        goto block_18;
    }
    gpr[21] = gpr[16] - 1u;
    goto block_22;
    block_18: ;
    gpr[4] = memory->read(memory->context, gpr[20] + (4u), 4u);
    gpr[21] = gpr[4] - gpr[16];
    gpr[21] = gpr[21] - 1u;
    gpr[16] = gpr[21] + (1u);
    block_22: ;
    int take_branch_22 = gpr[19] == 0u;
    if (take_branch_22) {
        gpr[4] = memory->read(memory->context, gpr[20] + (20u), 4u);
        goto block_38;
    }
    uint64_t product_24 = (uint64_t)(((int64_t)(gpr[17] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[21] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_24;
    hi = (uint32_t)(product_24 >> 32);
    gpr[22] = 0u | 0x0u;
    gpr[4] = gpr[22] < gpr[16];
    gpr[21] = lo;
    int take_branch_28 = gpr[4] == 0u;
    gpr[21] = gpr[18] + gpr[21];
    if (take_branch_28) {
        goto block_37;
    }
    block_30: ;
    if (++visits_30 > 32u) abort();
    gpr[4] = gpr[21] | 0u;
    uint32_t target_31 = gpr[19];
    gpr[31] = 0x08985934u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    environment->call(memory->context, target_31, 0x08985934u, sp, arguments_31, &returned_31);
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
    gpr[22] = gpr[22] + (1u);
    gpr[4] = gpr[22] < gpr[16];
    int take_branch_35 = gpr[4] != 0u;
    gpr[21] = gpr[21] - gpr[17];
    if (take_branch_35) {
        goto block_30;
    }
    block_37: ;
    gpr[4] = memory->read(memory->context, gpr[20] + (20u), 4u);
    block_38: ;
    int take_branch_38 = gpr[4] == 0u;
    if (take_branch_38) {
        goto block_46;
    }
    uint64_t product_40 = (uint64_t)(((int64_t)(gpr[17] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[16] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_40;
    hi = (uint32_t)(product_40 >> 32);
    gpr[6] = memory->read(memory->context, gpr[20] + (28u), 4u);
    gpr[7] = memory->read(memory->context, gpr[20] + (32u), 4u);
    gpr[5] = lo;
    gpr[31] = 0x08985968u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    environment->call(memory->context, 0x089854f4u, 0x08985968u, sp, arguments_44, &returned_44);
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
    block_46: ;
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

uint32_t mhx_0891393c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[5] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0891395cu;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089a51f8u, 0x0891395cu, sp, arguments_6, &returned_6);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (20u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (32u), 4u);
    gpr[4] = gpr[4] + (1u);
    if (gpr[5] == 0u || (gpr[4] == 0x80000000u && gpr[5] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    gpr[4] = memory->read(memory->context, gpr[16] + (28u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, gpr[4]);
    gpr[4] = gpr[5] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = hi;
    gpr[31] = 0x08913990u;
    memory->write(memory->context, gpr[16] + 0x14u, 4u, gpr[6]);
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x089a51f0u, 0x08913990u, sp, arguments_19, &returned_19);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_08913d10(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[5] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x08913d30u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x089a51f8u, 0x08913d30u, sp, arguments_6, &returned_6);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (24u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (0u), 4u);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x18u, 4u, gpr[4]);
    gpr[4] = gpr[5] | 0u;
    gpr[31] = 0x08913d4cu;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x089a51f0u, 0x08913d4cu, sp, arguments_13, &returned_13);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (16u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (28u), 4u);
    gpr[4] = gpr[4] + (1u);
    if (gpr[5] == 0u || (gpr[4] == 0x80000000u && gpr[5] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    gpr[4] = hi;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, gpr[4]);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0891740c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[5] = gpr[5] << 16u;
    gpr[4] = gpr[6] | 0u;
    gpr[6] = ((gpr[5] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    int take_branch_5 = gpr[7] == 0u;
    gpr[5] = 0x10000000u;
    if (take_branch_5) {
        goto block_10;
    }
    gpr[5] = 0x10000000u;
    if (gpr[7] == 0u || (gpr[5] == 0x80000000u && gpr[7] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    gpr[5] = lo;
    block_10: ;
    int take_branch_10 = gpr[6] != 0u;
    gpr[7] = 0u | 0x1u;
    if (take_branch_10) {
        goto block_18;
    }
    gpr[6] = gpr[5] | 0u;
    gpr[31] = 0x08917448u;
    gpr[5] = 0u | 0x7fu;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x089193a4u, 0x08917448u, sp, arguments_13, &returned_13);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_18: ;
    int take_branch_18 = gpr[6] != gpr[7];
    gpr[6] = gpr[5] | 0u;
    if (take_branch_18) {
        goto block_22;
    }
    gpr[31] = 0x08917464u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x089193a4u, 0x08917464u, sp, arguments_20, &returned_20);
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
    block_22: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
}

uint32_t mhx_08913494(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x089134b0u;
    gpr[17] = gpr[4] | 0u;
    const uint32_t arguments_5[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x089139a8u, 0x089134b0u, sp, arguments_5, &returned_5);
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
    gpr[5] = 0u | 0x1u;
    int take_branch_8 = gpr[2] != gpr[5];
    gpr[4] = memory->read(memory->context, gpr[16] + (24u), 4u);
    if (take_branch_8) {
        goto block_25;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (12u), 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[5] + gpr[4];
    gpr[5] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[31] = 0x089134d4u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_14[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08913520u, 0x089134d4u, sp, arguments_14, &returned_14);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (24u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (32u), 4u);
    gpr[4] = gpr[4] + (1u);
    if (gpr[5] == 0u || (gpr[4] == 0x80000000u && gpr[5] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    gpr[4] = hi;
    gpr[31] = 0x089134f0u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, gpr[4]);
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x089a5118u, 0x089134f0u, sp, arguments_21, &returned_21);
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
    goto block_30;
    block_25: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (32u), 4u);
    gpr[4] = gpr[4] + (1u);
    if (gpr[5] == 0u || (gpr[4] == 0x80000000u && gpr[5] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    gpr[4] = hi;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, gpr[4]);
    block_30: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0892045c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x0891f984u, 0x08920470u, sp, arguments_3, &returned_3);
    uint32_t value_6 = memory->read(memory->context, value_5 + (84u), 4u);
    uint32_t value_7 = value_6 < 0x00000006u;
    int take_branch_7 = value_7 == 0u;
    uint32_t value_9 = 0u | 0x1u;
    if (take_branch_7) {
        memory->write(memory->context, value_5 + 0x5cu, 4u, value_6);
        uint32_t value_18 = 0u | 0x6u;
        memory->write(memory->context, value_5 + 0x58u, 4u, value_9);
        memory->write(memory->context, value_5 + 0x54u, 4u, value_18);
        uint32_t value_22 = value_5 | 0u;
        const uint32_t arguments_20[4] = { value_22, value_9, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_20;
        environment->call(memory->context, 0x08920430u, 0x089204b4u, sp, arguments_20, &returned_20);
        uint32_t value_23 = 0u - 1u;
        const uint32_t arguments_23[4] = { returned_20.a0, returned_20.a1, returned_20.a2, returned_20.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x0891f9acu, 0x089204c0u, sp, arguments_23, &returned_23);
        uint32_t value_26 = value_23 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_26;
    }
    uint32_t value_10 = 0u + (5u);
    int take_branch_10 = value_6 == value_10;
    if (take_branch_10) {
        uint32_t value_16 = 0u | 0x1u;
        const uint32_t arguments_23[4] = { value_6, value_9, returned_3.a2, returned_3.a3 };
        mhx_call_registers returned_23;
        environment->call(memory->context, 0x0891f9acu, 0x089204c0u, sp, arguments_23, &returned_23);
        uint32_t value_26 = value_16 | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        return value_26;
    }
    uint32_t value_14 = 0u | 0x0u;
    const uint32_t arguments_23[4] = { value_6, value_9, returned_3.a2, returned_3.a3 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x0891f9acu, 0x089204c0u, sp, arguments_23, &returned_23);
    uint32_t value_26 = value_14 | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return value_26;
}

uint32_t mhx_08928fdc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    fpr[14] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[13]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[13]));
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[22]);
    gpr[5] = 0x44220000u;
    fpr[22] = 0u;
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    gpr[5] = gpr[5] | 0xf983u;
    fpr[13] = mhx_bits32(sqrtf(mhx_float32(fpr[13])));
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_17 = condition == 0u;
    fpr[20] = gpr[5];
    if (take_branch_17) {
        goto block_27;
    }
    gpr[31] = 0x08929030u;
    fpr[12] = fpr[12] ^ 0x80000000u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08988358u, 0x08929030u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    fpr[14] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[20]));
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[16] = fpr[14];
    goto block_35;
    block_27: ;
    gpr[31] = 0x08929050u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08988358u, 0x08929050u, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
    memcpy(fpr, floating_out_27.fpr, sizeof floating_out_27.fpr);
    condition = floating_out_27.condition;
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
    fpr[14] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[20]));
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    fpr[14] = (uint32_t)(int32_t)mhx_float32(fpr[14]);
    gpr[16] = fpr[14];
    gpr[16] = 0u - gpr[16];
    block_35: ;
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[22]);
    int take_branch_37 = condition == 0u;
    if (take_branch_37) {
        goto block_47;
    }
    gpr[31] = 0x08929080u;
    fpr[12] = fpr[12] ^ 0x80000000u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08988358u, 0x08929080u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    fpr[12] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[20]));
    gpr[4] = 0u | 0x1000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    gpr[4] = gpr[4] - gpr[5];
    goto block_52;
    block_47: ;
    gpr[31] = 0x089290a0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    mhx_floating_registers floating_in_47;
    memcpy(floating_in_47.fpr, fpr, sizeof fpr);
    floating_in_47.condition = condition;
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x08988358u, 0x089290a0u, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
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
    fpr[12] = mhx_bits32(mhx_float32(fpr[0]) * mhx_float32(fpr[20]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[4] = fpr[12];
    block_52: ;
    gpr[4] = gpr[4] & 0xfffu;
    gpr[2] = gpr[16] & 0xfffu;
    gpr[4] = gpr[4] << 16u;
    gpr[2] = gpr[2] | gpr[4];
    fpr[20] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x14u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089594bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[4] + (106u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[31]);
    gpr[5] = gpr[4] < 0x00000005u;
    int take_branch_4 = gpr[5] == 0u;
    if (take_branch_4) {
        goto block_32;
    }
    gpr[1] = 0u + (1u);
    int take_branch_7 = gpr[4] == gpr[1];
    gpr[1] = 0u + (2u);
    if (take_branch_7) {
        goto block_20;
    }
    int take_branch_9 = gpr[4] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_9) {
        goto block_25;
    }
    int take_branch_11 = gpr[4] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_11) {
        goto block_30;
    }
    int take_branch_13 = gpr[4] == gpr[1];
    if (take_branch_13) {
        goto block_32;
    }
    gpr[31] = 0x08959500u;
    gpr[4] = 0u | 0xfu;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x0892a8b4u, 0x08959500u, sp, arguments_15, &returned_15);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_20: ;
    gpr[31] = 0x08959514u;
    gpr[4] = 0u | 0xeu;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x0892a8b4u, 0x08959514u, sp, arguments_20, &returned_20);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_25: ;
    gpr[31] = 0x08959528u;
    gpr[4] = 0u | 0x2u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0892a8b4u, 0x08959528u, sp, arguments_25, &returned_25);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    return gpr[2];
    block_30: ;
    gpr[31] = 0x0895953cu;
    gpr[4] = 0u | 0x10u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x0892a8b4u, 0x0895953cu, sp, arguments_30, &returned_30);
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
    return gpr[2];
}

uint32_t mhx_0891d480(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[7] | 0u;
    gpr[5] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[4] = 0u | 0x2u;
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    gpr[31] = 0x0891d4a4u;
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[5]);
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x0891d30cu, 0x0891d4a4u, sp, arguments_7, &returned_7);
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
    gpr[31] = 0x0891d4acu;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891d30cu, 0x0891d4acu, sp, arguments_9, &returned_9);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = 0u | 0xfau;
    if (gpr[5] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[4] / (uint64_t)gpr[5]);
    hi = (uint32_t)((uint64_t)gpr[4] % (uint64_t)gpr[5]);
    gpr[4] = hi;
    gpr[4] = gpr[4] < 0x0000007eu;
    int take_branch_16 = gpr[4] != 0u;
    if (take_branch_16) {
        goto block_22;
    }
    gpr[31] = 0x0891d4d0u;
    gpr[4] = 0u | 0u;
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x089a5170u, 0x0891d4d0u, sp, arguments_18, &returned_18);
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
    gpr[2] = memory->read(memory->context, gpr[16] + (4u), 4u);
    goto block_25;
    block_22: ;
    gpr[31] = 0x0891d4e0u;
    gpr[4] = 0u | 0x1u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x089a5170u, 0x0891d4e0u, sp, arguments_22, &returned_22);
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
    gpr[2] = memory->read(memory->context, gpr[16] + (4u), 4u);
    block_25: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return gpr[2];
}

uint32_t mhx_0892012c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[4] = memory->read(memory->context, gpr[16] + (84u), 4u);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[5] = gpr[4] < 0x00000006u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] == 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_7) {
        goto block_59;
    }
    int take_branch_9 = gpr[4] == 0u;
    gpr[1] = 0u + (1u);
    if (take_branch_9) {
        goto block_53;
    }
    int take_branch_11 = gpr[4] == gpr[1];
    gpr[1] = 0u + (2u);
    if (take_branch_11) {
        goto block_49;
    }
    int take_branch_13 = gpr[4] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_13) {
        goto block_49;
    }
    int take_branch_15 = gpr[4] == gpr[1];
    gpr[1] = 0u + (5u);
    if (take_branch_15) {
        goto block_49;
    }
    int take_branch_17 = gpr[4] == gpr[1];
    if (take_branch_17) {
        goto block_53;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (36u), 4u);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x08920188u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x08982f64u, 0x08920188u, sp, arguments_21, &returned_21);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (40u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (148u), 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[16] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (152u), 4u);
    gpr[31] = 0x089201a4u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    environment->call(memory->context, 0x0898c634u, 0x089201a4u, sp, arguments_28, &returned_28);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (36u), 4u);
    gpr[31] = 0x089201b0u;
    gpr[5] = 0u | 0x40u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x089833b0u, 0x089201b0u, sp, arguments_31, &returned_31);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (40u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (36u), 4u);
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[16] + gpr[4];
    gpr[7] = memory->read(memory->context, gpr[4] + (152u), 4u);
    gpr[4] = gpr[5] | 0u;
    gpr[5] = 0u | 0u;
    gpr[31] = 0x089201d4u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x089834f0u, 0x089201d4u, sp, arguments_40, &returned_40);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (36u), 4u);
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x089201e8u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    environment->call(memory->context, 0x089834f0u, 0x089201e8u, sp, arguments_45, &returned_45);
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
    gpr[17] = 0u | 0x5u;
    goto block_50;
    block_49: ;
    gpr[17] = 0u | 0x5u;
    block_50: ;
    gpr[31] = 0x089201fcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    environment->call(memory->context, 0x0891f9d0u, 0x089201fcu, sp, arguments_50, &returned_50);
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
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[17]);
    block_53: ;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
    block_59: ;
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, gpr[4]);
    gpr[4] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[4]);
    gpr[31] = 0x08920230u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    environment->call(memory->context, 0x08920430u, 0x08920230u, sp, arguments_63, &returned_63);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0891ffb0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
        [31] = in->base.ra,
    };
    gpr[7] = gpr[6] | 0u;
    gpr[6] = memory->read(memory->context, gpr[4] + (84u), 4u);
    memory->write(memory->context, sp + 24u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[8] = gpr[6] < 0x00000006u;
    memory->write(memory->context, sp + 28u, 4u, gpr[17]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_8 = gpr[8] == 0u;
    gpr[4] = gpr[7] | 0u;
    if (take_branch_8) {
        goto block_56;
    }
    gpr[17] = 0u | 0x3u;
    int take_branch_11 = gpr[6] == 0u;
    gpr[1] = 0u + (1u);
    if (take_branch_11) {
        goto block_29;
    }
    int take_branch_13 = gpr[6] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_13) {
        goto block_23;
    }
    int take_branch_15 = gpr[6] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_15) {
        goto block_23;
    }
    int take_branch_17 = gpr[6] == gpr[1];
    gpr[1] = 0u + (5u);
    if (take_branch_17) {
        goto block_23;
    }
    int take_branch_19 = gpr[6] == gpr[1];
    if (take_branch_19) {
        goto block_29;
    }
    goto block_34;
    block_23: ;
    memory->write(memory->context, sp + 0x14u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[31] = 0x0892001cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    environment->call(memory->context, 0x0892012cu, 0x0892001cu, sp, arguments_25, &returned_25);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = memory->read(memory->context, sp + (20u), 4u);
    block_29: ;
    gpr[6] = gpr[4] | 0u;
    gpr[31] = 0x08920030u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x0891fd70u, 0x08920030u, sp, arguments_30, &returned_30);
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
    int take_branch_32 = (gpr[2] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_32) {
        gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
        goto block_44;
    }
    block_34: ;
    gpr[31] = 0x08920040u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x0891f938u, 0x08920040u, sp, arguments_34, &returned_34);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (68u), 4u);
    gpr[5] = 0u | 0x1u;
    int take_branch_38 = gpr[4] != gpr[5];
    if (take_branch_38) {
        goto block_69;
    }
    gpr[31] = 0x08920058u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    environment->call(memory->context, 0x0891fa14u, 0x08920058u, sp, arguments_40, &returned_40);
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
    goto block_71;
    block_44: ;
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[17]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[5]);
    gpr[31] = 0x08920078u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    environment->call(memory->context, 0x08920430u, 0x08920078u, sp, arguments_48, &returned_48);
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
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_56: ;
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x5cu, 4u, gpr[6]);
    gpr[5] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x58u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[5]);
    gpr[31] = 0x089200acu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    environment->call(memory->context, 0x08920430u, 0x089200acu, sp, arguments_61, &returned_61);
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
    gpr[2] = 0u - 1u;
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
    block_69: ;
    gpr[31] = 0x089200ccu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    environment->call(memory->context, 0x0891fa50u, 0x089200ccu, sp, arguments_69, &returned_69);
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
    gpr[31] = 0x089200d4u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    environment->call(memory->context, 0x0891f960u, 0x089200d4u, sp, arguments_71, &returned_71);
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
    memory->write(memory->context, gpr[16] + 0x84u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, gpr[17]);
    gpr[2] = 0u | 0u;
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return gpr[2];
}

uint32_t mhx_0884a468(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, 0u & 0xffu);
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x0884a498u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    mhx_floating_registers floating_in_10;
    memcpy(floating_in_10.fpr, fpr, sizeof fpr);
    floating_in_10.condition = condition;
    mhx_floating_return floating_out_10;
    environment->call(memory->context, 0x08806918u, 0x0884a498u, sp, arguments_10, &floating_in_10, &returned_10, &floating_out_10);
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
    gpr[31] = 0x0884a4a0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08806dd4u, 0x0884a4a0u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0884a4b4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0880701cu, 0x0884a4b4u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    gpr[31] = 0x0884a4bcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08807100u, 0x0884a4bcu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    gpr[5] = gpr[4] < 0x00000005u;
    int take_branch_24 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    if (take_branch_24) {
        goto block_55;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[1] = 0u + (1u);
    int take_branch_29 = gpr[5] == gpr[1];
    gpr[1] = 0u + (2u);
    if (take_branch_29) {
        goto block_41;
    }
    int take_branch_31 = gpr[5] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_31) {
        goto block_45;
    }
    int take_branch_33 = gpr[5] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_33) {
        goto block_49;
    }
    int take_branch_35 = gpr[5] == gpr[1];
    if (take_branch_35) {
        goto block_53;
    }
    gpr[31] = 0x0884a504u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08960420u, 0x0884a504u, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    goto block_56;
    block_41: ;
    gpr[31] = 0x0884a514u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08960420u, 0x0884a514u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
    memcpy(fpr, floating_out_41.fpr, sizeof floating_out_41.fpr);
    condition = floating_out_41.condition;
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
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    goto block_56;
    block_45: ;
    gpr[31] = 0x0884a524u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08960420u, 0x0884a524u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    goto block_56;
    block_49: ;
    gpr[31] = 0x0884a534u;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x08960420u, 0x0884a534u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
    memcpy(fpr, floating_out_49.fpr, sizeof floating_out_49.fpr);
    condition = floating_out_49.condition;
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
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    goto block_56;
    block_53: ;
    gpr[31] = 0x0884a544u;
    gpr[5] = 0u | 0x4u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08960420u, 0x0884a544u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    block_55: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (172u), 4u);
    block_56: ;
    int take_branch_56 = gpr[4] == 0u;
    if (take_branch_56) {
        goto block_70;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_60 = gpr[5] != gpr[6];
    if (take_branch_60) {
        goto block_70;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (196u), 4u);
    fpr[12] = 0u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[13] = fpr[12];
    fpr[14] = fpr[12];
    gpr[5] = 0u | 0u;
    gpr[31] = 0x0884a580u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x08962dc4u, 0x0884a580u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    block_70: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08902c78(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[31] = 0x08902c8cu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_3[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_3;
    mhx_floating_registers floating_in_3;
    memcpy(floating_in_3.fpr, fpr, sizeof fpr);
    floating_in_3.condition = condition;
    mhx_floating_return floating_out_3;
    environment->call(memory->context, 0x088078bcu, 0x08902c8cu, sp, arguments_3, &floating_in_3, &returned_3, &floating_out_3);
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
    gpr[6] = gpr[4] < 0x00000005u;
    int take_branch_7 = gpr[6] == 0u;
    gpr[5] = gpr[2] | 0u;
    if (take_branch_7) {
        goto block_103;
    }
    gpr[1] = 0u + (1u);
    int take_branch_10 = gpr[4] == gpr[1];
    gpr[1] = 0u + (2u);
    if (take_branch_10) {
        goto block_34;
    }
    int take_branch_12 = gpr[4] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_12) {
        goto block_53;
    }
    int take_branch_14 = gpr[4] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_14) {
        goto block_70;
    }
    int take_branch_16 = gpr[4] == gpr[1];
    if (take_branch_16) {
        goto block_96;
    }
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2bu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08902cdcu;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x0880701cu, 0x08902cdcu, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[5] = 0x00030000u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08902cf0u;
    gpr[5] = gpr[5] + (187u);
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08804544u, 0x08902cf0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_103;
    block_34: ;
    gpr[5] = gpr[5] & 0x1000u;
    int take_branch_35 = gpr[5] == 0u;
    if (take_branch_35) {
        goto block_103;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[6] = 0u | 0x4000u;
    int take_branch_39 = gpr[5] != gpr[6];
    gpr[5] = 0x3f800000u;
    if (take_branch_39) {
        goto block_45;
    }
    gpr[5] = 0xbf800000u;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_47;
    block_45: ;
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_47: ;
    gpr[5] = 0x40000000u;
    fpr[12] = gpr[5];
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_103;
    block_53: ;
    gpr[31] = 0x08902d54u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08804000u, 0x08902d54u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    gpr[31] = 0x08902d5cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088040d8u, 0x08902d5cu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[31] = 0x08902d64u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x0880e1d0u, 0x08902d64u, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_60 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_60) {
        goto block_103;
    }
    gpr[5] = 0u | 0x2cu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08902d80u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x0880701cu, 0x08902d80u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_103;
    block_70: ;
    gpr[31] = 0x08902d98u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x08804000u, 0x08902d98u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[31] = 0x08902da0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x088040d8u, 0x08902da0u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    gpr[31] = 0x08902da8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x0880e1d0u, 0x08902da8u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_78 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_78) {
        goto block_103;
    }
    gpr[5] = 0u | 0x2du;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08902dc8u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    mhx_floating_registers floating_in_82;
    memcpy(floating_in_82.fpr, fpr, sizeof fpr);
    floating_in_82.condition = condition;
    mhx_floating_return floating_out_82;
    environment->call(memory->context, 0x0880701cu, 0x08902dc8u, sp, arguments_82, &floating_in_82, &returned_82, &floating_out_82);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x08902dd8u;
    gpr[4] = 0u | 0x22u;
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x0894dd34u, 0x08902dd8u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
    memcpy(fpr, floating_out_86.fpr, sizeof floating_out_86.fpr);
    condition = floating_out_86.condition;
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
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08902de8u;
    gpr[5] = gpr[5] + (184u);
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, 0x08804544u, 0x08902de8u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_103;
    block_96: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_97 = gpr[4] == 0u;
    if (take_branch_97) {
        goto block_103;
    }
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    block_103: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888c4ec(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = gpr[4] < 0x00000006u;
    int take_branch_6 = gpr[5] == 0u;
    if (take_branch_6) {
        goto block_149;
    }
    gpr[1] = 0u + (1u);
    int take_branch_9 = gpr[4] == gpr[1];
    gpr[1] = 0u + (2u);
    if (take_branch_9) {
        goto block_40;
    }
    int take_branch_11 = gpr[4] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_11) {
        goto block_53;
    }
    int take_branch_13 = gpr[4] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_13) {
        goto block_98;
    }
    int take_branch_15 = gpr[4] == gpr[1];
    gpr[1] = 0u + (5u);
    if (take_branch_15) {
        goto block_122;
    }
    int take_branch_17 = gpr[4] == gpr[1];
    if (take_branch_17) {
        goto block_144;
    }
    gpr[31] = 0x0888c540u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0888aac0u, 0x0888c540u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    int take_branch_21 = gpr[2] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_21) {
        goto block_26;
    }
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_149;
    block_26: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x29u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0888c56cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880701cu, 0x0888c56cu, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = 0u | 0x1c00u;
    memory->write(memory->context, gpr[16] + 0x7cu, 2u, gpr[4] & 0xffffu);
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0888c584u;
    gpr[5] = gpr[5] + (38u);
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08804544u, 0x0888c584u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    goto block_149;
    block_40: ;
    gpr[31] = 0x0888c594u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0888aa08u, 0x0888c594u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    int take_branch_42 = gpr[2] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_42) {
        goto block_149;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x29u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0888c5b4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880701cu, 0x0888c5b4u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[4] = 0u | 0x1c00u;
    memory->write(memory->context, gpr[16] + 0x7cu, 2u, gpr[4] & 0xffffu);
    goto block_149;
    block_53: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_54 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_54) {
        goto block_149;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0888c5dcu;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x0888a814u, 0x0888c5dcu, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    gpr[4] = 0u | 0x3c00u;
    memory->write(memory->context, gpr[16] + 0x7cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x41a00000u;
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0x2au;
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0888c604u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0880701cu, 0x0888c604u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_72 = gpr[4] != gpr[5];
    gpr[4] = 0xbf8c0000u;
    if (take_branch_72) {
        goto block_79;
    }
    gpr[4] = 0x3f8c0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_82;
    block_79: ;
    gpr[4] = gpr[4] | 0xcccdu;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_82: ;
    fpr[12] = 0u;
    gpr[4] = 0x40030000u;
    gpr[4] = gpr[4] | 0x3333u;
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[5] = 0x00030000u;
    gpr[4] = 0xbd9f0000u;
    gpr[4] = gpr[4] | 0xbe77u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[5] = gpr[5] + (30u);
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[31] = 0x0888c66cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_94[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_94;
    mhx_floating_registers floating_in_94;
    memcpy(floating_in_94.fpr, fpr, sizeof fpr);
    floating_in_94.condition = condition;
    mhx_floating_return floating_out_94;
    environment->call(memory->context, 0x08804544u, 0x0888c66cu, sp, arguments_94, &floating_in_94, &returned_94, &floating_out_94);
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
    goto block_149;
    block_98: ;
    gpr[31] = 0x0888c67cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_98[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_98;
    mhx_floating_registers floating_in_98;
    memcpy(floating_in_98.fpr, fpr, sizeof fpr);
    floating_in_98.condition = condition;
    mhx_floating_return floating_out_98;
    environment->call(memory->context, 0x088041b4u, 0x0888c67cu, sp, arguments_98, &floating_in_98, &returned_98, &floating_out_98);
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
    gpr[31] = 0x0888c684u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_100[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_100;
    mhx_floating_registers floating_in_100;
    memcpy(floating_in_100.fpr, fpr, sizeof fpr);
    floating_in_100.condition = condition;
    mhx_floating_return floating_out_100;
    environment->call(memory->context, 0x0880e1d0u, 0x0888c684u, sp, arguments_100, &floating_in_100, &returned_100, &floating_out_100);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x48u, 4u);
    fpr[13] = 0u;
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_106 = condition == 0u;
    gpr[4] = 0u | 0x4u;
    if (take_branch_106) {
        goto block_149;
    }
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2bu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0888c6b4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_112[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_112;
    mhx_floating_registers floating_in_112;
    memcpy(floating_in_112.fpr, fpr, sizeof fpr);
    floating_in_112.condition = condition;
    mhx_floating_return floating_out_112;
    environment->call(memory->context, 0x0880701cu, 0x0888c6b4u, sp, arguments_112, &floating_in_112, &returned_112, &floating_out_112);
    memcpy(fpr, floating_out_112.fpr, sizeof floating_out_112.fpr);
    condition = floating_out_112.condition;
    gpr[1] = returned_112.at;
    gpr[2] = returned_112.v0;
    gpr[3] = returned_112.v1;
    gpr[4] = returned_112.a0;
    gpr[5] = returned_112.a1;
    gpr[6] = returned_112.a2;
    gpr[7] = returned_112.a3;
    gpr[8] = returned_112.t0;
    gpr[9] = returned_112.t1;
    gpr[10] = returned_112.t2;
    gpr[11] = returned_112.t3;
    gpr[12] = returned_112.t4;
    gpr[13] = returned_112.t5;
    gpr[14] = returned_112.t6;
    gpr[15] = returned_112.t7;
    gpr[24] = returned_112.t8;
    gpr[25] = returned_112.t9;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0888c6c0u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_115[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_115;
    mhx_floating_registers floating_in_115;
    memcpy(floating_in_115.fpr, fpr, sizeof fpr);
    floating_in_115.condition = condition;
    mhx_floating_return floating_out_115;
    environment->call(memory->context, 0x0888a814u, 0x0888c6c0u, sp, arguments_115, &floating_in_115, &returned_115, &floating_out_115);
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
    gpr[4] = 0x41a00000u;
    memory->write(memory->context, gpr[16] + 0x7cu, 2u, 0u & 0xffffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    goto block_149;
    block_122: ;
    gpr[31] = 0x0888c6dcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_122[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_122;
    mhx_floating_registers floating_in_122;
    memcpy(floating_in_122.fpr, fpr, sizeof fpr);
    floating_in_122.condition = condition;
    mhx_floating_return floating_out_122;
    environment->call(memory->context, 0x088041b4u, 0x0888c6dcu, sp, arguments_122, &floating_in_122, &returned_122, &floating_out_122);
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
    gpr[31] = 0x0888c6e4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_124[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_124;
    mhx_floating_registers floating_in_124;
    memcpy(floating_in_124.fpr, fpr, sizeof fpr);
    floating_in_124.condition = condition;
    mhx_floating_return floating_out_124;
    environment->call(memory->context, 0x0880e1d0u, 0x0888c6e4u, sp, arguments_124, &floating_in_124, &returned_124, &floating_out_124);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & 0x2u;
    int take_branch_128 = gpr[4] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_128) {
        goto block_149;
    }
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2cu;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0888c714u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_136[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_136;
    mhx_floating_registers floating_in_136;
    memcpy(floating_in_136.fpr, fpr, sizeof fpr);
    floating_in_136.condition = condition;
    mhx_floating_return floating_out_136;
    environment->call(memory->context, 0x0880701cu, 0x0888c714u, sp, arguments_136, &floating_in_136, &returned_136, &floating_out_136);
    memcpy(fpr, floating_out_136.fpr, sizeof floating_out_136.fpr);
    condition = floating_out_136.condition;
    gpr[1] = returned_136.at;
    gpr[2] = returned_136.v0;
    gpr[3] = returned_136.v1;
    gpr[4] = returned_136.a0;
    gpr[5] = returned_136.a1;
    gpr[6] = returned_136.a2;
    gpr[7] = returned_136.a3;
    gpr[8] = returned_136.t0;
    gpr[9] = returned_136.t1;
    gpr[10] = returned_136.t2;
    gpr[11] = returned_136.t3;
    gpr[12] = returned_136.t4;
    gpr[13] = returned_136.t5;
    gpr[14] = returned_136.t6;
    gpr[15] = returned_136.t7;
    gpr[24] = returned_136.t8;
    gpr[25] = returned_136.t9;
    gpr[5] = 0x00030000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0888c724u;
    gpr[5] = gpr[5] + (31u);
    const uint32_t arguments_140[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_140;
    mhx_floating_registers floating_in_140;
    memcpy(floating_in_140.fpr, fpr, sizeof fpr);
    floating_in_140.condition = condition;
    mhx_floating_return floating_out_140;
    environment->call(memory->context, 0x08804544u, 0x0888c724u, sp, arguments_140, &floating_in_140, &returned_140, &floating_out_140);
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
    goto block_149;
    block_144: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_145 = gpr[4] == 0u;
    if (take_branch_145) {
        goto block_149;
    }
    gpr[31] = 0x0888c740u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_147[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_147;
    mhx_floating_registers floating_in_147;
    memcpy(floating_in_147.fpr, fpr, sizeof fpr);
    floating_in_147.condition = condition;
    mhx_floating_return floating_out_147;
    environment->call(memory->context, 0x0888ab5cu, 0x0888c740u, sp, arguments_147, &floating_in_147, &returned_147, &floating_out_147);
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
    block_149: ;
    gpr[31] = 0x0888c748u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_149[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_149;
    mhx_floating_registers floating_in_149;
    memcpy(floating_in_149.fpr, fpr, sizeof fpr);
    floating_in_149.condition = condition;
    mhx_floating_return floating_out_149;
    environment->call(memory->context, 0x08807100u, 0x0888c748u, sp, arguments_149, &floating_in_149, &returned_149, &floating_out_149);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088e1214(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[5] = gpr[4] < 0x00000006u;
    int take_branch_6 = gpr[5] == 0u;
    if (take_branch_6) {
        goto block_160;
    }
    gpr[1] = 0u + (1u);
    int take_branch_9 = gpr[4] == gpr[1];
    gpr[1] = 0u + (2u);
    if (take_branch_9) {
        goto block_49;
    }
    int take_branch_11 = gpr[4] == gpr[1];
    gpr[1] = 0u + (3u);
    if (take_branch_11) {
        goto block_61;
    }
    int take_branch_13 = gpr[4] == gpr[1];
    gpr[1] = 0u + (4u);
    if (take_branch_13) {
        goto block_87;
    }
    int take_branch_15 = gpr[4] == gpr[1];
    gpr[1] = 0u + (5u);
    if (take_branch_15) {
        goto block_113;
    }
    int take_branch_17 = gpr[4] == gpr[1];
    if (take_branch_17) {
        goto block_154;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e126cu;
    gpr[5] = 0u | 0x15u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x088dfce4u, 0x088e126cu, sp, arguments_20, &returned_20);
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    gpr[5] = gpr[4] & 0x1u;
    int take_branch_27 = gpr[5] != 0u;
    gpr[5] = gpr[4] & 0x2u;
    if (take_branch_27) {
        goto block_34;
    }
    gpr[4] = gpr[4] | 0x1u;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    goto block_44;
    block_34: ;
    int take_branch_34 = gpr[5] != 0u;
    if (take_branch_34) {
        gpr[4] = gpr[4] | 0x4u;
        goto block_41;
    }
    gpr[4] = gpr[4] | 0x2u;
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    goto block_44;
    block_41: ;
    gpr[5] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[5] & 0xffu);
    block_44: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    goto block_160;
    block_49: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088e12e4u;
    gpr[5] = 0u | 0xbu;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    environment->call(memory->context, 0x08963d88u, 0x088e12e4u, sp, arguments_50, &returned_50);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x93u;
    gpr[6] = gpr[2] | 0u;
    gpr[31] = 0x088e12f8u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    environment->call(memory->context, 0x08951e9cu, 0x088e12f8u, sp, arguments_55, &returned_55);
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
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x90u, 4u, gpr[2]);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_160;
    block_61: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088e1314u;
    gpr[5] = 0u | 0x7u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    environment->call(memory->context, 0x08963d88u, 0x088e1314u, sp, arguments_62, &returned_62);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x93u;
    gpr[6] = gpr[2] | 0u;
    gpr[31] = 0x088e1328u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    environment->call(memory->context, 0x08951e9cu, 0x088e1328u, sp, arguments_67, &returned_67);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[2]);
    gpr[31] = 0x088e1338u;
    gpr[5] = 0u | 0x11u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    environment->call(memory->context, 0x08963d88u, 0x088e1338u, sp, arguments_71, &returned_71);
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
    gpr[7] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[2] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0xeu;
    gpr[31] = 0x088e1350u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    environment->call(memory->context, 0x0894eac0u, 0x088e1350u, sp, arguments_77, &returned_77);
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
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[16] + 0x94u, 4u, gpr[2]);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e1364u;
    gpr[5] = gpr[5] + (121u);
    const uint32_t arguments_82[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_82;
    environment->call(memory->context, 0x08804544u, 0x088e1364u, sp, arguments_82, &returned_82);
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
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_160;
    block_87: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088e137cu;
    gpr[5] = 0u | 0x8u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    environment->call(memory->context, 0x08963d88u, 0x088e137cu, sp, arguments_88, &returned_88);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x93u;
    gpr[6] = gpr[2] | 0u;
    gpr[31] = 0x088e1390u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    environment->call(memory->context, 0x08951e9cu, 0x088e1390u, sp, arguments_93, &returned_93);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, gpr[2]);
    gpr[31] = 0x088e13a0u;
    gpr[5] = 0u | 0x5u;
    const uint32_t arguments_97[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_97;
    environment->call(memory->context, 0x08963d88u, 0x088e13a0u, sp, arguments_97, &returned_97);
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
    gpr[7] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[2] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0xeu;
    gpr[31] = 0x088e13b8u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_103[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_103;
    environment->call(memory->context, 0x0894eac0u, 0x088e13b8u, sp, arguments_103, &returned_103);
    gpr[1] = returned_103.at;
    gpr[2] = returned_103.v0;
    gpr[3] = returned_103.v1;
    gpr[4] = returned_103.a0;
    gpr[5] = returned_103.a1;
    gpr[6] = returned_103.a2;
    gpr[7] = returned_103.a3;
    gpr[8] = returned_103.t0;
    gpr[9] = returned_103.t1;
    gpr[10] = returned_103.t2;
    gpr[11] = returned_103.t3;
    gpr[12] = returned_103.t4;
    gpr[13] = returned_103.t5;
    gpr[14] = returned_103.t6;
    gpr[15] = returned_103.t7;
    gpr[24] = returned_103.t8;
    gpr[25] = returned_103.t9;
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[16] + 0xa0u, 4u, gpr[2]);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e13ccu;
    gpr[5] = gpr[5] + (121u);
    const uint32_t arguments_108[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_108;
    environment->call(memory->context, 0x08804544u, 0x088e13ccu, sp, arguments_108, &returned_108);
    gpr[1] = returned_108.at;
    gpr[2] = returned_108.v0;
    gpr[3] = returned_108.v1;
    gpr[4] = returned_108.a0;
    gpr[5] = returned_108.a1;
    gpr[6] = returned_108.a2;
    gpr[7] = returned_108.a3;
    gpr[8] = returned_108.t0;
    gpr[9] = returned_108.t1;
    gpr[10] = returned_108.t2;
    gpr[11] = returned_108.t3;
    gpr[12] = returned_108.t4;
    gpr[13] = returned_108.t5;
    gpr[14] = returned_108.t6;
    gpr[15] = returned_108.t7;
    gpr[24] = returned_108.t8;
    gpr[25] = returned_108.t9;
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_160;
    block_113: ;
    gpr[31] = 0x088e13e0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_113[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_113;
    environment->call(memory->context, 0x088078bcu, 0x088e13e0u, sp, arguments_113, &returned_113);
    gpr[1] = returned_113.at;
    gpr[2] = returned_113.v0;
    gpr[3] = returned_113.v1;
    gpr[4] = returned_113.a0;
    gpr[5] = returned_113.a1;
    gpr[6] = returned_113.a2;
    gpr[7] = returned_113.a3;
    gpr[8] = returned_113.t0;
    gpr[9] = returned_113.t1;
    gpr[10] = returned_113.t2;
    gpr[11] = returned_113.t3;
    gpr[12] = returned_113.t4;
    gpr[13] = returned_113.t5;
    gpr[14] = returned_113.t6;
    gpr[15] = returned_113.t7;
    gpr[24] = returned_113.t8;
    gpr[25] = returned_113.t9;
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_116 = gpr[4] == 0u;
    if (take_branch_116) {
        goto block_130;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088e13f8u;
    gpr[5] = 0u | 0x8u;
    const uint32_t arguments_119[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_119;
    environment->call(memory->context, 0x08963d88u, 0x088e13f8u, sp, arguments_119, &returned_119);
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
    gpr[7] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[2] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[31] = 0x088e140cu;
    gpr[6] = 0u | 0x8u;
    const uint32_t arguments_124[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_124;
    environment->call(memory->context, 0x0894def8u, 0x088e140cu, sp, arguments_124, &returned_124);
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
    gpr[31] = 0x088e141cu;
    gpr[5] = gpr[5] + (93u);
    const uint32_t arguments_128[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_128;
    environment->call(memory->context, 0x08804544u, 0x088e141cu, sp, arguments_128, &returned_128);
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
    gpr[31] = 0x088e1424u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_130[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_130;
    environment->call(memory->context, 0x088078bcu, 0x088e1424u, sp, arguments_130, &returned_130);
    gpr[1] = returned_130.at;
    gpr[2] = returned_130.v0;
    gpr[3] = returned_130.v1;
    gpr[4] = returned_130.a0;
    gpr[5] = returned_130.a1;
    gpr[6] = returned_130.a2;
    gpr[7] = returned_130.a3;
    gpr[8] = returned_130.t0;
    gpr[9] = returned_130.t1;
    gpr[10] = returned_130.t2;
    gpr[11] = returned_130.t3;
    gpr[12] = returned_130.t4;
    gpr[13] = returned_130.t5;
    gpr[14] = returned_130.t6;
    gpr[15] = returned_130.t7;
    gpr[24] = returned_130.t8;
    gpr[25] = returned_130.t9;
    gpr[4] = gpr[2] & 0x2u;
    int take_branch_133 = gpr[4] == 0u;
    if (take_branch_133) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_148;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088e143cu;
    gpr[5] = 0u | 0xeu;
    const uint32_t arguments_136[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_136;
    environment->call(memory->context, 0x08963d88u, 0x088e143cu, sp, arguments_136, &returned_136);
    gpr[1] = returned_136.at;
    gpr[2] = returned_136.v0;
    gpr[3] = returned_136.v1;
    gpr[4] = returned_136.a0;
    gpr[5] = returned_136.a1;
    gpr[6] = returned_136.a2;
    gpr[7] = returned_136.a3;
    gpr[8] = returned_136.t0;
    gpr[9] = returned_136.t1;
    gpr[10] = returned_136.t2;
    gpr[11] = returned_136.t3;
    gpr[12] = returned_136.t4;
    gpr[13] = returned_136.t5;
    gpr[14] = returned_136.t6;
    gpr[15] = returned_136.t7;
    gpr[24] = returned_136.t8;
    gpr[25] = returned_136.t9;
    gpr[7] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[2] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[31] = 0x088e1450u;
    gpr[6] = 0u | 0x8u;
    const uint32_t arguments_141[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_141;
    environment->call(memory->context, 0x0894def8u, 0x088e1450u, sp, arguments_141, &returned_141);
    gpr[1] = returned_141.at;
    gpr[2] = returned_141.v0;
    gpr[3] = returned_141.v1;
    gpr[4] = returned_141.a0;
    gpr[5] = returned_141.a1;
    gpr[6] = returned_141.a2;
    gpr[7] = returned_141.a3;
    gpr[8] = returned_141.t0;
    gpr[9] = returned_141.t1;
    gpr[10] = returned_141.t2;
    gpr[11] = returned_141.t3;
    gpr[12] = returned_141.t4;
    gpr[13] = returned_141.t5;
    gpr[14] = returned_141.t6;
    gpr[15] = returned_141.t7;
    gpr[24] = returned_141.t8;
    gpr[25] = returned_141.t9;
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088e1460u;
    gpr[5] = gpr[5] + (93u);
    const uint32_t arguments_145[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_145;
    environment->call(memory->context, 0x08804544u, 0x088e1460u, sp, arguments_145, &returned_145);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    block_148: ;
    int take_branch_148 = gpr[4] == 0u;
    if (take_branch_148) {
        goto block_160;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_160;
    block_154: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    block_160: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return gpr[2];
}

uint32_t mhx_08916a9c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 0u;
    (void)memory;
    (void)sp;
    uint32_t gpr[32] = {
        [2] = in->base.base.registers.v0,
        [4] = in->base.base.registers.a0,
        [5] = in->base.base.registers.a1,
        [6] = in->base.base.registers.a2,
        [7] = in->base.base.registers.a3,
        [31] = in->base.base.ra,
    };
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[11] = gpr[5] & 0xffffu;
    gpr[8] = gpr[6] << 24u;
    gpr[6] = gpr[7] << 24u;
    gpr[5] = gpr[4] + (1700u);
    gpr[8] = ((gpr[8] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    gpr[10] = 0u | 0x0u;
    gpr[7] = gpr[11] & 0x1u;
    int take_branch_8 = gpr[7] == 0u;
    gpr[9] = (memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu);
    if (take_branch_8) {
        goto block_14;
    }
    gpr[2] = ((memory->read(memory->context, gpr[5] + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_11 = gpr[2] == 0u;
    gpr[2] = gpr[9] & 0xf0u;
    if (take_branch_11) {
        goto block_15;
    }
    gpr[10] = 0u | 0x1u;
    block_14: ;
    gpr[2] = gpr[9] & 0xf0u;
    block_15: ;
    int take_branch_15 = gpr[2] == 0u;
    gpr[9] = ((gpr[9] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    if (take_branch_15) {
        goto block_22;
    }
    gpr[9] = gpr[9] & 0xffffu;
    gpr[9] = gpr[9] << 4u;
    gpr[9] = gpr[11] | gpr[9];
    memory->write(memory->context, gpr[5] + 0x0u, 2u, gpr[9] & 0xffffu);
    goto block_23;
    block_22: ;
    memory->write(memory->context, gpr[5] + 0x0u, 2u, gpr[11] & 0xffffu);
    block_23: ;
    int take_branch_23 = gpr[10] != 0u;
    gpr[9] = gpr[7] | 0u;
    if (take_branch_23) {
        goto block_82;
    }
    memory->write(memory->context, gpr[4] + 0x21bu, 1u, 0u & 0xffu);
    gpr[7] = 0u | 0x1u;
    memory->write(memory->context, gpr[5] + 0x14u, 1u, gpr[7] & 0xffu);
    memory->write(memory->context, gpr[5] + 0x2u, 1u, gpr[8] & 0xffu);
    memory->write(memory->context, gpr[5] + 0x3u, 1u, 0u & 0xffu);
    int take_branch_30 = gpr[9] == 0u;
    memory->write(memory->context, gpr[5] + 0x10u, 1u, 0u & 0xffu);
    if (take_branch_30) {
        goto block_59;
    }
    gpr[8] = 0x08a30000u;
    gpr[8] = gpr[8] - 19504u;
    gpr[8] = memory->read(memory->context, gpr[8] + (44u), 4u);
    int take_branch_35 = gpr[8] != 0u;
    if (take_branch_35) {
        gpr[7] = ((memory->read(memory->context, gpr[5] + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_41;
    }
    gpr[8] = (memory->read(memory->context, gpr[4] + (1808u), 1u) & 0xffu);
    int take_branch_38 = gpr[8] != gpr[7];
    if (take_branch_38) {
        gpr[4] = ((memory->read(memory->context, gpr[4] + (516u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        goto block_54;
    }
    gpr[7] = ((memory->read(memory->context, gpr[5] + (18u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_41: ;
    int take_branch_41 = gpr[7] != 0u;
    if (take_branch_41) {
        memory->write(memory->context, gpr[5] + 0x4u, 1u, gpr[7] & 0xffu);
        goto block_49;
    }
    gpr[4] = ((memory->read(memory->context, gpr[4] + (516u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[5] + 0x4u, 1u, gpr[4] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[5] + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    goto block_52;
    block_49: ;
    gpr[4] = ((memory->read(memory->context, gpr[5] + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    block_52: ;
    memory->write(memory->context, gpr[5] + 0xcu, 4u, fpr[12]);
    goto block_59;
    block_54: ;
    memory->write(memory->context, gpr[5] + 0x4u, 1u, gpr[4] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[5] + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    fpr[12] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    memory->write(memory->context, gpr[5] + 0xcu, 4u, fpr[12]);
    block_59: ;
    gpr[4] = ((memory->read(memory->context, gpr[5] + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = 0x000f0000u;
    gpr[7] = gpr[7] + (16960u);
    uint64_t product_62 = (uint64_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_62;
    hi = (uint32_t)(product_62 >> 32);
    gpr[4] = ((memory->read(memory->context, gpr[5] + (2u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = lo;
    if (gpr[4] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[7] / (uint64_t)gpr[4]);
    hi = (uint32_t)((uint64_t)gpr[7] % (uint64_t)gpr[4]);
    memory->write(memory->context, gpr[5] + 0x12u, 2u, 0u & 0xffffu);
    gpr[4] = lo;
    fpr[12] = gpr[4];
    int take_branch_71 = (gpr[4] ^ 0x80000000u) >= 0x80000000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    if (take_branch_71) {
        goto block_76;
    }
    gpr[4] = 0x4f800000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    block_76: ;
    gpr[4] = 0x49740000u;
    gpr[4] = gpr[4] | 0x2400u;
    fpr[13] = gpr[4];
    fpr[13] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[5] + 0x8u, 4u, fpr[12]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, fpr[13]);
    block_82: ;
    int take_branch_82 = (gpr[6] ^ 0x80000000u) < 0x80000000u;
    gpr[4] = 0u | 0x1u;
    if (take_branch_82) {
        goto block_86;
    }
    memory->write(memory->context, gpr[5] + 0x5u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[5] + 0x6u, 1u, gpr[6] & 0xffu);
    block_86: ;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08912970(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t visits_23 = 0u;
    uint32_t visits_54 = 0u;
    gpr[6] = memory->read(memory->context, gpr[4] + (208u), 4u);
    gpr[5] = gpr[5] << 24u;
    gpr[6] = gpr[6] << 3u;
    gpr[10] = ((gpr[5] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    gpr[5] = 0u + gpr[6];
    gpr[6] = gpr[6] << 2u;
    gpr[8] = gpr[5] - gpr[6];
    gpr[5] = gpr[6] << 5u;
    gpr[8] = gpr[8] + gpr[5];
    gpr[5] = 0x089b0000u;
    gpr[6] = 0x089b0000u;
    gpr[9] = ((memory->read(memory->context, gpr[4] + (116u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[7] = 0u | 0x1eu;
    gpr[5] = gpr[5] + (22088u);
    int take_branch_14 = gpr[10] != 0u;
    gpr[6] = gpr[6] + (22152u);
    if (take_branch_14) {
        goto block_44;
    }
    if (gpr[7] == 0u || (gpr[8] == 0x80000000u && gpr[7] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    gpr[7] = gpr[9] - 1u;
    gpr[8] = gpr[7] << 24u;
    gpr[10] = 0u | 0x0u;
    gpr[8] = ((gpr[8] ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    gpr[9] = gpr[5] | 0u;
    gpr[7] = lo;
    block_23: ;
    if (++visits_23 > 32u) abort();
    gpr[11] = gpr[8] | 0u;
    int take_branch_24 = (gpr[11] ^ 0x80000000u) <= 0x80000000u;
    if (take_branch_24) {
        gpr[11] = 0u | 0x0u;
        goto block_26;
    }
    block_26: ;
    gpr[11] = gpr[11] << 2u;
    gpr[11] = gpr[11] + gpr[5];
    gpr[11] = memory->read(memory->context, gpr[11] + (0u), 4u);
    gpr[2] = memory->read(memory->context, gpr[9] + (0u), 4u);
    gpr[3] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[11] = gpr[7] + gpr[11];
    gpr[2] = gpr[2] - gpr[3];
    gpr[11] = (gpr[11] ^ 0x80000000u) < (gpr[2] ^ 0x80000000u);
    int take_branch_34 = gpr[11] == 0u;
    if (take_branch_34) {
        gpr[10] = gpr[10] + (1u);
        goto block_38;
    }
    memory->write(memory->context, gpr[4] + 0x74u, 1u, gpr[10] & 0xffu);
    return gpr[2];
    block_38: ;
    gpr[9] = gpr[9] + (4u);
    gpr[11] = (gpr[10] ^ 0x80000000u) < 0x80000010u;
    int take_branch_40 = gpr[11] != 0u;
    gpr[6] = gpr[6] + (4u);
    if (take_branch_40) {
        goto block_23;
    }
    goto block_65;
    block_44: ;
    if (gpr[7] == 0u || (gpr[8] == 0x80000000u && gpr[7] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[8] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[7] ^ 0x80000000u) - 2147483648ll));
    gpr[8] = gpr[6] | 0u;
    gpr[6] = gpr[9] << 2u;
    gpr[6] = gpr[6] + gpr[5];
    gpr[9] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[6] = gpr[5] + (56u);
    gpr[5] = gpr[8] + (56u);
    gpr[7] = 0u | 0xeu;
    gpr[8] = lo;
    gpr[9] = gpr[8] + gpr[9];
    block_54: ;
    if (++visits_54 > 32u) abort();
    gpr[8] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[10] = memory->read(memory->context, gpr[5] + (0u), 4u);
    gpr[8] = gpr[8] - gpr[10];
    gpr[8] = (gpr[8] ^ 0x80000000u) < (gpr[9] ^ 0x80000000u);
    int take_branch_58 = gpr[8] == 0u;
    if (take_branch_58) {
        gpr[7] = gpr[7] - 1u;
        goto block_62;
    }
    memory->write(memory->context, gpr[4] + 0x74u, 1u, gpr[7] & 0xffu);
    return gpr[2];
    block_62: ;
    gpr[6] = gpr[6] - 4u;
    int take_branch_63 = (gpr[7] ^ 0x80000000u) >= 0x80000000u;
    gpr[5] = gpr[5] - 4u;
    if (take_branch_63) {
        goto block_54;
    }
    block_65: ;
    return gpr[2];
}

uint32_t mhx_0891e910(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[6] = gpr[4] | 0u;
    gpr[7] = (memory->read(memory->context, gpr[6] + (8u), 1u) & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[6] + (16u), 1u) & 0xffu);
    gpr[8] = 0u | 0xffu;
    int take_branch_4 = gpr[7] != gpr[8];
    gpr[4] = memory->read(memory->context, gpr[6] + (12u), 4u);
    if (take_branch_4) {
        goto block_10;
    }
    gpr[7] = 0x089d0000u;
    gpr[7] = gpr[7] + (17196u);
    gpr[8] = ((memory->read(memory->context, gpr[7] + (6u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    goto block_15;
    block_10: ;
    gpr[8] = 0x089d0000u;
    gpr[7] = gpr[7] << 4u;
    gpr[8] = gpr[8] + (17212u);
    gpr[7] = gpr[7] + gpr[8];
    gpr[8] = ((memory->read(memory->context, gpr[7] + (6u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    block_15: ;
    int take_branch_15 = (gpr[5] ^ 0x80000000u) <= 0x80000000u;
    gpr[9] = 0u | 0x0u;
    if (take_branch_15) {
        goto block_23;
    }
    gpr[9] = 0u - gpr[5];
    gpr[5] = gpr[5] << 12u;
    gpr[5] = gpr[9] + gpr[5];
    gpr[9] = 0u | 0x7fu;
    if (gpr[9] == 0u || (gpr[5] == 0x80000000u && gpr[9] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[9] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[9] ^ 0x80000000u) - 2147483648ll));
    gpr[9] = lo;
    block_23: ;
    gpr[5] = (gpr[9] ^ 0x80000000u) < (gpr[8] ^ 0x80000000u);
    int take_branch_24 = gpr[5] == 0u;
    if (take_branch_24) {
        memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[4]);
        goto block_41;
    }
    gpr[4] = 0u - gpr[4];
    memory->write(memory->context, gpr[7] + 0x8u, 4u, gpr[4]);
    gpr[5] = (memory->read(memory->context, gpr[6] + (16u), 1u) & 0xffu);
    int take_branch_29 = (gpr[5] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = 0u | 0x0u;
    if (take_branch_29) {
        goto block_39;
    }
    gpr[4] = 0u - gpr[5];
    gpr[5] = gpr[5] << 12u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0u | 0x7fu;
    if (gpr[5] == 0u || (gpr[4] == 0x80000000u && gpr[5] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    gpr[4] = lo;
    gpr[4] = gpr[4] << 16u;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    block_39: ;
    memory->write(memory->context, gpr[7] + 0xcu, 2u, gpr[4] & 0xffffu);
    return gpr[2];
    block_41: ;
    gpr[5] = (memory->read(memory->context, gpr[6] + (16u), 1u) & 0xffu);
    int take_branch_42 = (gpr[5] ^ 0x80000000u) <= 0x80000000u;
    gpr[4] = 0u | 0x0u;
    if (take_branch_42) {
        goto block_52;
    }
    gpr[4] = 0u - gpr[5];
    gpr[5] = gpr[5] << 12u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = 0u | 0x7fu;
    if (gpr[5] == 0u || (gpr[4] == 0x80000000u && gpr[5] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    gpr[4] = lo;
    gpr[4] = gpr[4] << 16u;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    block_52: ;
    memory->write(memory->context, gpr[7] + 0xcu, 2u, gpr[4] & 0xffffu);
    return gpr[2];
}

uint32_t mhx_0883beb0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 0u;
    (void)memory;
    (void)sp;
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (806u), 1u) & 0xffu);
    int take_branch_1 = gpr[5] != 0u;
    if (take_branch_1) {
        goto block_51;
    }
    gpr[5] = (memory->read(memory->context, gpr[4] + (858u), 1u) & 0xffu);
    gpr[7] = 0x089b0000u;
    gpr[6] = gpr[5] << 2u;
    gpr[7] = gpr[7] - 2464u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x32cu, 4u);
    gpr[6] = gpr[6] + gpr[7];
    fpr[13] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_12 = condition != 0u;
    if (take_branch_12) {
        goto block_51;
    }
    fpr[13] = memory->read(memory->context, gpr[4] + 0x3c8u, 4u);
    gpr[6] = 0x4f000000u;
    fpr[12] = gpr[6];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_19 = condition == 0u;
    if (take_branch_19) {
        fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
        goto block_24;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[6] = fpr[12];
    goto block_28;
    block_24: ;
    gpr[6] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[7] = fpr[12];
    gpr[6] = gpr[7] + gpr[6];
    block_28: ;
    int take_branch_28 = gpr[6] != 0u;
    if (take_branch_28) {
        goto block_51;
    }
    gpr[7] = (memory->read(memory->context, gpr[4] + (983u), 1u) & 0xffu);
    int take_branch_31 = gpr[7] != 0u;
    if (take_branch_31) {
        gpr[6] = memory->read(memory->context, gpr[4] + (876u), 4u);
        goto block_38;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (872u), 4u);
    gpr[6] = gpr[6] & 0x8000u;
    gpr[6] = gpr[6] >> 15u;
    gpr[6] = gpr[6] & 0xffu;
    goto block_41;
    block_38: ;
    gpr[6] = gpr[6] & 0x8000u;
    gpr[6] = gpr[6] >> 15u;
    gpr[6] = gpr[6] & 0xffu;
    block_41: ;
    int take_branch_41 = gpr[6] == 0u;
    gpr[6] = 0x089b0000u;
    if (take_branch_41) {
        goto block_51;
    }
    gpr[6] = gpr[6] - 2228u;
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    gpr[2] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x3d2u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x3d3u, 1u, gpr[7] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x3d1u, 1u, gpr[2] & 0xffu);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_51: ;
    gpr[2] = 0u | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088766ac(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 0u;
    (void)memory;
    (void)sp;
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
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000002u;
    int take_branch_2 = gpr[6] != 0u;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_2) {
        goto block_48;
    }
    int take_branch_4 = gpr[6] != 0u;
    gpr[5] = (gpr[5] ^ 0x80000000u) < 0x80000004u;
    if (take_branch_4) {
        goto block_10;
    }
    int take_branch_6 = gpr[5] != 0u;
    if (take_branch_6) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (100u), 2u) & 0xffffu);
        goto block_30;
    }
    goto block_48;
    block_10: ;
    gpr[5] = (memory->read(memory->context, gpr[4] + (100u), 2u) & 0xffffu);
    gpr[6] = 0x089f0000u;
    fpr[12] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    gpr[5] = 0x43880000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[5] = gpr[5] | 0x8000u;
    fpr[14] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    gpr[5] = (memory->read(memory->context, gpr[4] + (134u), 2u) & 0xffffu);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    memory->write(memory->context, gpr[4] + 0x64u, 2u, gpr[6] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[4] + (100u), 2u) & 0xffffu);
    gpr[6] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_26 = gpr[6] != 0u;
    if (take_branch_26) {
        goto block_48;
    }
    memory->write(memory->context, gpr[4] + 0x64u, 2u, gpr[5] & 0xffffu);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_30: ;
    gpr[6] = 0x089f0000u;
    fpr[12] = gpr[5];
    fpr[13] = memory->read(memory->context, gpr[6] + 0xfffff680u, 4u);
    gpr[5] = 0xc3880000u;
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[5] = gpr[5] | 0x8000u;
    fpr[14] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    gpr[5] = 0u | 0xe000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    memory->write(memory->context, gpr[4] + 0x64u, 2u, gpr[6] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[4] + (100u), 2u) & 0xffffu);
    gpr[5] = (gpr[6] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_45 = gpr[5] != 0u;
    if (take_branch_45) {
        goto block_48;
    }
    memory->write(memory->context, gpr[4] + 0x64u, 2u, 0u & 0xffffu);
    block_48: ;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088d7914(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 0u;
    (void)memory;
    (void)sp;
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    gpr[6] = 0u | 0x20u;
    gpr[7] = (memory->read(memory->context, gpr[4] + (173u), 1u) & 0xffu);
    gpr[5] = gpr[6] - gpr[5];
    gpr[6] = gpr[5] - gpr[7];
    int take_branch_5 = gpr[6] == 0u;
    if (take_branch_5) {
        gpr[5] = (memory->read(memory->context, gpr[4] + (174u), 1u) & 0xffu);
        goto block_15;
    }
    fpr[12] = 0u;
    gpr[6] = 0u | 0x3u;
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[12]);
    gpr[7] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x31cu, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[4] + 0xaeu, 1u, gpr[7] & 0xffu);
    memory->write(memory->context, gpr[4] + 0xadu, 1u, gpr[5] & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[4] + (174u), 1u) & 0xffu);
    block_15: ;
    int take_branch_15 = gpr[5] == 0u;
    if (take_branch_15) {
        goto block_45;
    }
    fpr[13] = memory->read(memory->context, gpr[4] + 0x1cu, 4u);
    gpr[5] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[5] = 0x4f000000u;
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = gpr[5];
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_25 = condition == 0u;
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[13]);
    if (take_branch_25) {
        goto block_33;
    }
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[13]);
    gpr[5] = fpr[12];
    gpr[5] = gpr[5] < 0x0000000bu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    goto block_41;
    block_33: ;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[5] = 0x80000000u;
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[5] = gpr[6] + gpr[5];
    gpr[5] = gpr[5] < 0x0000000bu;
    gpr[5] = gpr[5] ^ 0x1u;
    gpr[5] = gpr[5] & 0xffu;
    block_41: ;
    int take_branch_41 = gpr[5] == 0u;
    gpr[5] = 0u | 0x9u;
    if (take_branch_41) {
        goto block_45;
    }
    memory->write(memory->context, gpr[4] + 0x31cu, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0xaeu, 1u, 0u & 0xffu);
    block_45: ;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08912a7c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[8] = ((memory->read(memory->context, gpr[4] + (116u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = (gpr[8] ^ 0x80000000u) < 0x8000000fu;
    int take_branch_2 = gpr[5] == 0u;
    gpr[5] = (gpr[8] ^ 0x80000000u) < 0x7fffffffu;
    if (take_branch_2) {
        goto block_29;
    }
    int take_branch_4 = gpr[5] != 0u;
    if (take_branch_4) {
        goto block_27;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (208u), 4u);
    gpr[4] = gpr[4] << 3u;
    gpr[5] = 0u + gpr[4];
    gpr[4] = gpr[4] << 2u;
    gpr[5] = gpr[5] - gpr[4];
    gpr[4] = gpr[4] << 5u;
    gpr[5] = gpr[5] + gpr[4];
    gpr[4] = 0u | 0x1eu;
    if (gpr[4] == 0u || (gpr[5] == 0x80000000u && gpr[4] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    gpr[6] = 0x089b0000u;
    gpr[8] = gpr[8] << 2u;
    gpr[7] = gpr[6] + (22088u);
    gpr[7] = gpr[8] + gpr[7];
    gpr[6] = memory->read(memory->context, gpr[7] + (0u), 4u);
    gpr[9] = lo;
    gpr[9] = gpr[9] + gpr[6];
    gpr[9] = (gpr[6] ^ 0x80000000u) < (gpr[9] ^ 0x80000000u);
    int take_branch_23 = gpr[9] != 0u;
    gpr[2] = 0u | 0x0u;
    if (take_branch_23) {
        goto block_31;
    }
    goto block_44;
    block_27: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_29: ;
    gpr[2] = 0u | 0x1u;
    return gpr[2];
    block_31: ;
    if (gpr[4] == 0u || (gpr[5] == 0x80000000u && gpr[4] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    gpr[4] = 0x089b0000u;
    gpr[4] = gpr[4] + (22152u);
    gpr[5] = memory->read(memory->context, gpr[7] + (4u), 4u);
    gpr[4] = gpr[8] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[4] = gpr[5] - gpr[4];
    gpr[5] = lo;
    gpr[5] = gpr[5] + gpr[6];
    gpr[4] = (gpr[5] ^ 0x80000000u) < (gpr[4] ^ 0x80000000u);
    int take_branch_41 = gpr[4] == 0u;
    if (take_branch_41) {
        goto block_44;
    }
    gpr[2] = 0u | 0x1u;
    block_44: ;
    return gpr[2];
}

uint32_t mhx_0891d9bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_11 = 0u;
    gpr[7] = 0x089d0000u;
    gpr[7] = gpr[7] + (15004u);
    gpr[5] = memory->read(memory->context, gpr[7] + (4u), 4u);
    int take_branch_3 = gpr[5] == 0u;
    gpr[2] = 0x80000000u;
    if (take_branch_3) {
        goto block_42;
    }
    gpr[5] = memory->read(memory->context, gpr[7] + (8u), 4u);
    gpr[6] = memory->read(memory->context, gpr[5] + (12u), 4u);
    gpr[5] = memory->read(memory->context, gpr[6] + (12u), 4u);
    int take_branch_8 = gpr[5] == 0u;
    gpr[2] = 0x80000000u;
    if (take_branch_8) {
        goto block_18;
    }
    gpr[8] = memory->read(memory->context, gpr[6] + (4u), 4u);
    block_11: ;
    if (++visits_11 > 32u) abort();
    int take_branch_11 = gpr[8] == gpr[4];
    if (take_branch_11) {
        gpr[4] = memory->read(memory->context, gpr[6] + (8u), 4u);
        goto block_20;
    }
    gpr[6] = gpr[5] | 0u;
    gpr[5] = memory->read(memory->context, gpr[6] + (12u), 4u);
    int take_branch_15 = gpr[5] != 0u;
    if (take_branch_15) {
        gpr[8] = memory->read(memory->context, gpr[6] + (4u), 4u);
        goto block_11;
    }
    gpr[2] = 0x80000000u;
    block_18: ;
    gpr[2] = gpr[2] + (28u);
    return gpr[2];
    block_20: ;
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[7] + (4u), 4u);
    gpr[5] = 0x089d0000u;
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[4]);
    gpr[4] = gpr[5] + (14988u);
    gpr[5] = memory->read(memory->context, gpr[4] + (12u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (8u), 4u);
    memory->write(memory->context, gpr[6] + 0x8u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (12u), 4u);
    gpr[7] = memory->read(memory->context, gpr[6] + (8u), 4u);
    memory->write(memory->context, gpr[6] + 0xcu, 4u, gpr[5]);
    memory->write(memory->context, gpr[7] + 0xcu, 4u, gpr[6]);
    gpr[5] = memory->read(memory->context, gpr[6] + (12u), 4u);
    gpr[2] = 0u | 0u;
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    return gpr[2];
    block_42: ;
    gpr[2] = gpr[2] + (28u);
    return gpr[2];
}

uint32_t mhx_0882a358(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[7] = gpr[5] & 0xffu;
    gpr[6] = gpr[4] + gpr[7];
    gpr[6] = ((memory->read(memory->context, gpr[6] + (114u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_3 = (gpr[6] ^ 0x80000000u) <= 0x80000000u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (64u), 2u) & 0xffffu);
    if (take_branch_3) {
        goto block_36;
    }
    gpr[9] = 0u | 0x20u;
    int take_branch_6 = gpr[6] != gpr[9];
    gpr[8] = (memory->read(memory->context, gpr[4] + (66u), 2u) & 0xffffu);
    if (take_branch_6) {
        goto block_14;
    }
    gpr[5] = gpr[5] + gpr[6];
    memory->write(memory->context, gpr[4] + 0x40u, 2u, gpr[5] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[4] + (64u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x78u, 1u, 0u & 0xffu);
    gpr[6] = (gpr[8] ^ 0x80000000u) < (gpr[6] ^ 0x80000000u);
    goto block_25;
    block_14: ;
    gpr[6] = gpr[6] + (1u);
    gpr[9] = ((gpr[6] ^ 0x80000000u) >> 1u) - (0x80000000u >> 1u);
    gpr[9] = gpr[9] >> 31u;
    gpr[6] = gpr[6] + gpr[9];
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 1u) - (0x80000000u >> 1u);
    gpr[5] = gpr[5] + gpr[6];
    memory->write(memory->context, gpr[4] + 0x40u, 2u, gpr[5] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[4] + (64u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x78u, 1u, gpr[5] & 0xffu);
    gpr[6] = (gpr[8] ^ 0x80000000u) < (gpr[6] ^ 0x80000000u);
    block_25: ;
    int take_branch_25 = gpr[6] != 0u;
    if (take_branch_25) {
        memory->write(memory->context, gpr[4] + 0x40u, 2u, gpr[8] & 0xffffu);
        goto block_27;
    }
    block_27: ;
    gpr[5] = 0u | 0x3u;
    memory->write(memory->context, gpr[4] + 0x79u, 1u, gpr[7] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x77u, 1u, gpr[5] & 0xffu);
    gpr[5] = 0x08a20000u;
    gpr[5] = gpr[5] + (30784u);
    gpr[6] = memory->read(memory->context, gpr[5] + (24u), 4u);
    gpr[6] = gpr[6] | 0x100u;
    memory->write(memory->context, gpr[5] + 0x18u, 4u, gpr[6]);
    gpr[5] = (memory->read(memory->context, gpr[4] + (64u), 2u) & 0xffffu);
    block_36: ;
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[5] & 0xffffu);
    return gpr[2];
}

uint32_t mhx_08806808(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_16 = 0u;
    uint32_t visits_23 = 0u;
    gpr[7] = gpr[6] | 0u;
    gpr[6] = 0x089d0000u;
    gpr[9] = gpr[6] - 1328u;
    memory->write(memory->context, gpr[4] + 0xcu, 4u, gpr[9]);
    memory->write(memory->context, gpr[4] + 0x0u, 4u, 0u);
    memory->write(memory->context, gpr[4] + 0x4u, 4u, 0u);
    memory->write(memory->context, gpr[4] + 0x8u, 1u, gpr[5] & 0xffu);
    gpr[6] = gpr[7] & 0xffu;
    memory->write(memory->context, gpr[4] + 0x9u, 1u, gpr[7] & 0xffu);
    gpr[7] = 0x08a20000u;
    gpr[8] = gpr[5] & 0xffu;
    gpr[7] = gpr[7] + (31240u);
    gpr[5] = memory->read(memory->context, gpr[7] + (0u), 4u);
    int take_branch_13 = gpr[5] == 0u;
    if (take_branch_13) {
        memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
        goto block_35;
    }
    gpr[7] = (memory->read(memory->context, gpr[5] + (8u), 1u) & 0xffu);
    block_16: ;
    if (++visits_16 > 32u) abort();
    int take_branch_16 = gpr[7] != gpr[8];
    gpr[7] = gpr[5] | 0u;
    if (take_branch_16) {
        goto block_31;
    }
    gpr[7] = gpr[5] | 0u;
    gpr[5] = memory->read(memory->context, gpr[7] + (4u), 4u);
    int take_branch_20 = gpr[5] == 0u;
    if (take_branch_20) {
        memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[4]);
        goto block_29;
    }
    gpr[7] = (memory->read(memory->context, gpr[5] + (9u), 1u) & 0xffu);
    block_23: ;
    if (++visits_23 > 32u) abort();
    int take_branch_23 = gpr[7] == gpr[6];
    gpr[7] = gpr[5] | 0u;
    if (take_branch_23) {
        goto block_29;
    }
    gpr[5] = memory->read(memory->context, gpr[7] + (4u), 4u);
    int take_branch_26 = gpr[5] != 0u;
    if (take_branch_26) {
        gpr[7] = (memory->read(memory->context, gpr[5] + (9u), 1u) & 0xffu);
        goto block_23;
    }
    memory->write(memory->context, gpr[7] + 0x4u, 4u, gpr[4]);
    block_29: ;
    gpr[2] = gpr[4] | 0u;
    return gpr[2];
    block_31: ;
    gpr[5] = memory->read(memory->context, gpr[7] + (0u), 4u);
    int take_branch_32 = gpr[5] != 0u;
    if (take_branch_32) {
        gpr[7] = (memory->read(memory->context, gpr[5] + (8u), 1u) & 0xffu);
        goto block_16;
    }
    memory->write(memory->context, gpr[7] + 0x0u, 4u, gpr[4]);
    block_35: ;
    gpr[2] = gpr[4] | 0u;
    return gpr[2];
}

uint32_t mhx_08915f48(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 0u;
    (void)memory;
    (void)sp;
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
    gpr[6] = 0x089f0000u;
    gpr[6] = gpr[6] + (8928u);
    gpr[6] = ((memory->read(memory->context, gpr[6] + (522u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[8] = 0x3f800000u;
    gpr[7] = 0u | 0x65u;
    int take_branch_5 = gpr[6] != gpr[7];
    fpr[12] = gpr[8];
    if (take_branch_5) {
        goto block_10;
    }
    gpr[7] = 0x3f4c0000u;
    gpr[7] = gpr[7] | 0xcccdu;
    fpr[12] = gpr[7];
    block_10: ;
    gpr[7] = 0u | 0x4cu;
    int take_branch_11 = gpr[6] != gpr[7];
    gpr[7] = 0u | 0x32u;
    if (take_branch_11) {
        goto block_17;
    }
    gpr[7] = 0x3f190000u;
    gpr[7] = gpr[7] | 0x999au;
    fpr[12] = gpr[7];
    gpr[7] = 0u | 0x32u;
    block_17: ;
    int take_branch_17 = gpr[6] != gpr[7];
    gpr[7] = 0u | 0x19u;
    if (take_branch_17) {
        goto block_23;
    }
    gpr[7] = 0x3ecc0000u;
    gpr[7] = gpr[7] | 0xcccdu;
    fpr[12] = gpr[7];
    gpr[7] = 0u | 0x19u;
    block_23: ;
    int take_branch_23 = gpr[6] != gpr[7];
    gpr[7] = 0x3e4c0000u;
    if (take_branch_23) {
        goto block_27;
    }
    gpr[7] = gpr[7] | 0xcccdu;
    fpr[12] = gpr[7];
    block_27: ;
    int take_branch_27 = gpr[6] == 0u;
    if (take_branch_27) {
        fpr[12] = 0u;
        goto block_29;
    }
    block_29: ;
    gpr[5] = (memory->read(memory->context, gpr[5] + (24u), 2u) & 0xffffu);
    fpr[13] = gpr[5];
    fpr[13] = mhx_bits32((float)mhx_signed_word(fpr[13]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = fpr[12];
    memory->write(memory->context, gpr[4] + 0x11u, 1u, gpr[5] & 0xffu);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08933efc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 0u;
    (void)memory;
    (void)sp;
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
    gpr[5] = 0x41200000u;
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    fpr[12] = gpr[5];
    gpr[5] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    fpr[15] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    fpr[14] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[15]);
    int take_branch_9 = condition != 0u;
    if (take_branch_9) {
        goto block_32;
    }
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[12]);
    int take_branch_14 = condition == 0u;
    if (take_branch_14) {
        goto block_32;
    }
    fpr[13] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    gpr[4] = 0x41500000u;
    fpr[14] = gpr[4];
    fpr[12] = memory->read(memory->context, gpr[5] + 0x30u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[12]) < mhx_float32(fpr[13]);
    int take_branch_23 = condition != 0u;
    gpr[4] = 0xc1200000u;
    if (take_branch_23) {
        goto block_32;
    }
    fpr[13] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_28 = condition == 0u;
    if (take_branch_28) {
        goto block_32;
    }
    gpr[2] = 0u | 0x1u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
    block_32: ;
    gpr[2] = 0u | 0u;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08808e54(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[6] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    gpr[7] = (gpr[4] ^ 0x80000000u) < 0x8000001du;
    int take_branch_3 = gpr[7] != 0u;
    gpr[2] = (memory->read(memory->context, gpr[6] + (28u), 2u) & 0xffffu);
    if (take_branch_3) {
        goto block_8;
    }
    gpr[6] = (gpr[4] ^ 0x80000000u) < 0x80000020u;
    int take_branch_6 = gpr[6] != 0u;
    if (take_branch_6) {
        goto block_14;
    }
    block_8: ;
    gpr[6] = 0u | 0x1cu;
    int take_branch_9 = gpr[4] != gpr[6];
    gpr[4] = gpr[4] - 32u;
    if (take_branch_9) {
        goto block_16;
    }
    gpr[4] = (memory->read(memory->context, gpr[5] + (1u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (224u);
    goto block_16;
    block_14: ;
    return gpr[2];
    block_16: ;
    gpr[5] = 0x089b0000u;
    gpr[5] = gpr[5] - 23469u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[4] = (memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu);
    gpr[5] = 0u | 0x10u;
    gpr[4] = ((gpr[4] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[4] = gpr[5] - gpr[4];
    uint64_t product_23 = (uint64_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[2] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_23;
    hi = (uint32_t)(product_23 >> 32);
    gpr[4] = lo;
    gpr[5] = ((gpr[4] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[5] = gpr[5] >> 28u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[2] = ((gpr[4] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[2] = gpr[2] + (1u);
    return gpr[2];
}

uint32_t mhx_08808ed0(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[6] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    gpr[7] = (gpr[6] ^ 0x80000000u) < 0x8000001du;
    int take_branch_2 = gpr[7] != 0u;
    gpr[7] = 0u | 0x1cu;
    if (take_branch_2) {
        goto block_8;
    }
    gpr[7] = (gpr[6] ^ 0x80000000u) < 0x80000020u;
    int take_branch_5 = gpr[7] != 0u;
    if (take_branch_5) {
        goto block_13;
    }
    gpr[7] = 0u | 0x1cu;
    block_8: ;
    int take_branch_8 = gpr[6] != gpr[7];
    if (take_branch_8) {
        gpr[5] = gpr[6] - 32u;
        goto block_15;
    }
    gpr[5] = (memory->read(memory->context, gpr[5] + (1u), 1u) & 0xffu);
    gpr[5] = gpr[5] + (224u);
    goto block_15;
    block_13: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
    block_15: ;
    gpr[6] = 0x089b0000u;
    gpr[6] = gpr[6] - 23469u;
    gpr[5] = gpr[5] + gpr[6];
    gpr[5] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    gpr[5] = gpr[5] & 0xfu;
    gpr[6] = (gpr[5] ^ 0x80000000u) < 0x80000008u;
    int take_branch_21 = gpr[6] == 0u;
    if (take_branch_21) {
        gpr[5] = gpr[5] - 16u;
        goto block_23;
    }
    block_23: ;
    gpr[4] = (memory->read(memory->context, gpr[4] + (30u), 2u) & 0xffffu);
    uint64_t product_24 = (uint64_t)(((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_24;
    hi = (uint32_t)(product_24 >> 32);
    gpr[4] = lo;
    gpr[5] = ((gpr[4] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[5] = gpr[5] >> 28u;
    gpr[2] = gpr[4] + gpr[5];
    gpr[2] = ((gpr[2] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    return gpr[2];
}

uint32_t mhx_0891a630(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_18 = 0u;
    gpr[7] = 0x089d0000u;
    gpr[7] = memory->read(memory->context, gpr[7] + (3840u), 4u);
    gpr[5] = memory->read(memory->context, gpr[7] + (8u), 4u);
    gpr[5] = gpr[4] < gpr[5];
    int take_branch_4 = gpr[5] == 0u;
    gpr[2] = 0x80000000u;
    if (take_branch_4) {
        goto block_16;
    }
    gpr[6] = 0x089d0000u;
    gpr[5] = gpr[4] << 6u;
    memory->write(memory->context, gpr[6] + 0xf84u, 4u, gpr[4]);
    gpr[4] = gpr[7] + gpr[5];
    gpr[5] = 0x089d0000u;
    gpr[4] = gpr[4] + (16u);
    gpr[7] = 0u | 0x0u;
    gpr[6] = 0u | 0x0u;
    gpr[5] = gpr[5] + (3844u);
    goto block_18;
    block_16: ;
    gpr[2] = gpr[2] + (3u);
    return gpr[2];
    block_18: ;
    if (++visits_18 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[7]);
    gpr[8] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[6] = gpr[6] + (1u);
    memory->write(memory->context, gpr[5] + 0x40u, 4u, gpr[8]);
    gpr[7] = gpr[7] + gpr[8];
    gpr[5] = gpr[5] + (4u);
    gpr[8] = (gpr[6] ^ 0x80000000u) < 0x80000010u;
    int take_branch_25 = gpr[8] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_25) {
        goto block_18;
    }
    gpr[2] = 0u | 0u;
    return gpr[2];
}

uint32_t mhx_0880689c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_6 = 0u;
    uint32_t visits_9 = 0u;
    gpr[7] = 0x08a20000u;
    gpr[6] = gpr[4] & 0xffu;
    gpr[4] = memory->read(memory->context, gpr[7] + (31240u), 4u);
    int take_branch_3 = gpr[4] == 0u;
    gpr[5] = gpr[5] & 0xffu;
    if (take_branch_3) {
        goto block_21;
    }
    gpr[7] = (memory->read(memory->context, gpr[4] + (8u), 1u) & 0xffu);
    block_6: ;
    if (++visits_6 > 32u) abort();
    int take_branch_6 = gpr[7] != gpr[6];
    gpr[2] = gpr[4] | 0u;
    if (take_branch_6) {
        goto block_18;
    }
    gpr[7] = (memory->read(memory->context, gpr[2] + (9u), 1u) & 0xffu);
    block_9: ;
    if (++visits_9 > 32u) abort();
    int take_branch_9 = gpr[7] == gpr[5];
    if (take_branch_9) {
        goto block_16;
    }
    gpr[2] = memory->read(memory->context, gpr[2] + (4u), 4u);
    int take_branch_12 = gpr[2] != 0u;
    if (take_branch_12) {
        gpr[7] = (memory->read(memory->context, gpr[2] + (9u), 1u) & 0xffu);
        goto block_9;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    goto block_19;
    block_16: ;
    return gpr[2];
    block_18: ;
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    block_19: ;
    int take_branch_19 = gpr[4] != 0u;
    if (take_branch_19) {
        gpr[7] = (memory->read(memory->context, gpr[4] + (8u), 1u) & 0xffu);
        goto block_6;
    }
    block_21: ;
    gpr[2] = 0u | 0u;
    return gpr[2];
}

uint32_t mhx_0883e1a8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 0u;
    (void)memory;
    (void)sp;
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
    uint32_t visits_13 = 0u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x130u, 4u);
    gpr[4] = 0x089b0000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    gpr[4] = gpr[4] - 1176u;
    fpr[14] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[14]);
    int take_branch_10 = condition != 0u;
    gpr[2] = 0u | 0x0u;
    if (take_branch_10) {
        goto block_21;
    }
    gpr[2] = gpr[2] + (1u);
    block_13: ;
    if (++visits_13 > 32u) abort();
    gpr[2] = gpr[2] & 0xffu;
    gpr[5] = gpr[2] << 2u;
    gpr[5] = gpr[5] + gpr[4];
    fpr[13] = memory->read(memory->context, gpr[5] + 0x0u, 4u);
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[13]);
    int take_branch_19 = condition == 0u;
    if (take_branch_19) {
        gpr[2] = gpr[2] + (1u);
        goto block_13;
    }
    block_21: ;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088e36d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 0u;
    (void)memory;
    (void)sp;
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
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    gpr[4] = 0xc2820000u;
    fpr[12] = gpr[4];
    gpr[5] = 0x08a20000u;
    fpr[15] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    gpr[4] = 0x42700000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (31232u), 4u);
    fpr[14] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    fpr[12] = gpr[4];
    fpr[15] = mhx_bits32(mhx_float32(fpr[15]) - mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[14]) < mhx_float32(fpr[15]);
    int take_branch_12 = condition != 0u;
    gpr[4] = 0u | 0x0u;
    if (take_branch_12) {
        goto block_21;
    }
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    condition = mhx_float32(fpr[14]) <= mhx_float32(fpr[12]);
    int take_branch_18 = condition == 0u;
    if (take_branch_18) {
        goto block_21;
    }
    gpr[4] = 0u | 0x1u;
    block_21: ;
    gpr[2] = gpr[4] & 0xffu;
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0891e8b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    gpr[5] = (memory->read(memory->context, gpr[4] + (8u), 1u) & 0xffu);
    gpr[6] = 0u | 0xffu;
    int take_branch_2 = gpr[5] != gpr[6];
    gpr[4] = (memory->read(memory->context, gpr[4] + (9u), 1u) & 0xffu);
    if (take_branch_2) {
        goto block_7;
    }
    gpr[5] = 0x089d0000u;
    gpr[5] = gpr[5] + (17196u);
    goto block_11;
    block_7: ;
    gpr[6] = 0x089d0000u;
    gpr[5] = gpr[5] << 4u;
    gpr[6] = gpr[6] + (17212u);
    gpr[5] = gpr[5] + gpr[6];
    block_11: ;
    int take_branch_11 = (gpr[4] ^ 0x80000000u) <= 0x80000000u;
    gpr[6] = 0u | 0x0u;
    if (take_branch_11) {
        goto block_21;
    }
    gpr[6] = 0u - gpr[4];
    gpr[4] = gpr[4] << 12u;
    gpr[4] = gpr[6] + gpr[4];
    gpr[6] = 0u | 0x7fu;
    if (gpr[6] == 0u || (gpr[4] == 0x80000000u && gpr[6] == 0xffffffffu)) abort();
    lo = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) / ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    hi = (uint32_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) % ((int64_t)(gpr[6] ^ 0x80000000u) - 2147483648ll));
    gpr[4] = lo;
    gpr[6] = gpr[4] << 16u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    block_21: ;
    memory->write(memory->context, gpr[5] + 0x2u, 2u, gpr[6] & 0xffffu);
    return gpr[2];
}

uint32_t mhx_08822b4c(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_7 = 0u;
    gpr[8] = 0x08a30000u;
    gpr[8] = gpr[8] + (7880u);
    gpr[7] = 0u | 0x0u;
    gpr[6] = 0u | 0x0u;
    gpr[5] = 0u | 0x1u;
    gpr[8] = memory->read(memory->context, gpr[8] + (608u), 4u);
    gpr[9] = gpr[5] << (gpr[6] & 31u);
    block_7: ;
    if (++visits_7 > 32u) abort();
    gpr[9] = gpr[8] & gpr[9];
    int take_branch_8 = gpr[9] == 0u;
    gpr[9] = gpr[6] + gpr[6];
    if (take_branch_8) {
        goto block_13;
    }
    gpr[9] = gpr[4] + gpr[9];
    gpr[9] = (memory->read(memory->context, gpr[9] + (0u), 2u) & 0xffffu);
    gpr[7] = gpr[7] | gpr[9];
    block_13: ;
    gpr[6] = gpr[6] + (1u);
    gpr[6] = gpr[6] & 0xffu;
    gpr[9] = (gpr[6] ^ 0x80000000u) < 0x80000016u;
    int take_branch_16 = gpr[9] != 0u;
    gpr[9] = gpr[5] << (gpr[6] & 31u);
    if (take_branch_16) {
        goto block_7;
    }
    gpr[2] = gpr[7] & 0xffffu;
    return gpr[2];
}

uint32_t mhx_08898154(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 0u;
    (void)memory;
    (void)sp;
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
    uint32_t visits_7 = 0u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    gpr[6] = 0x089b0000u;
    gpr[4] = 0x089b0000u;
    gpr[7] = 0u | 0x0u;
    gpr[6] = gpr[6] + (9972u);
    gpr[4] = gpr[4] + (9976u);
    gpr[8] = gpr[7] + gpr[6];
    block_7: ;
    if (++visits_7 > 32u) abort();
    gpr[8] = (memory->read(memory->context, gpr[8] + (0u), 1u) & 0xffu);
    gpr[8] = (gpr[8] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_9 = gpr[8] == 0u;
    if (take_branch_9) {
        gpr[5] = gpr[7] << 2u;
        goto block_16;
    }
    gpr[7] = gpr[7] + (1u);
    gpr[8] = (gpr[7] ^ 0x80000000u) < 0x80000004u;
    int take_branch_13 = gpr[8] != 0u;
    gpr[8] = gpr[7] + gpr[6];
    if (take_branch_13) {
        goto block_7;
    }
    gpr[5] = gpr[7] << 2u;
    block_16: ;
    gpr[4] = gpr[5] + gpr[4];
    fpr[0] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08911840(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_5 = 0u;
    gpr[7] = 0x089b0000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (76u), 4u);
    gpr[7] = gpr[7] - 31612u;
    gpr[8] = 0u | 0x0u;
    gpr[6] = ((memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    block_5: ;
    if (++visits_5 > 32u) abort();
    memory->write(memory->context, gpr[5] + 0x3cu, 1u, gpr[6] & 0xffu);
    gpr[5] = memory->read(memory->context, gpr[4] + (76u), 4u);
    gpr[6] = gpr[5] + gpr[8];
    gpr[6] = ((memory->read(memory->context, gpr[6] + (60u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    int take_branch_9 = gpr[6] == 0u;
    gpr[8] = gpr[8] + (1u);
    if (take_branch_9) {
        goto block_15;
    }
    gpr[6] = gpr[7] + gpr[8];
    gpr[6] = ((memory->read(memory->context, gpr[6] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[5] = gpr[5] + gpr[8];
    goto block_5;
    block_15: ;
    return gpr[2];
}

uint32_t mhx_0891c7c8(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_3 = 0u;
    gpr[4] = 0x089d0000u;
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[4] + (8768u);
    block_3: ;
    if (++visits_3 > 32u) abort();
    memory->write(memory->context, gpr[4] + 0x0u, 4u, 0u);
    gpr[5] = gpr[5] + (1u);
    gpr[6] = gpr[5] < 0x00000010u;
    int take_branch_6 = gpr[6] != 0u;
    gpr[4] = gpr[4] + (4u);
    if (take_branch_6) {
        goto block_3;
    }
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, gpr[4] + 0x2280u, 4u, 0u);
    gpr[2] = 0u | 0u;
    return gpr[2];
}

uint32_t mhx_0891cd50(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t visits_4 = 0u;
    gpr[4] = 0x089d0000u;
    gpr[5] = 0u | 0x0u;
    gpr[4] = gpr[4] + (10288u);
    gpr[6] = gpr[5] + gpr[4];
    block_4: ;
    if (++visits_4 > 32u) abort();
    gpr[5] = gpr[5] + (1u);
    memory->write(memory->context, gpr[6] + 0x0u, 1u, 0u & 0xffu);
    gpr[6] = gpr[5] < 0x00000010u;
    int take_branch_7 = gpr[6] != 0u;
    gpr[6] = gpr[5] + gpr[4];
    if (take_branch_7) {
        goto block_4;
    }
    gpr[5] = 0u | 0x5u;
    memory->write(memory->context, gpr[4] + 0x1u, 1u, gpr[5] & 0xffu);
    return gpr[2];
}

uint32_t mhx_088f2220(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t visits_22 = 0u;
    uint32_t visits_40 = 0u;
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    gpr[17] = gpr[4] + (30784u);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x088f2244u;
    gpr[4] = gpr[17] + (56u);
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08922efcu, 0x088f2244u, sp, arguments_7, &returned_7);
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
    gpr[4] = 0u | 0xau;
    if (gpr[4] == 0u) abort();
    lo = (uint32_t)((uint64_t)gpr[2] / (uint64_t)gpr[4]);
    hi = (uint32_t)((uint64_t)gpr[2] % (uint64_t)gpr[4]);
    gpr[6] = (memory->read(memory->context, gpr[17] + (18u), 1u) & 0xffu);
    gpr[4] = 0x089b0000u;
    gpr[4] = gpr[4] + (19708u);
    gpr[5] = hi;
    int take_branch_15 = gpr[6] != 0u;
    gpr[5] = gpr[5] & 0xffu;
    if (take_branch_15) {
        goto block_35;
    }
    gpr[7] = 0x089b0000u;
    gpr[7] = gpr[7] + (19748u);
    gpr[6] = 0u | 0x0u;
    gpr[5] = gpr[5] + gpr[7];
    gpr[7] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    block_22: ;
    if (++visits_22 > 32u) abort();
    gpr[8] = gpr[16] + gpr[6];
    gpr[7] = gpr[7] << 2u;
    gpr[7] = gpr[7] + gpr[6];
    gpr[7] = gpr[7] + gpr[4];
    gpr[7] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    gpr[6] = gpr[6] + (1u);
    memory->write(memory->context, gpr[8] + 0x70u, 1u, gpr[7] & 0xffu);
    gpr[6] = gpr[6] & 0xffu;
    gpr[7] = (gpr[6] ^ 0x80000000u) < 0x80000004u;
    int take_branch_31 = gpr[7] != 0u;
    if (take_branch_31) {
        gpr[7] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
        goto block_22;
    }
    goto block_51;
    block_35: ;
    gpr[7] = 0x089b0000u;
    gpr[7] = gpr[7] + (19758u);
    gpr[6] = 0u | 0x0u;
    gpr[5] = gpr[5] + gpr[7];
    gpr[7] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
    block_40: ;
    if (++visits_40 > 32u) abort();
    gpr[8] = gpr[16] + gpr[6];
    gpr[7] = gpr[7] << 2u;
    gpr[7] = gpr[7] + gpr[6];
    gpr[7] = gpr[7] + gpr[4];
    gpr[7] = (memory->read(memory->context, gpr[7] + (0u), 1u) & 0xffu);
    gpr[6] = gpr[6] + (1u);
    memory->write(memory->context, gpr[8] + 0x70u, 1u, gpr[7] & 0xffu);
    gpr[6] = gpr[6] & 0xffu;
    gpr[7] = (gpr[6] ^ 0x80000000u) < 0x80000004u;
    int take_branch_49 = gpr[7] != 0u;
    if (take_branch_49) {
        gpr[7] = (memory->read(memory->context, gpr[5] + (0u), 1u) & 0xffu);
        goto block_40;
    }
    block_51: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_08822fe8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    uint32_t hi = 0u, lo = 0u;
    (void)hi;
    (void)lo;
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (1u), 1u) & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_38;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (192u), 4u);
    gpr[4] = gpr[4] + (1u);
    gpr[5] = (gpr[4] ^ 0x80000000u) < 0x8000000du;
    int take_branch_9 = gpr[5] == 0u;
    memory->write(memory->context, gpr[16] + 0xc0u, 4u, gpr[4]);
    if (take_branch_9) {
        goto block_30;
    }
    gpr[5] = 0u - 25u;
    uint64_t product_12 = (uint64_t)(((int64_t)(gpr[4] ^ 0x80000000u) - 2147483648ll) * ((int64_t)(gpr[5] ^ 0x80000000u) - 2147483648ll));
    lo = (uint32_t)product_12;
    hi = (uint32_t)(product_12 >> 32);
    gpr[5] = gpr[4] + gpr[4];
    gpr[5] = gpr[4] + gpr[5];
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = lo;
    fpr[14] = gpr[4];
    fpr[12] = gpr[5];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[5] = 0x43960000u;
    fpr[14] = mhx_bits32((float)mhx_signed_word(fpr[14]));
    fpr[13] = gpr[5];
    gpr[5] = 0xc3960000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = gpr[5];
    fpr[14] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[15]));
    memory->write(memory->context, gpr[16] + 0x8u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[14]);
    block_30: ;
    gpr[4] = 0x08a30000u;
    gpr[31] = 0x0882306cu;
    gpr[4] = gpr[4] + (9056u);
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x08921ad8u, 0x0882306cu, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    int take_branch_33 = gpr[2] != 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_33) {
        goto block_38;
    }
    memory->write(memory->context, gpr[16] + 0xc0u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1u, 1u, 0u & 0xffu);
    block_38: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
