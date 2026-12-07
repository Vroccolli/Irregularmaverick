#include "cop1_call.h"

uint32_t mhx_08950874(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 0x60u, 4u, fpr[20]);
    memory->write(memory->context, sp + 100u, 4u, gpr[16]);
    fpr[20] = 0u;
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x34u, 4u, fpr[20]);
    gpr[5] = gpr[16] + (44u);
    gpr[4] = 0u | 0x122u;
    memory->write(memory->context, sp + 104u, 4u, gpr[17]);
    memory->write(memory->context, sp + 108u, 4u, gpr[18]);
    memory->write(memory->context, sp + 112u, 4u, gpr[19]);
    memory->write(memory->context, sp + 116u, 4u, gpr[20]);
    memory->write(memory->context, sp + 120u, 4u, gpr[31]);
    gpr[31] = 0x089508b8u;
    gpr[6] = 0u | 0x4000u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x0894d068u, 0x089508b8u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    gpr[17] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x84u, 4u, gpr[2]);
    gpr[4] = gpr[2] | 0u;
    gpr[18] = 0u | 0x1u;
    int take_branch_21 = gpr[4] == 0u;
    gpr[17] = gpr[17] + (30784u);
    if (take_branch_21) {
        goto block_25;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (204u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[18]);
    block_25: ;
    gpr[4] = 0x08a30000u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0x80u;
    gpr[31] = 0x089508ecu;
    gpr[4] = gpr[4] + (4224u);
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0895d1b8u, 0x089508ecu, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_31 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[2]);
    if (take_branch_31) {
        goto block_55;
    }
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    gpr[6] = 0x3f130000u;
    gpr[5] = gpr[5] | 0xf8u;
    gpr[6] = gpr[6] | 0x7207u;
    memory->write(memory->context, gpr[4] + 0x0u, 1u, gpr[5] & 0xffu);
    fpr[12] = gpr[6];
    gpr[5] = 0x3ef10000u;
    gpr[5] = gpr[5] | 0x463bu;
    memory->write(memory->context, gpr[4] + 0x10u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    gpr[5] = 0x3e4c0000u;
    memory->write(memory->context, gpr[4] + 0x14u, 4u, fpr[12]);
    gpr[5] = gpr[5] | 0xcccdu;
    memory->write(memory->context, gpr[4] + 0x18u, 4u, fpr[20]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[12]);
    gpr[5] = 0x40000000u;
    fpr[12] = gpr[5];
    gpr[5] = 0x81000000u;
    memory->write(memory->context, gpr[4] + 0xcu, 4u, fpr[12]);
    gpr[5] = gpr[5] - 1u;
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    block_55: ;
    gpr[4] = 0xc6ea0000u;
    gpr[4] = gpr[4] | 0x6000u;
    fpr[12] = gpr[4];
    gpr[4] = 0x46ea0000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    gpr[4] = gpr[4] | 0x6000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x28u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, sp + (32u), 4u);
    gpr[5] = memory->read(memory->context, sp + (36u), 4u);
    gpr[6] = memory->read(memory->context, sp + (40u), 4u);
    memory->write(memory->context, sp + 0x40u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (44u), 4u);
    memory->write(memory->context, sp + 0x44u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x48u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x4cu, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, sp + 0x40u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x44u, 4u);
    memory->write(memory->context, gpr[17] + 0x90u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x48u, 4u);
    memory->write(memory->context, gpr[17] + 0x94u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, sp + 0x4cu, 4u);
    memory->write(memory->context, gpr[17] + 0x98u, 4u, fpr[12]);
    gpr[4] = 0x40100000u;
    memory->write(memory->context, gpr[17] + 0x9cu, 4u, fpr[13]);
    fpr[12] = gpr[4];
    gpr[4] = 0x3fc00000u;
    memory->write(memory->context, gpr[17] + 0xa0u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0u;
    memory->write(memory->context, gpr[17] + 0xa4u, 4u, fpr[12]);
    gpr[4] = gpr[17] + (64u);
    gpr[31] = 0x089509e0u;
    gpr[6] = gpr[16] | 0u;
    const uint32_t arguments_89[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_89;
    mhx_floating_registers floating_in_89;
    memcpy(floating_in_89.fpr, fpr, sizeof fpr);
    floating_in_89.condition = condition;
    mhx_floating_return floating_out_89;
    environment->call(memory->context, 0x08805afcu, 0x089509e0u, sp, arguments_89, &floating_in_89, &returned_89, &floating_out_89);
    memcpy(fpr, floating_out_89.fpr, sizeof floating_out_89.fpr);
    condition = floating_out_89.condition;
    gpr[1] = returned_89.at;
    gpr[2] = returned_89.v0;
    gpr[3] = returned_89.v1;
    gpr[4] = returned_89.a0;
    gpr[5] = returned_89.a1;
    gpr[6] = returned_89.a2;
    gpr[7] = returned_89.a3;
    gpr[8] = returned_89.t0;
    gpr[9] = returned_89.t1;
    gpr[10] = returned_89.t2;
    gpr[11] = returned_89.t3;
    gpr[12] = returned_89.t4;
    gpr[13] = returned_89.t5;
    gpr[14] = returned_89.t6;
    gpr[15] = returned_89.t7;
    gpr[24] = returned_89.t8;
    gpr[25] = returned_89.t9;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x38u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[20]);
    gpr[4] = memory->read(memory->context, sp + (48u), 4u);
    gpr[5] = memory->read(memory->context, sp + (52u), 4u);
    gpr[6] = memory->read(memory->context, sp + (56u), 4u);
    memory->write(memory->context, gpr[17] + 0x7cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x50u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, sp + (60u), 4u);
    memory->write(memory->context, sp + 0x54u, 4u, gpr[5]);
    memory->write(memory->context, sp + 0x58u, 4u, gpr[6]);
    memory->write(memory->context, sp + 0x5cu, 4u, gpr[4]);
    fpr[12] = memory->read(memory->context, sp + 0x50u, 4u);
    fpr[13] = memory->read(memory->context, sp + 0x54u, 4u);
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x58u, 4u);
    memory->write(memory->context, gpr[17] + 0xb4u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, sp + 0x5cu, 4u);
    memory->write(memory->context, gpr[17] + 0xb8u, 4u, fpr[12]);
    gpr[4] = 0x08a30000u;
    memory->write(memory->context, gpr[17] + 0xbcu, 4u, fpr[13]);
    gpr[9] = 0u | 0xfffdu;
    gpr[5] = 0u | 0x1eu;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0u;
    gpr[8] = 0u | 0u;
    gpr[31] = 0x08950a54u;
    gpr[4] = gpr[4] + (9056u);
    const uint32_t arguments_118[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_118;
    mhx_floating_registers floating_in_118;
    memcpy(floating_in_118.fpr, fpr, sizeof fpr);
    floating_in_118.condition = condition;
    mhx_floating_return floating_out_118;
    environment->call(memory->context, 0x08921c68u, 0x08950a54u, sp, arguments_118, &floating_in_118, &returned_118, &floating_out_118);
    memcpy(fpr, floating_out_118.fpr, sizeof floating_out_118.fpr);
    condition = floating_out_118.condition;
    gpr[1] = returned_118.at;
    gpr[2] = returned_118.v0;
    gpr[3] = returned_118.v1;
    gpr[4] = returned_118.a0;
    gpr[5] = returned_118.a1;
    gpr[6] = returned_118.a2;
    gpr[7] = returned_118.a3;
    gpr[8] = returned_118.t0;
    gpr[9] = returned_118.t1;
    gpr[10] = returned_118.t2;
    gpr[11] = returned_118.t3;
    gpr[12] = returned_118.t4;
    gpr[13] = returned_118.t5;
    gpr[14] = returned_118.t6;
    gpr[15] = returned_118.t7;
    gpr[24] = returned_118.t8;
    gpr[25] = returned_118.t9;
    gpr[19] = 0u | 0x0u;
    gpr[31] = 0x08950a60u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_121[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_121;
    mhx_floating_registers floating_in_121;
    memcpy(floating_in_121.fpr, fpr, sizeof fpr);
    floating_in_121.condition = condition;
    mhx_floating_return floating_out_121;
    environment->call(memory->context, 0x088052c8u, 0x08950a60u, sp, arguments_121, &floating_in_121, &returned_121, &floating_out_121);
    memcpy(fpr, floating_out_121.fpr, sizeof floating_out_121.fpr);
    condition = floating_out_121.condition;
    gpr[1] = returned_121.at;
    gpr[2] = returned_121.v0;
    gpr[3] = returned_121.v1;
    gpr[4] = returned_121.a0;
    gpr[5] = returned_121.a1;
    gpr[6] = returned_121.a2;
    gpr[7] = returned_121.a3;
    gpr[8] = returned_121.t0;
    gpr[9] = returned_121.t1;
    gpr[10] = returned_121.t2;
    gpr[11] = returned_121.t3;
    gpr[12] = returned_121.t4;
    gpr[13] = returned_121.t5;
    gpr[14] = returned_121.t6;
    gpr[15] = returned_121.t7;
    gpr[24] = returned_121.t8;
    gpr[25] = returned_121.t9;
    gpr[20] = gpr[2] | 0u;
    int take_branch_124 = gpr[20] == 0u;
    if (take_branch_124) {
        goto block_132;
    }
    gpr[31] = 0x08950a74u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_126[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_126;
    mhx_floating_registers floating_in_126;
    memcpy(floating_in_126.fpr, fpr, sizeof fpr);
    floating_in_126.condition = condition;
    mhx_floating_return floating_out_126;
    environment->call(memory->context, 0x088074acu, 0x08950a74u, sp, arguments_126, &floating_in_126, &returned_126, &floating_out_126);
    memcpy(fpr, floating_out_126.fpr, sizeof floating_out_126.fpr);
    condition = floating_out_126.condition;
    gpr[1] = returned_126.at;
    gpr[2] = returned_126.v0;
    gpr[3] = returned_126.v1;
    gpr[4] = returned_126.a0;
    gpr[5] = returned_126.a1;
    gpr[6] = returned_126.a2;
    gpr[7] = returned_126.a3;
    gpr[8] = returned_126.t0;
    gpr[9] = returned_126.t1;
    gpr[10] = returned_126.t2;
    gpr[11] = returned_126.t3;
    gpr[12] = returned_126.t4;
    gpr[13] = returned_126.t5;
    gpr[14] = returned_126.t6;
    gpr[15] = returned_126.t7;
    gpr[24] = returned_126.t8;
    gpr[25] = returned_126.t9;
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 4440u;
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[4]);
    gpr[19] = gpr[20] | 0u;
    block_132: ;
    int take_branch_132 = gpr[19] == 0u;
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[19]);
    if (take_branch_132) {
        goto block_136;
    }
    gpr[4] = memory->read(memory->context, gpr[19] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[4]);
    block_136: ;
    gpr[17] = (memory->read(memory->context, gpr[17] + (12u), 1u) & 0xffu);
    gpr[4] = 0u | 0xdu;
    int take_branch_138 = gpr[17] != gpr[4];
    gpr[4] = gpr[17] - 1u;
    if (take_branch_138) {
        goto block_143;
    }
    gpr[4] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[4]);
    goto block_144;
    block_143: ;
    memory->write(memory->context, gpr[16] + 0x88u, 4u, gpr[4]);
    block_144: ;
    gpr[4] = 0x42700000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    fpr[20] = memory->read(memory->context, sp + 0x60u, 4u);
    (void)memory->read(memory->context, sp + 100u, 4u);
    (void)memory->read(memory->context, sp + 104u, 4u);
    (void)memory->read(memory->context, sp + 108u, 4u);
    (void)memory->read(memory->context, sp + 112u, 4u);
    (void)memory->read(memory->context, sp + 116u, 4u);
    (void)memory->read(memory->context, sp + 120u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08864f50(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 80u, 4u, gpr[20]);
    gpr[20] = 0u | 0x4u;
    memory->write(memory->context, gpr[4] + 0x68u, 1u, gpr[20] & 0xffu);
    gpr[5] = 0u | 0xau;
    gpr[6] = ((memory->read(memory->context, gpr[4] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 76u, 4u, gpr[19]);
    gpr[19] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x6au, 1u, gpr[19] & 0xffu);
    gpr[5] = gpr[6] | 0x4u;
    gpr[6] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x14cu, 2u, gpr[5] & 0xffffu);
    gpr[7] = 0x3f000000u;
    memory->write(memory->context, sp + 0x3cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 68u, 4u, gpr[17]);
    memory->write(memory->context, sp + 72u, 4u, gpr[18]);
    fpr[20] = 0u;
    gpr[5] = 0u | 0x4000u;
    fpr[12] = gpr[7];
    gpr[18] = gpr[4] + (240u);
    gpr[17] = 0u | 0xc000u;
    memory->write(memory->context, sp + 64u, 4u, gpr[16]);
    memory->write(memory->context, sp + 84u, 4u, gpr[31]);
    int take_branch_24 = gpr[6] != gpr[5];
    gpr[16] = gpr[4] | 0u;
    if (take_branch_24) {
        goto block_33;
    }
    gpr[4] = 0x41700000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, sp + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[13]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x38u, 4u, fpr[20]);
    goto block_39;
    block_33: ;
    gpr[4] = 0xc1700000u;
    fpr[13] = gpr[4];
    memory->write(memory->context, sp + 0x34u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[13]);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[12]));
    memory->write(memory->context, sp + 0x38u, 4u, fpr[20]);
    block_39: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[15] = fpr[12];
    gpr[6] = 0x40800000u;
    fpr[16] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[13] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[17] = fpr[20];
    gpr[6] = 0x41000000u;
    fpr[18] = fpr[20];
    gpr[5] = gpr[16] + (332u);
    fpr[12] = gpr[6];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08865028u;
    fpr[14] = fpr[13];
    const uint32_t arguments_52[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_52;
    mhx_floating_registers floating_in_52;
    memcpy(floating_in_52.fpr, fpr, sizeof fpr);
    floating_in_52.condition = condition;
    mhx_floating_return floating_out_52;
    environment->call(memory->context, 0x0880da90u, 0x08865028u, sp, arguments_52, &floating_in_52, &returned_52, &floating_out_52);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = fpr[20];
    gpr[7] = 0x40400000u;
    fpr[14] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[12] = gpr[7];
    gpr[5] = gpr[16] + (708u);
    gpr[6] = sp + (48u);
    gpr[31] = 0x08865058u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x0880dc3cu, 0x08865058u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, 0u & 0xffffu);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_71 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_71) {
        goto block_75;
    }
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[20] & 0xffffu);
    goto block_76;
    block_75: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_76: ;
    gpr[4] = 0u | 0x15u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[4] = 0x41800000u;
    fpr[12] = gpr[4];
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x0886509cu;
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x089267d8u, 0x0886509cu, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_84 = gpr[4] != gpr[17];
    gpr[4] = gpr[16] | 0u;
    if (take_branch_84) {
        goto block_104;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0xf0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0xf4u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    fpr[14] = memory->read(memory->context, gpr[16] + 0xf8u, 4u);
    memory->write(memory->context, gpr[16] + 0xf0u, 4u, fpr[12]);
    fpr[12] = fpr[13] ^ 0x80000000u;
    fpr[15] = memory->read(memory->context, gpr[16] + 0x110u, 4u);
    memory->write(memory->context, gpr[16] + 0xf4u, 4u, fpr[12]);
    fpr[14] = fpr[14] ^ 0x80000000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x114u, 4u);
    fpr[15] = fpr[15] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0xf8u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x118u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x110u, 4u, fpr[15]);
    memory->write(memory->context, gpr[16] + 0x114u, 4u, fpr[12]);
    fpr[12] = fpr[14] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x118u, 4u, fpr[12]);
    block_104: ;
    gpr[5] = 0u | 0x7eu;
    gpr[31] = 0x088650fcu;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_105[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_105;
    mhx_floating_registers floating_in_105;
    memcpy(floating_in_105.fpr, fpr, sizeof fpr);
    floating_in_105.condition = condition;
    mhx_floating_return floating_out_105;
    environment->call(memory->context, 0x08807928u, 0x088650fcu, sp, arguments_105, &floating_in_105, &returned_105, &floating_out_105);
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
    gpr[18] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_108 = gpr[18] == 0u;
    if (take_branch_108) {
        goto block_116;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_111 = gpr[4] != gpr[17];
    gpr[4] = gpr[18] | 0u;
    if (take_branch_111) {
        goto block_116;
    }
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08865120u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_114[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_114;
    mhx_floating_registers floating_in_114;
    memcpy(floating_in_114.fpr, fpr, sizeof fpr);
    floating_in_114.condition = condition;
    mhx_floating_return floating_out_114;
    environment->call(memory->context, 0x0895b234u, 0x08865120u, sp, arguments_114, &floating_in_114, &returned_114, &floating_out_114);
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
    block_116: ;
    gpr[31] = 0x08865128u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_116[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_116;
    mhx_floating_registers floating_in_116;
    memcpy(floating_in_116.fpr, fpr, sizeof fpr);
    floating_in_116.condition = condition;
    mhx_floating_return floating_out_116;
    environment->call(memory->context, 0x088073ccu, 0x08865128u, sp, arguments_116, &floating_in_116, &returned_116, &floating_out_116);
    memcpy(fpr, floating_out_116.fpr, sizeof floating_out_116.fpr);
    condition = floating_out_116.condition;
    gpr[1] = returned_116.at;
    gpr[2] = returned_116.v0;
    gpr[3] = returned_116.v1;
    gpr[4] = returned_116.a0;
    gpr[5] = returned_116.a1;
    gpr[6] = returned_116.a2;
    gpr[7] = returned_116.a3;
    gpr[8] = returned_116.t0;
    gpr[9] = returned_116.t1;
    gpr[10] = returned_116.t2;
    gpr[11] = returned_116.t3;
    gpr[12] = returned_116.t4;
    gpr[13] = returned_116.t5;
    gpr[14] = returned_116.t6;
    gpr[15] = returned_116.t7;
    gpr[24] = returned_116.t8;
    gpr[25] = returned_116.t9;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[19] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x3cu, 4u);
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

uint32_t mhx_08876c50(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x4u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[5] & 0xffu);
    gpr[6] = 0u | 0x1eu;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[6] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0x3f800000u;
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    fpr[12] = gpr[6];
    gpr[17] = 0u | 0x1u;
    gpr[5] = 0u - 2u;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    fpr[20] = 0u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] & gpr[5];
    gpr[6] = 0x40800000u;
    fpr[14] = fpr[20];
    fpr[15] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[16] = fpr[20];
    gpr[5] = gpr[16] + (332u);
    fpr[17] = fpr[20];
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    fpr[13] = fpr[12];
    fpr[18] = gpr[6];
    gpr[31] = 0x08876cd0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880da90u, 0x08876cd0u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[6] = 0xc0b00000u;
    fpr[14] = gpr[6];
    gpr[6] = 0x40e00000u;
    fpr[12] = gpr[6];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0x40b00000u;
    fpr[13] = gpr[6];
    gpr[4] = gpr[4] | 0x1u;
    gpr[6] = 0xc0600000u;
    fpr[17] = fpr[20];
    fpr[16] = fpr[14];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (708u);
    fpr[15] = gpr[6];
    gpr[31] = 0x08876d10u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x0880dbfcu, 0x08876d10u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[4] = 0x40a00000u;
    fpr[12] = gpr[4];
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    gpr[4] = (memory->read(memory->context, gpr[4] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    int take_branch_56 = gpr[4] != gpr[5];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    if (take_branch_56) {
        goto block_61;
    }
    gpr[4] = 0x40600000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    block_61: ;
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_67 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_67) {
        goto block_71;
    }
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_72;
    block_71: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[17] & 0xffffu);
    block_72: ;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[17] & 0xffu);
    gpr[31] = 0x08876d7cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08806918u, 0x08876d7cu, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    gpr[31] = 0x08876d84u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x08806dd4u, 0x08876d84u, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
    memcpy(fpr, floating_out_75.fpr, sizeof floating_out_75.fpr);
    condition = floating_out_75.condition;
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08876d9cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x0880701cu, 0x08876d9cu, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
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
    gpr[31] = 0x08876da4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x08807100u, 0x08876da4u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x98u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x94u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x90u, 4u, fpr[20]);
    gpr[17] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[16] + 0x88u, 2u, 0u & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (124u), 4u);
    int take_branch_94 = gpr[4] != gpr[5];
    gpr[4] = 0u | 0x3u;
    if (take_branch_94) {
        goto block_121;
    }
    gpr[4] = gpr[17] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[16] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    fpr[15] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = 0x41200000u;
    fpr[16] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    gpr[4] = 0x40c00000u;
    fpr[13] = gpr[4];
    gpr[4] = 0x3e4c0000u;
    gpr[4] = gpr[4] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x30u, 4u, fpr[12]);
    fpr[14] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[14]);
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, fpr[12]);
    goto block_122;
    block_121: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_122: ;
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08896488(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 40u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 56u, 4u, gpr[20]);
    gpr[20] = 0u | 0x4u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[20] & 0xffu);
    gpr[5] = 0u | 0x83u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 52u, 4u, gpr[19]);
    gpr[19] = 0u | 0x2u;
    gpr[6] = 0x40800000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    fpr[20] = 0u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[19] & 0xffu);
    fpr[22] = gpr[6];
    gpr[4] = gpr[4] | 0x1u;
    fpr[13] = fpr[20];
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[5] = gpr[16] + (332u);
    fpr[12] = fpr[22];
    memory->write(memory->context, sp + 44u, 4u, gpr[17]);
    memory->write(memory->context, sp + 48u, 4u, gpr[18]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    gpr[31] = 0x08896508u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x0880da5cu, 0x08896508u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    fpr[12] = fpr[22];
    gpr[5] = gpr[16] + (708u);
    fpr[13] = fpr[20];
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[31] = 0x08896530u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880dbc0u, 0x08896530u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[4] = 0u | 0xffu;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    gpr[18] = gpr[16] + (240u);
    int take_branch_49 = gpr[4] == 0u;
    gpr[17] = 0u | 0xc000u;
    if (take_branch_49) {
        goto block_53;
    }
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[20] & 0xffffu);
    goto block_54;
    block_53: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[19] & 0xffffu);
    block_54: ;
    gpr[4] = 0u | 0x15u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x08896570u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x089267d8u, 0x08896570u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_59 = gpr[4] != gpr[17];
    gpr[4] = gpr[16] | 0u;
    if (take_branch_59) {
        goto block_79;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0xf0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0xf4u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    fpr[14] = memory->read(memory->context, gpr[16] + 0xf8u, 4u);
    memory->write(memory->context, gpr[16] + 0xf0u, 4u, fpr[12]);
    fpr[12] = fpr[13] ^ 0x80000000u;
    fpr[15] = memory->read(memory->context, gpr[16] + 0x110u, 4u);
    memory->write(memory->context, gpr[16] + 0xf4u, 4u, fpr[12]);
    fpr[14] = fpr[14] ^ 0x80000000u;
    fpr[12] = memory->read(memory->context, gpr[16] + 0x114u, 4u);
    fpr[15] = fpr[15] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0xf8u, 4u, fpr[14]);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x118u, 4u);
    fpr[12] = fpr[12] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x110u, 4u, fpr[15]);
    memory->write(memory->context, gpr[16] + 0x114u, 4u, fpr[12]);
    fpr[12] = fpr[14] ^ 0x80000000u;
    memory->write(memory->context, gpr[16] + 0x118u, 4u, fpr[12]);
    block_79: ;
    gpr[5] = 0u | 0xc1u;
    gpr[31] = 0x088965d0u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x08807928u, 0x088965d0u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    gpr[18] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_83 = gpr[18] == 0u;
    if (take_branch_83) {
        goto block_91;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_86 = gpr[4] != gpr[17];
    gpr[4] = gpr[18] | 0u;
    if (take_branch_86) {
        goto block_91;
    }
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088965f4u;
    gpr[6] = 0u | 0x1u;
    const uint32_t arguments_89[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_89;
    mhx_floating_registers floating_in_89;
    memcpy(floating_in_89.fpr, fpr, sizeof fpr);
    floating_in_89.condition = condition;
    mhx_floating_return floating_out_89;
    environment->call(memory->context, 0x0895b234u, 0x088965f4u, sp, arguments_89, &floating_in_89, &returned_89, &floating_out_89);
    memcpy(fpr, floating_out_89.fpr, sizeof floating_out_89.fpr);
    condition = floating_out_89.condition;
    gpr[1] = returned_89.at;
    gpr[2] = returned_89.v0;
    gpr[3] = returned_89.v1;
    gpr[4] = returned_89.a0;
    gpr[5] = returned_89.a1;
    gpr[6] = returned_89.a2;
    gpr[7] = returned_89.a3;
    gpr[8] = returned_89.t0;
    gpr[9] = returned_89.t1;
    gpr[10] = returned_89.t2;
    gpr[11] = returned_89.t3;
    gpr[12] = returned_89.t4;
    gpr[13] = returned_89.t5;
    gpr[14] = returned_89.t6;
    gpr[15] = returned_89.t7;
    gpr[24] = returned_89.t8;
    gpr[25] = returned_89.t9;
    block_91: ;
    gpr[31] = 0x088965fcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_91[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_91;
    mhx_floating_registers floating_in_91;
    memcpy(floating_in_91.fpr, fpr, sizeof fpr);
    floating_in_91.condition = condition;
    mhx_floating_return floating_out_91;
    environment->call(memory->context, 0x088073ccu, 0x088965fcu, sp, arguments_91, &floating_in_91, &returned_91, &floating_out_91);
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
    gpr[4] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x24u, 4u);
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

uint32_t mhx_08874b40(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 48u, 4u, gpr[19]);
    gpr[5] = 0u - 5u;
    gpr[19] = 0u | 0x4u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[19] & 0xffu);
    gpr[5] = 0u | 0x1bu;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, 0u & 0xffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[6] | 0x1u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[7] = 0x41180000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    fpr[20] = 0u;
    gpr[6] = 0u | 0x1u;
    fpr[12] = gpr[7];
    gpr[4] = gpr[16] + (708u);
    gpr[18] = 0u | 0x5u;
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    int take_branch_31 = gpr[5] != gpr[6];
    gpr[17] = 0u | 0x1u;
    if (take_branch_31) {
        goto block_48;
    }
    gpr[5] = gpr[4] | 0u;
    fpr[13] = fpr[20];
    gpr[6] = 0xc1500000u;
    fpr[15] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    fpr[14] = gpr[6];
    fpr[16] = fpr[20];
    gpr[31] = 0x08874be8u;
    fpr[17] = fpr[20];
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880dbfcu, 0x08874be8u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[4] = 0u | 0x8000u;
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0xc0f00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    goto block_60;
    block_48: ;
    gpr[5] = gpr[4] | 0u;
    fpr[14] = fpr[20];
    gpr[6] = 0x41500000u;
    fpr[15] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    fpr[13] = gpr[6];
    fpr[16] = fpr[20];
    gpr[31] = 0x08874c24u;
    fpr[17] = fpr[20];
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x0880dbfcu, 0x08874c24u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = 0x40f00000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    block_60: ;
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[18] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_69 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_69) {
        goto block_73;
    }
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[18] & 0xffffu);
    goto block_74;
    block_73: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_74: ;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    gpr[31] = 0x08874c78u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x08806918u, 0x08874c78u, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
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
    gpr[31] = 0x08874c80u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x08806dd4u, 0x08874c80u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x08874c98u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_84[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_84;
    mhx_floating_registers floating_in_84;
    memcpy(floating_in_84.fpr, fpr, sizeof fpr);
    floating_in_84.condition = condition;
    mhx_floating_return floating_out_84;
    environment->call(memory->context, 0x0880701cu, 0x08874c98u, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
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
    gpr[31] = 0x08874ca0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x08807100u, 0x08874ca0u, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088ac974(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        goto block_11;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_71;
    }
    goto block_17;
    block_11: ;
    int take_branch_11 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_11) {
        goto block_28;
    }
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
        goto block_67;
    }
    goto block_71;
    block_17: ;
    gpr[31] = 0x088ac9c0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x088078bcu, 0x088ac9c0u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    gpr[4] = gpr[2] & 0x1000u;
    int take_branch_20 = gpr[4] == 0u;
    gpr[5] = 0x00010000u;
    if (take_branch_20) {
        goto block_71;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088ac9d8u;
    gpr[5] = gpr[5] + (35u);
    const uint32_t arguments_23[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_23;
    mhx_floating_registers floating_in_23;
    memcpy(floating_in_23.fpr, fpr, sizeof fpr);
    floating_in_23.condition = condition;
    mhx_floating_return floating_out_23;
    environment->call(memory->context, 0x08804544u, 0x088ac9d8u, sp, arguments_23, &floating_in_23, &returned_23, &floating_out_23);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    block_28: ;
    gpr[4] = 0x089f0000u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    gpr[4] = 0x44cc0000u;
    gpr[4] = gpr[4] | 0xc000u;
    fpr[13] = gpr[4];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (39u), 1u) & 0xffu);
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[6] = fpr[12];
    gpr[6] = gpr[6] & 0xffffu;
    gpr[4] = gpr[4] + gpr[6];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    int take_branch_41 = gpr[5] != 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    if (take_branch_41) {
        goto block_56;
    }
    gpr[5] = 0u | 0x8000u;
    gpr[5] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_45 = gpr[5] == 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80004000u;
    if (take_branch_45) {
        goto block_71;
    }
    int take_branch_47 = gpr[4] != 0u;
    gpr[4] = 0u | 0x4000u;
    if (take_branch_47) {
        goto block_71;
    }
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_71;
    block_56: ;
    gpr[5] = 0u | 0xc000u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < (gpr[5] ^ 0x80000000u);
    int take_branch_58 = gpr[4] != 0u;
    gpr[4] = 0u | 0xc000u;
    if (take_branch_58) {
        goto block_71;
    }
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_71;
    block_67: ;
    int take_branch_67 = gpr[4] == 0u;
    if (take_branch_67) {
        goto block_71;
    }
    gpr[31] = 0x088aca90u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x088a989cu, 0x088aca90u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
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
    gpr[31] = 0x088aca98u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x088078bcu, 0x088aca98u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    gpr[4] = gpr[2] & 0x1u;
    int take_branch_74 = gpr[4] == 0u;
    if (take_branch_74) {
        goto block_95;
    }
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088acab4u;
    gpr[4] = 0u | 0x49u;
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x0894dd34u, 0x088acab4u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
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
    gpr[4] = 0x08a20000u;
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (30784u);
    gpr[5] = 0x3dcc0000u;
    gpr[5] = gpr[5] | 0xcccdu;
    memory->write(memory->context, gpr[4] + 0xd0u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0xd4u, 4u, fpr[12]);
    gpr[5] = 0x41f00000u;
    fpr[12] = gpr[5];
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[4] + 0xd8u, 4u, fpr[12]);
    gpr[5] = gpr[5] + (36u);
    gpr[31] = 0x088acaf0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    mhx_floating_registers floating_in_93;
    memcpy(floating_in_93.fpr, fpr, sizeof fpr);
    floating_in_93.condition = condition;
    mhx_floating_return floating_out_93;
    environment->call(memory->context, 0x08804544u, 0x088acaf0u, sp, arguments_93, &floating_in_93, &returned_93, &floating_out_93);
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
    block_95: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884b510(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0u | 0x1u;
    gpr[6] = ((memory->read(memory->context, gpr[4] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    gpr[6] = gpr[6] | 0x1u;
    memory->write(memory->context, gpr[4] + 0x2c4u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[6] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    memory->write(memory->context, gpr[4] + 0x31du, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_14 = gpr[6] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_14) {
        goto block_19;
    }
    gpr[4] = 0u | 0x1du;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    goto block_21;
    block_19: ;
    gpr[4] = 0u | 0x47u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    block_21: ;
    fpr[12] = 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    gpr[17] = 0u | 0x3400u;
    gpr[5] = 0u | 0x4000u;
    int take_branch_26 = gpr[4] == gpr[5];
    if (take_branch_26) {
        gpr[17] = 0u | 0xb400u;
        goto block_28;
    }
    block_28: ;
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x0884b590u;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08922efcu, 0x0884b590u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[4] = gpr[2] & 0xffffu;
    gpr[4] = gpr[4] << 11u;
    gpr[5] = 0u - gpr[4];
    gpr[4] = gpr[4] << 2u;
    gpr[4] = gpr[5] + gpr[4];
    gpr[4] = gpr[4] >> 16u;
    gpr[17] = gpr[17] + gpr[4];
    gpr[17] = gpr[17] & 0xffffu;
    gpr[6] = 0x40c00000u;
    gpr[5] = gpr[16] + (68u);
    fpr[12] = gpr[6];
    gpr[31] = 0x0884b5c4u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08926514u, 0x0884b5c4u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    gpr[18] = gpr[16] + (240u);
    gpr[31] = 0x0884b5d0u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x089267d8u, 0x0884b5d0u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x57u;
    gpr[31] = 0x0884b5e0u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x08807928u, 0x0884b5e0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_53 = gpr[4] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_53) {
        goto block_73;
    }
    gpr[5] = 0u | 0xc000u;
    gpr[5] = gpr[17] - gpr[5];
    gpr[5] = gpr[5] & 0xffffu;
    fpr[12] = gpr[5];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    gpr[5] = 0x40490000u;
    gpr[5] = gpr[5] | 0xfdbu;
    fpr[13] = gpr[5];
    gpr[5] = 0x38000000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    fpr[14] = gpr[5];
    gpr[5] = 0x43340000u;
    fpr[15] = gpr[5];
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[15]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) / mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[4] + 0x1cu, 4u, fpr[12]);
    gpr[5] = 0x00020000u;
    block_73: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884b640u;
    gpr[5] = gpr[5] + (6u);
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x08804544u, 0x0884b640u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x0884b658u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x0884b794u, 0x0884b658u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884253c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[6] = 0x40400000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[20] = gpr[6];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[13];
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (708u);
    fpr[12] = fpr[20];
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x08842590u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880dbc0u, 0x08842590u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[17] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088425acu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x089267d8u, 0x088425acu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_30 = gpr[4] != gpr[5];
    gpr[4] = 0xc0730000u;
    if (take_branch_30) {
        goto block_37;
    }
    gpr[4] = 0x40730000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_40;
    block_37: ;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_40: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x23u;
    gpr[31] = 0x088425ecu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08807928u, 0x088425ecu, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memcpy(fpr, floating_out_42.fpr, sizeof floating_out_42.fpr);
    condition = floating_out_42.condition;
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
    gpr[17] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_45 = gpr[17] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_45) {
        goto block_60;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    int take_branch_49 = gpr[4] != gpr[5];
    gpr[4] = 0xc0400000u;
    if (take_branch_49) {
        goto block_57;
    }
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08842618u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x0895b234u, 0x08842618u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[20]);
    goto block_59;
    block_57: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    block_59: ;
    gpr[5] = 0x00020000u;
    block_60: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08842638u;
    gpr[5] = gpr[5] + (13u);
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08804544u, 0x08842638u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x08842650u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08842668u, 0x08842650u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08843010(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] | 0x1u;
    gpr[6] = 0x40e00000u;
    fpr[14] = fpr[13];
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x0884305cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0880dbc0u, 0x0884305cu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[17] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x08843078u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x089267d8u, 0x08843078u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_28 = gpr[4] != gpr[5];
    gpr[4] = 0xc0730000u;
    if (take_branch_28) {
        goto block_35;
    }
    gpr[4] = 0x40730000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_38;
    block_35: ;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_38: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x3fu;
    gpr[31] = 0x088430b8u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08807928u, 0x088430b8u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[17] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_43 = gpr[17] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_43) {
        goto block_60;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    int take_branch_47 = gpr[4] != gpr[5];
    gpr[4] = 0xc0400000u;
    if (take_branch_47) {
        goto block_57;
    }
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088430e4u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x0895b234u, 0x088430e4u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = 0x40400000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    goto block_59;
    block_57: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    block_59: ;
    gpr[5] = 0x00020000u;
    block_60: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884310cu;
    gpr[5] = gpr[5] + (14u);
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08804544u, 0x0884310cu, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x08843124u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08843138u, 0x08843124u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08859014(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] | 0x1u;
    gpr[6] = 0x40e00000u;
    fpr[14] = fpr[13];
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x08859060u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0880dbc0u, 0x08859060u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0xfu;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[17] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x0885907cu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x089267d8u, 0x0885907cu, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_28 = gpr[4] != gpr[5];
    gpr[4] = 0xc0730000u;
    if (take_branch_28) {
        goto block_35;
    }
    gpr[4] = 0x40730000u;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_38;
    block_35: ;
    gpr[4] = gpr[4] | 0x3333u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_38: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x3du;
    gpr[31] = 0x088590bcu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08807928u, 0x088590bcu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[17] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_43 = gpr[17] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_43) {
        goto block_60;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    int take_branch_47 = gpr[4] != gpr[5];
    gpr[4] = 0xc0400000u;
    if (take_branch_47) {
        goto block_57;
    }
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088590e8u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x0895b234u, 0x088590e8u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = 0x40400000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    goto block_59;
    block_57: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    block_59: ;
    gpr[5] = 0x00020000u;
    block_60: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08859110u;
    gpr[5] = gpr[5] + (25u);
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08804544u, 0x08859110u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x08859128u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x0885913cu, 0x08859128u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088421d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[6] = 0x40000000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[20] = gpr[6];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[13];
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (708u);
    fpr[12] = fpr[20];
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x0884222cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880dbc0u, 0x0884222cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[17] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x08842248u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x089267d8u, 0x08842248u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_30 = gpr[4] != gpr[5];
    gpr[4] = 0xc0600000u;
    if (take_branch_30) {
        goto block_36;
    }
    gpr[4] = 0x40600000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_38;
    block_36: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_38: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x21u;
    gpr[31] = 0x08842280u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08807928u, 0x08842280u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[17] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_43 = gpr[17] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_43) {
        goto block_58;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    int take_branch_47 = gpr[4] != gpr[5];
    gpr[4] = 0xc0000000u;
    if (take_branch_47) {
        goto block_55;
    }
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088422acu;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x0895b234u, 0x088422acu, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[20]);
    goto block_57;
    block_55: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    block_57: ;
    gpr[5] = 0x00020000u;
    block_58: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088422ccu;
    gpr[5] = gpr[5] + (6u);
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x08804544u, 0x088422ccu, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x088422e4u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x088422fcu, 0x088422e4u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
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
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884287c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[6] = 0x41000000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    fpr[13] = 0u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[20] = gpr[6];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[13];
    fpr[15] = fpr[13];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[5] = gpr[16] + (708u);
    fpr[12] = fpr[20];
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x088428d0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x0880dbc0u, 0x088428d0u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[17] = gpr[16] + (240u);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088428ecu;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x089267d8u, 0x088428ecu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_30 = gpr[4] != gpr[5];
    gpr[4] = 0xc0900000u;
    if (take_branch_30) {
        goto block_36;
    }
    gpr[4] = 0x40900000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_38;
    block_36: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_38: ;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x24u;
    gpr[31] = 0x08842924u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08807928u, 0x08842924u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[17] = memory->read(memory->context, gpr[16] + (204u), 4u);
    int take_branch_43 = gpr[17] == 0u;
    gpr[5] = 0x00020000u;
    if (take_branch_43) {
        goto block_58;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0xc000u;
    int take_branch_47 = gpr[4] != gpr[5];
    gpr[4] = 0xc1000000u;
    if (take_branch_47) {
        goto block_55;
    }
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x08842950u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x0895b234u, 0x08842950u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[20]);
    goto block_57;
    block_55: ;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x2e0u, 4u, fpr[12]);
    block_57: ;
    gpr[5] = 0x00020000u;
    block_58: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08842970u;
    gpr[5] = gpr[5] + (14u);
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x08804544u, 0x08842970u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    gpr[4] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x08842988u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x088429a0u, 0x08842988u, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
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
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088f99a8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x088f99c0u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x088f64c0u, 0x088f99c0u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[5] = 0x089b0000u;
    gpr[4] = gpr[4] << 3u;
    gpr[5] = gpr[5] + (20504u);
    gpr[4] = gpr[4] + gpr[5];
    gpr[17] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[17] = gpr[16] + gpr[17];
    int take_branch_14 = gpr[5] == 0u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    if (take_branch_14) {
        goto block_24;
    }
    gpr[4] = gpr[17] + gpr[4];
    gpr[4] = memory->read(memory->context, gpr[4] + (0u), 4u);
    gpr[5] = gpr[5] << 3u;
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[17] = gpr[17] + gpr[5];
    goto block_24;
    block_24: ;
    gpr[5] = gpr[4] | 0u;
    uint32_t target_25 = gpr[5];
    gpr[31] = 0x088f9a14u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_25[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_25;
    mhx_floating_registers floating_in_25;
    memcpy(floating_in_25.fpr, fpr, sizeof fpr);
    floating_in_25.condition = condition;
    mhx_floating_return floating_out_25;
    environment->call(memory->context, target_25, 0x088f9a14u, sp, arguments_25, &floating_in_25, &returned_25, &floating_out_25);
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
    gpr[31] = 0x088f9a1cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_27[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_27;
    mhx_floating_registers floating_in_27;
    memcpy(floating_in_27.fpr, fpr, sizeof fpr);
    floating_in_27.condition = condition;
    mhx_floating_return floating_out_27;
    environment->call(memory->context, 0x08807100u, 0x088f9a1cu, sp, arguments_27, &floating_in_27, &returned_27, &floating_out_27);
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
    gpr[31] = 0x088f9a24u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_29[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_29;
    mhx_floating_registers floating_in_29;
    memcpy(floating_in_29.fpr, fpr, sizeof fpr);
    floating_in_29.condition = condition;
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x088f6130u, 0x088f9a24u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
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
    gpr[5] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    gpr[17] = memory->read(memory->context, gpr[4] + (128u), 4u);
    int take_branch_34 = gpr[5] != 0u;
    gpr[17] = gpr[17] + (224u);
    if (take_branch_34) {
        goto block_43;
    }
    gpr[5] = (memory->read(memory->context, gpr[16] + (164u), 2u) & 0xffffu);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[6] = gpr[5] << 16u;
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[31] = 0x088f9a54u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08927dc0u, 0x088f9a54u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    block_43: ;
    fpr[12] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    fpr[14] = memory->read(memory->context, gpr[17] + 0x34u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[15] = memory->read(memory->context, gpr[17] + 0x38u, 4u);
    gpr[5] = gpr[16] + (708u);
    memory->write(memory->context, gpr[17] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) + mhx_float32(fpr[12]));
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, gpr[17] + 0x34u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0xa0u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x38u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    gpr[31] = 0x088f9a9cu;
    fpr[14] = memory->read(memory->context, gpr[16] + 0xa0u, 4u);
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x0880dca0u, 0x088f9a9cu, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08879da8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    gpr[17] = 0x089b0000u;
    gpr[17] = gpr[17] + (6872u);
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] == 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_7) {
        goto block_17;
    }
    gpr[5] = 0x41f00000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08879ddcu;
    fpr[12] = gpr[5];
    const uint32_t arguments_11[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_11;
    mhx_floating_registers floating_in_11;
    memcpy(floating_in_11.fpr, fpr, sizeof fpr);
    floating_in_11.condition = condition;
    mhx_floating_return floating_out_11;
    environment->call(memory->context, 0x088041e8u, 0x08879ddcu, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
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
    int take_branch_13 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_13) {
        goto block_24;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_24;
    block_17: ;
    gpr[5] = 0x41200000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08879dfcu;
    fpr[12] = gpr[5];
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x088041e8u, 0x08879dfcu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[4] = 0u | 0x3u;
    if (take_branch_21) {
        goto block_24;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_24: ;
    gpr[31] = 0x08879e10u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08804060u, 0x08879e10u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[31] = 0x08879e18u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x0880e168u, 0x08879e18u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[31] = 0x08879e20u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08807100u, 0x08879e20u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[4] = gpr[4] << 3u;
    gpr[6] = gpr[4] + gpr[17];
    gpr[5] = ((memory->read(memory->context, gpr[6] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = ((memory->read(memory->context, gpr[6] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[16] + gpr[5];
    int take_branch_36 = gpr[4] == 0u;
    gpr[16] = memory->read(memory->context, gpr[6] + (4u), 4u);
    if (take_branch_36) {
        goto block_46;
    }
    gpr[6] = gpr[5] + gpr[16];
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[4] = gpr[4] << 3u;
    gpr[4] = gpr[6] + gpr[4];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[16] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[5] + gpr[6];
    goto block_46;
    block_46: ;
    uint32_t target_46 = gpr[16];
    gpr[31] = 0x08879e68u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, target_46, 0x08879e68u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08877d64(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    gpr[18] = gpr[16] + (44u);
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    gpr[31] = 0x08877d90u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_9[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_9;
    mhx_floating_registers floating_in_9;
    memcpy(floating_in_9.fpr, fpr, sizeof fpr);
    floating_in_9.condition = condition;
    mhx_floating_return floating_out_9;
    environment->call(memory->context, 0x08952de8u, 0x08877d90u, sp, arguments_9, &floating_in_9, &returned_9, &floating_out_9);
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
    gpr[6] = 0x3f190000u;
    gpr[6] = gpr[6] | 0x999au;
    gpr[4] = gpr[18] | 0u;
    fpr[12] = gpr[6];
    gpr[31] = 0x08877da8u;
    gpr[5] = 0u | 0x5u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08952f40u, 0x08877da8u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08877db8u;
    gpr[5] = gpr[5] + (32u);
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x08804544u, 0x08877db8u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[17] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (788u), 2u) & 0xffffu);
    int take_branch_24 = gpr[5] == 0u;
    if (take_branch_24) {
        gpr[4] = memory->read(memory->context, gpr[16] + (160u), 4u);
        goto block_34;
    }
    gpr[31] = 0x08877dd4u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x088407f8u, 0x08877dd4u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    int take_branch_28 = gpr[2] == 0u;
    if (take_branch_28) {
        gpr[4] = memory->read(memory->context, gpr[16] + (160u), 4u);
        goto block_34;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[31] = 0x08877de8u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_31[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_31;
    mhx_floating_registers floating_in_31;
    memcpy(floating_in_31.fpr, fpr, sizeof fpr);
    floating_in_31.condition = condition;
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0883fec8u, 0x08877de8u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (160u), 4u);
    block_34: ;
    int take_branch_34 = gpr[4] != 0u;
    gpr[4] = gpr[18] | 0u;
    if (take_branch_34) {
        goto block_38;
    }
    gpr[31] = 0x08877dfcu;
    gpr[5] = 0u | 0x3u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08946f10u, 0x08877dfcu, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    int take_branch_39 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    if (take_branch_39) {
        goto block_44;
    }
    gpr[5] = 0u | 0x2u;
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    block_44: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0894902c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 44u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[6] = fpr[12];
    fpr[13] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    gpr[5] = gpr[5] & 0x3u;
    memory->write(memory->context, sp + 0x24u, 4u, gpr[6]);
    gpr[7] = gpr[5] + gpr[5];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = gpr[5] + gpr[7];
    gpr[6] = fpr[13];
    fpr[12] = memory->read(memory->context, sp + 0x24u, 4u);
    gpr[7] = 0x089c0000u;
    gpr[5] = fpr[14];
    gpr[4] = gpr[4] << 2u;
    gpr[7] = gpr[7] - 16600u;
    memory->write(memory->context, sp + 0x20u, 4u, gpr[6]);
    gpr[4] = gpr[4] + gpr[7];
    memory->write(memory->context, sp + 0x28u, 4u, gpr[5]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = ((memory->read(memory->context, gpr[16] + (804u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    gpr[5] = gpr[5] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x324u, 2u, gpr[5] & 0xffffu);
    fpr[14] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    memory->write(memory->context, sp + 0x24u, 4u, fpr[12]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    fpr[12] = fpr[14];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    memory->write(memory->context, sp + 48u, 4u, gpr[17]);
    gpr[17] = gpr[16] + (804u);
    gpr[6] = sp + (32u);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 52u, 4u, gpr[18]);
    memory->write(memory->context, sp + 56u, 4u, gpr[19]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    gpr[31] = 0x089490d0u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x0880b30cu, 0x089490d0u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[5] = gpr[17] | 0u;
    gpr[6] = 0u | 0x17u;
    gpr[7] = 0u | 0x17u;
    gpr[8] = 0u | 0x17u;
    gpr[31] = 0x089490ecu;
    gpr[9] = 0u | 0x17u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x0880b414u, 0x089490ecu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[31] = 0x089490f4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_48[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_48;
    mhx_floating_registers floating_in_48;
    memcpy(floating_in_48.fpr, fpr, sizeof fpr);
    floating_in_48.condition = condition;
    mhx_floating_return floating_out_48;
    environment->call(memory->context, 0x0880b9ecu, 0x089490f4u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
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
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    gpr[4] = gpr[4] & 0x10u;
    int take_branch_56 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x80u, 4u, 0u);
    if (take_branch_56) {
        goto block_102;
    }
    gpr[18] = 0u | 0x0u;
    gpr[31] = 0x08949120u;
    gpr[4] = 0u | 0x380u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x0880abc0u, 0x08949120u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    gpr[19] = gpr[2] | 0u;
    int take_branch_62 = gpr[19] == 0u;
    if (take_branch_62) {
        goto block_70;
    }
    gpr[31] = 0x08949134u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_64[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_64;
    mhx_floating_registers floating_in_64;
    memcpy(floating_in_64.fpr, fpr, sizeof fpr);
    floating_in_64.condition = condition;
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x0880ad38u, 0x08949134u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 5208u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[19] | 0u;
    block_70: ;
    int take_branch_70 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, gpr[18]);
    if (take_branch_70) {
        goto block_102;
    }
    gpr[4] = memory->read(memory->context, gpr[18] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[16] + 0x7cu, 4u, gpr[4]);
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[5] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[5] = 0u | 0x83u;
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[5] = 0u | 0x41u;
    memory->write(memory->context, gpr[4] + 0x6au, 1u, gpr[17] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    gpr[6] = 0x41a00000u;
    memory->write(memory->context, gpr[4] + 0x6bu, 1u, gpr[5] & 0xffu);
    fpr[12] = gpr[6];
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[4] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (120u), 4u);
    memory->write(memory->context, gpr[5] + 0x74u, 4u, gpr[4]);
    block_102: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    gpr[4] = gpr[4] & 0x20u;
    int take_branch_104 = gpr[4] == 0u;
    gpr[18] = 0u | 0x0u;
    if (take_branch_104) {
        goto block_149;
    }
    gpr[31] = 0x089491dcu;
    gpr[4] = 0u | 0x380u;
    const uint32_t arguments_106[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_106;
    mhx_floating_registers floating_in_106;
    memcpy(floating_in_106.fpr, fpr, sizeof fpr);
    floating_in_106.condition = condition;
    mhx_floating_return floating_out_106;
    environment->call(memory->context, 0x0880abc0u, 0x089491dcu, sp, arguments_106, &floating_in_106, &returned_106, &floating_out_106);
    memcpy(fpr, floating_out_106.fpr, sizeof floating_out_106.fpr);
    condition = floating_out_106.condition;
    gpr[1] = returned_106.at;
    gpr[2] = returned_106.v0;
    gpr[3] = returned_106.v1;
    gpr[4] = returned_106.a0;
    gpr[5] = returned_106.a1;
    gpr[6] = returned_106.a2;
    gpr[7] = returned_106.a3;
    gpr[8] = returned_106.t0;
    gpr[9] = returned_106.t1;
    gpr[10] = returned_106.t2;
    gpr[11] = returned_106.t3;
    gpr[12] = returned_106.t4;
    gpr[13] = returned_106.t5;
    gpr[14] = returned_106.t6;
    gpr[15] = returned_106.t7;
    gpr[24] = returned_106.t8;
    gpr[25] = returned_106.t9;
    gpr[19] = gpr[2] | 0u;
    int take_branch_109 = gpr[19] == 0u;
    if (take_branch_109) {
        goto block_117;
    }
    gpr[31] = 0x089491f0u;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_111[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_111;
    mhx_floating_registers floating_in_111;
    memcpy(floating_in_111.fpr, fpr, sizeof fpr);
    floating_in_111.condition = condition;
    mhx_floating_return floating_out_111;
    environment->call(memory->context, 0x0880ad38u, 0x089491f0u, sp, arguments_111, &floating_in_111, &returned_111, &floating_out_111);
    memcpy(fpr, floating_out_111.fpr, sizeof floating_out_111.fpr);
    condition = floating_out_111.condition;
    gpr[1] = returned_111.at;
    gpr[2] = returned_111.v0;
    gpr[3] = returned_111.v1;
    gpr[4] = returned_111.a0;
    gpr[5] = returned_111.a1;
    gpr[6] = returned_111.a2;
    gpr[7] = returned_111.a3;
    gpr[8] = returned_111.t0;
    gpr[9] = returned_111.t1;
    gpr[10] = returned_111.t2;
    gpr[11] = returned_111.t3;
    gpr[12] = returned_111.t4;
    gpr[13] = returned_111.t5;
    gpr[14] = returned_111.t6;
    gpr[15] = returned_111.t7;
    gpr[24] = returned_111.t8;
    gpr[25] = returned_111.t9;
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 5208u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[19] | 0u;
    block_117: ;
    int take_branch_117 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0x80u, 4u, gpr[18]);
    if (take_branch_117) {
        goto block_149;
    }
    gpr[4] = memory->read(memory->context, gpr[18] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (128u), 4u);
    memory->write(memory->context, gpr[16] + 0x84u, 4u, gpr[4]);
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[5] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    gpr[5] = 0u | 0x83u;
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    gpr[5] = 0u | 0x42u;
    memory->write(memory->context, gpr[4] + 0x6au, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    gpr[6] = 0x41a00000u;
    memory->write(memory->context, gpr[4] + 0x6bu, 1u, gpr[5] & 0xffu);
    fpr[12] = gpr[6];
    fpr[13] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[13]) - mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    memory->write(memory->context, gpr[4] + 0x30u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    memory->write(memory->context, gpr[4] + 0x34u, 4u, fpr[12]);
    gpr[4] = memory->read(memory->context, gpr[16] + (128u), 4u);
    memory->write(memory->context, gpr[4] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (128u), 4u);
    memory->write(memory->context, gpr[5] + 0x74u, 4u, gpr[4]);
    block_149: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088b8c3c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 56u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u | 0x4u;
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[5] & 0xffu);
    gpr[6] = 0u | 0x9bu;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[6] & 0xffu);
    gpr[4] = 0u | 0xcu;
    gpr[5] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0x41200000u;
    memory->write(memory->context, sp + 0x34u, 4u, fpr[22]);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[4] & 0xffu);
    fpr[22] = gpr[6];
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    fpr[20] = 0u;
    gpr[4] = gpr[5] | 0x1u;
    gpr[6] = 0x40a00000u;
    fpr[14] = fpr[20];
    fpr[15] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[16] = fpr[20];
    gpr[5] = gpr[16] + (332u);
    fpr[17] = fpr[20];
    memory->write(memory->context, sp + 60u, 4u, gpr[17]);
    fpr[18] = fpr[20];
    memory->write(memory->context, sp + 64u, 4u, gpr[18]);
    fpr[13] = fpr[22];
    memory->write(memory->context, sp + 68u, 4u, gpr[31]);
    fpr[12] = gpr[6];
    gpr[31] = 0x088b8cc4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880da90u, 0x088b8cc4u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[12] = fpr[22];
    gpr[6] = 0x42f00000u;
    fpr[14] = fpr[20];
    fpr[15] = fpr[20];
    gpr[5] = gpr[16] + (708u);
    fpr[16] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    fpr[17] = fpr[20];
    gpr[31] = 0x088b8cf8u;
    fpr[13] = gpr[6];
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x0880dbfcu, 0x088b8cf8u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[4] = 0u | 0xffu;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    gpr[18] = gpr[16] + (240u);
    int take_branch_54 = gpr[4] == 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_54) {
        goto block_59;
    }
    gpr[4] = 0u | 0x18u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_61;
    block_59: ;
    gpr[4] = 0u | 0x10u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_61: ;
    gpr[4] = 0u | 0x15u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088b8d40u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x089267d8u, 0x088b8d40u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x30u, 4u);
    memory->write(memory->context, gpr[16] + 0x120u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x34u, 4u);
    memory->write(memory->context, gpr[16] + 0x124u, 4u, fpr[13]);
    memory->write(memory->context, gpr[16] + 0x128u, 4u, fpr[12]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xf1u;
    gpr[31] = 0x088b8d68u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08807928u, 0x088b8d68u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    int take_branch_75 = gpr[2] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_75) {
        goto block_80;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (204u), 4u);
    memory->write(memory->context, gpr[4] + 0x20u, 4u, gpr[17]);
    goto block_81;
    block_80: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_81: ;
    gpr[31] = 0x088b8d88u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x088073ccu, 0x088b8d88u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xf0u;
    gpr[6] = gpr[18] | 0u;
    gpr[31] = 0x088b8d9cu;
    gpr[7] = 0u | 0x1u;
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x08951e9cu, 0x088b8d9cu, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_89 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, gpr[2]);
    if (take_branch_89) {
        goto block_104;
    }
    gpr[4] = memory->read(memory->context, gpr[18] + (8u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (172u), 1u) & 0xffu);
    memory->write(memory->context, gpr[16] + 0x74u, 4u, gpr[4]);
    gpr[4] = 0u | 0x1u;
    int take_branch_95 = gpr[5] != gpr[4];
    if (take_branch_95) {
        memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
        goto block_107;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[5] = 0u | 0x1u;
    gpr[4] = memory->read(memory->context, gpr[4] + (204u), 4u);
    gpr[31] = 0x088b8dd4u;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_100[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_100;
    mhx_floating_registers floating_in_100;
    memcpy(floating_in_100.fpr, fpr, sizeof fpr);
    floating_in_100.condition = condition;
    mhx_floating_return floating_out_100;
    environment->call(memory->context, 0x0895b234u, 0x088b8dd4u, sp, arguments_100, &floating_in_100, &returned_100, &floating_out_100);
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    goto block_107;
    block_104: ;
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, 0u & 0xffu);
    block_107: ;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884d2d8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0xacu, 4u, 0u);
    memory->write(memory->context, sp + 52u, 4u, gpr[20]);
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, 0u);
    gpr[20] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    memory->write(memory->context, sp + 48u, 4u, gpr[19]);
    memory->write(memory->context, sp + 56u, 4u, gpr[21]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    gpr[31] = 0x0884d314u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088052c8u, 0x0884d314u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[4] = 0x40800000u;
    gpr[21] = gpr[2] | 0u;
    fpr[20] = gpr[4];
    gpr[19] = 0u | 0x1u;
    gpr[18] = 0u | 0xc000u;
    int take_branch_20 = gpr[21] == 0u;
    gpr[17] = 0x089f0000u;
    if (take_branch_20) {
        goto block_28;
    }
    gpr[31] = 0x0884d338u;
    gpr[4] = gpr[21] | 0u;
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x088074acu, 0x0884d338u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 18272u;
    memory->write(memory->context, gpr[21] + 0xb0u, 4u, gpr[4]);
    gpr[20] = gpr[21] | 0u;
    block_28: ;
    int take_branch_28 = gpr[20] == 0u;
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, gpr[20]);
    if (take_branch_28) {
        goto block_40;
    }
    memory->write(memory->context, gpr[20] + 0xacu, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[6] = 0u | 0x4u;
    memory->write(memory->context, gpr[5] + 0xa8u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (156u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x6bu, 1u, gpr[6] & 0xffu);
    block_40: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[19] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[19] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884d38cu;
    gpr[5] = 0u | 0x2206u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08806a34u, 0x0884d38cu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[18] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_49 = gpr[4] != gpr[5];
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    if (take_branch_49) {
        goto block_57;
    }
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[18] & 0xffffu);
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[20]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    goto block_63;
    block_57: ;
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[4] & 0xffffu);
    fpr[13] = memory->read(memory->context, gpr[17] + 0xfffff680u, 4u);
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[20]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    block_63: ;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[20] = 0u;
    gpr[6] = 0x40c00000u;
    fpr[13] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[5] = gpr[16] + (332u);
    fpr[12] = gpr[6];
    gpr[31] = 0x0884d404u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x0880da5cu, 0x0884d404u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    gpr[4] = 0u | 0x27u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[19] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x70u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[20]);
    gpr[4] = 0x41200000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x18u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[20]);
    gpr[17] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (807u), 1u) & 0xffu);
    memory->write(memory->context, gpr[4] + 0x326u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = gpr[5] + (80u);
    gpr[6] = ((memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (4u), 4u);
    uint32_t target_95 = gpr[5];
    gpr[31] = 0x0884d45cu;
    gpr[4] = gpr[4] + gpr[6];
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, target_95, 0x0884d45cu, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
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
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884d46cu;
    gpr[5] = gpr[5] + (81u);
    const uint32_t arguments_99[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_99;
    mhx_floating_registers floating_in_99;
    memcpy(floating_in_99.fpr, fpr, sizeof fpr);
    floating_in_99.condition = condition;
    mhx_floating_return floating_out_99;
    environment->call(memory->context, 0x08804544u, 0x0884d46cu, sp, arguments_99, &floating_in_99, &returned_99, &floating_out_99);
    memcpy(fpr, floating_out_99.fpr, sizeof floating_out_99.fpr);
    condition = floating_out_99.condition;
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
    gpr[5] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[4] = gpr[16] | 0u;
    fpr[12] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    gpr[31] = 0x0884d480u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[12]);
    const uint32_t arguments_104[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_104;
    mhx_floating_registers floating_in_104;
    memcpy(floating_in_104.fpr, fpr, sizeof fpr);
    floating_in_104.condition = condition;
    mhx_floating_return floating_out_104;
    environment->call(memory->context, 0x0884d4a8u, 0x0884d480u, sp, arguments_104, &floating_in_104, &returned_104, &floating_out_104);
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
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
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

uint32_t mhx_08875800(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 5u;
    gpr[6] = 0x41040000u;
    gpr[4] = gpr[4] & gpr[5];
    gpr[6] = gpr[6] | 0xcccdu;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[13] = gpr[6];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0xc1040000u;
    gpr[6] = gpr[6] | 0xcccdu;
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    fpr[12] = gpr[6];
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x40400000u;
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    fpr[14] = gpr[6];
    fpr[20] = 0u;
    gpr[4] = gpr[16] + (332u);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    int take_branch_24 = gpr[5] != 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_24) {
        goto block_40;
    }
    fpr[15] = fpr[12];
    gpr[5] = gpr[4] | 0u;
    fpr[12] = fpr[14];
    gpr[6] = 0x40200000u;
    fpr[14] = fpr[15];
    gpr[4] = gpr[16] | 0u;
    fpr[15] = gpr[6];
    fpr[16] = fpr[20];
    fpr[17] = fpr[20];
    gpr[31] = 0x08875894u;
    fpr[18] = fpr[20];
    const uint32_t arguments_35[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_35;
    mhx_floating_registers floating_in_35;
    memcpy(floating_in_35.fpr, fpr, sizeof fpr);
    floating_in_35.condition = condition;
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880da90u, 0x08875894u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    goto block_53;
    block_40: ;
    fpr[15] = fpr[12];
    gpr[5] = gpr[4] | 0u;
    fpr[12] = fpr[14];
    gpr[6] = 0xc0200000u;
    fpr[14] = fpr[15];
    gpr[4] = gpr[16] | 0u;
    fpr[15] = gpr[6];
    fpr[16] = fpr[20];
    fpr[17] = fpr[20];
    gpr[31] = 0x088758ccu;
    fpr[18] = fpr[20];
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0880da90u, 0x088758ccu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    block_53: ;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[13] = fpr[20];
    gpr[6] = 0x41000000u;
    fpr[14] = fpr[20];
    gpr[5] = gpr[16] + (708u);
    fpr[15] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088758f8u;
    fpr[12] = gpr[6];
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0880dbc0u, 0x088758f8u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[4] = 0x40800000u;
    fpr[12] = gpr[4];
    gpr[4] = 0xbfc00000u;
    memory->write(memory->context, gpr[16] + 0x324u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[4] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_68 = gpr[4] != 0u;
    memory->write(memory->context, gpr[16] + 0x328u, 4u, fpr[12]);
    if (take_branch_68) {
        goto block_74;
    }
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    goto block_77;
    block_74: ;
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    block_77: ;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x70u, 4u, 0u);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_85 = gpr[4] == 0u;
    gpr[4] = 0u | 0x2u;
    if (take_branch_85) {
        goto block_90;
    }
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    goto block_91;
    block_90: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    block_91: ;
    gpr[4] = 0u | 0x9u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x0887597cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    mhx_floating_registers floating_in_93;
    memcpy(floating_in_93.fpr, fpr, sizeof fpr);
    floating_in_93.condition = condition;
    mhx_floating_return floating_out_93;
    environment->call(memory->context, 0x08806918u, 0x0887597cu, sp, arguments_93, &floating_in_93, &returned_93, &floating_out_93);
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
    gpr[31] = 0x08875984u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, 0x08806dd4u, 0x08875984u, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0887599cu;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x0880701cu, 0x0887599cu, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
    memcpy(fpr, floating_out_101.fpr, sizeof floating_out_101.fpr);
    condition = floating_out_101.condition;
    gpr[1] = returned_101.at;
    gpr[2] = returned_101.v0;
    gpr[3] = returned_101.v1;
    gpr[4] = returned_101.a0;
    gpr[5] = returned_101.a1;
    gpr[6] = returned_101.a2;
    gpr[7] = returned_101.a3;
    gpr[8] = returned_101.t0;
    gpr[9] = returned_101.t1;
    gpr[10] = returned_101.t2;
    gpr[11] = returned_101.t3;
    gpr[12] = returned_101.t4;
    gpr[13] = returned_101.t5;
    gpr[14] = returned_101.t6;
    gpr[15] = returned_101.t7;
    gpr[24] = returned_101.t8;
    gpr[25] = returned_101.t9;
    gpr[31] = 0x088759a4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_103[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_103;
    mhx_floating_registers floating_in_103;
    memcpy(floating_in_103.fpr, fpr, sizeof fpr);
    floating_in_103.condition = condition;
    mhx_floating_return floating_out_103;
    environment->call(memory->context, 0x08807100u, 0x088759a4u, sp, arguments_103, &floating_in_103, &returned_103, &floating_out_103);
    memcpy(fpr, floating_out_103.fpr, sizeof floating_out_103.fpr);
    condition = floating_out_103.condition;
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
    memory->write(memory->context, gpr[16] + 0x14u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088a685c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 16u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[19]);
    memory->write(memory->context, sp + 32u, 4u, gpr[31]);
    int take_branch_8 = gpr[4] == 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_8) {
        goto block_12;
    }
    gpr[4] = gpr[4] - 1u;
    memory->write(memory->context, gpr[16] + 0x78u, 1u, gpr[4] & 0xffu);
    block_12: ;
    gpr[18] = 0x08000000u;
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x088a68a0u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    mhx_floating_registers floating_in_15;
    memcpy(floating_in_15.fpr, fpr, sizeof fpr);
    floating_in_15.condition = condition;
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08963e5cu, 0x088a68a0u, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[19] = 0u | 0xau;
    gpr[5] = 0u | 0xau;
    gpr[31] = 0x088a68b4u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    mhx_floating_registers floating_in_20;
    memcpy(floating_in_20.fpr, fpr, sizeof fpr);
    floating_in_20.condition = condition;
    mhx_floating_return floating_out_20;
    environment->call(memory->context, 0x08963e5cu, 0x088a68b4u, sp, arguments_20, &floating_in_20, &returned_20, &floating_out_20);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0xbu;
    gpr[31] = 0x088a68c4u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08963ea4u, 0x088a68c4u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0xcu;
    gpr[31] = 0x088a68d4u;
    gpr[6] = gpr[18] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08963ea4u, 0x088a68d4u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[4] = 0x3f160000u;
    gpr[4] = gpr[4] | 0x9695u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x72u, 1u, gpr[17] & 0xffu);
    gpr[4] = 0xbd160000u;
    gpr[4] = gpr[4] | 0x9695u;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[12]);
    fpr[12] = gpr[4];
    gpr[5] = 0u | 0xeu;
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, gpr[19] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088a6910u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x0880701cu, 0x088a6910u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    gpr[4] = 0u | 0x9u;
    memory->write(memory->context, gpr[16] + 0xe4u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x27u, 1u, 0u & 0xffu);
    gpr[4] = 0x08a20000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    gpr[4] = gpr[4] + (30784u);
    gpr[6] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_54 = gpr[6] != 0u;
    gpr[4] = (gpr[5] ^ 0x80000000u) < 0x80000009u;
    if (take_branch_54) {
        goto block_67;
    }
    int take_branch_56 = gpr[4] == 0u;
    gpr[4] = (gpr[5] ^ 0x80000000u) < 0x80000011u;
    if (take_branch_56) {
        goto block_61;
    }
    gpr[4] = 0u | 0x21u;
    memory->write(memory->context, gpr[16] + 0x80u, 2u, gpr[4] & 0xffffu);
    goto block_78;
    block_61: ;
    int take_branch_61 = gpr[4] == 0u;
    if (take_branch_61) {
        goto block_65;
    }
    memory->write(memory->context, gpr[16] + 0x80u, 2u, gpr[17] & 0xffffu);
    goto block_78;
    block_65: ;
    memory->write(memory->context, gpr[16] + 0x80u, 2u, 0u & 0xffffu);
    goto block_78;
    block_67: ;
    int take_branch_67 = gpr[4] == 0u;
    gpr[4] = (gpr[5] ^ 0x80000000u) < 0x80000011u;
    if (take_branch_67) {
        goto block_72;
    }
    gpr[4] = 0u | 0x123u;
    memory->write(memory->context, gpr[16] + 0x80u, 2u, gpr[4] & 0xffffu);
    goto block_78;
    block_72: ;
    int take_branch_72 = gpr[4] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_72) {
        goto block_77;
    }
    gpr[4] = 0u | 0x23u;
    memory->write(memory->context, gpr[16] + 0x80u, 2u, gpr[4] & 0xffffu);
    goto block_78;
    block_77: ;
    memory->write(memory->context, gpr[16] + 0x80u, 2u, gpr[4] & 0xffffu);
    block_78: ;
    gpr[17] = 0u | 0x0u;
    gpr[31] = 0x088a69a0u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_79[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x088052c8u, 0x088a69a0u, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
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
    gpr[18] = gpr[2] | 0u;
    int take_branch_82 = gpr[18] == 0u;
    if (take_branch_82) {
        goto block_90;
    }
    gpr[31] = 0x088a69b4u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_84[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_84;
    mhx_floating_registers floating_in_84;
    memcpy(floating_in_84.fpr, fpr, sizeof fpr);
    floating_in_84.condition = condition;
    mhx_floating_return floating_out_84;
    environment->call(memory->context, 0x088074acu, 0x088a69b4u, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 12064u;
    memory->write(memory->context, gpr[18] + 0xb0u, 4u, gpr[4]);
    gpr[17] = gpr[18] | 0u;
    block_90: ;
    int take_branch_90 = gpr[17] == 0u;
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[17]);
    if (take_branch_90) {
        goto block_105;
    }
    memory->write(memory->context, gpr[17] + 0x70u, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (152u), 4u);
    memory->write(memory->context, gpr[5] + 0x74u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0xa8u, 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (152u), 4u);
    memory->write(memory->context, gpr[16] + 0x9cu, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0xa8u, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, gpr[16] + 0xacu, 4u);
    gpr[4] = memory->read(memory->context, gpr[16] + (152u), 4u);
    memory->write(memory->context, gpr[4] + 0xacu, 4u, fpr[12]);
    block_105: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0882f514(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0x08a30000u;
    gpr[4] = gpr[4] + (9080u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    gpr[5] = 0x08a30000u;
    gpr[6] = gpr[4] & 0x1u;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    gpr[4] = gpr[5] + (7880u);
    gpr[17] = 0x08a30000u;
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    memory->write(memory->context, sp + 44u, 4u, gpr[19]);
    gpr[19] = 0u | 0x0u;
    gpr[18] = 0u | 0x4u;
    gpr[5] = memory->read(memory->context, gpr[4] + (616u), 4u);
    gpr[17] = gpr[17] - 19504u;
    memory->write(memory->context, sp + 48u, 4u, gpr[31]);
    int take_branch_18 = gpr[6] != 0u;
    if (take_branch_18) {
        gpr[18] = 0u | 0x5u;
        goto block_20;
    }
    block_20: ;
    gpr[6] = gpr[5] & 0xc008u;
    int take_branch_21 = gpr[6] == 0u;
    gpr[5] = gpr[5] & 0x3000u;
    if (take_branch_21) {
        goto block_42;
    }
    gpr[4] = 0x08a30000u;
    memory->write(memory->context, gpr[16] + 0xcu, 4u, 0u);
    gpr[9] = 0u | 0xfffdu;
    gpr[5] = 0u | 0x14u;
    gpr[6] = 0u | 0u;
    gpr[7] = 0u | 0u;
    gpr[8] = 0u | 0u;
    gpr[31] = 0x0882f594u;
    gpr[4] = gpr[4] + (9056u);
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    environment->call(memory->context, 0x08921b40u, 0x0882f594u, sp, arguments_30, &returned_30);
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
    gpr[4] = 0x089f0000u;
    gpr[18] = gpr[4] + (8928u);
    gpr[31] = 0x0882f5a4u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    environment->call(memory->context, 0x0891739cu, 0x0882f5a4u, sp, arguments_34, &returned_34);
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
    gpr[4] = gpr[18] | 0u;
    gpr[31] = 0x0882f5b0u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    environment->call(memory->context, 0x089165dcu, 0x0882f5b0u, sp, arguments_37, &returned_37);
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
    gpr[4] = 0u | 0x5u;
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[4] & 0xffu);
    goto block_84;
    block_42: ;
    int take_branch_42 = gpr[5] == 0u;
    if (take_branch_42) {
        gpr[4] = memory->read(memory->context, gpr[4] + (624u), 4u);
        goto block_52;
    }
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x0882f5d4u;
    gpr[4] = gpr[4] + (8928u);
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    environment->call(memory->context, 0x089165dcu, 0x0882f5d4u, sp, arguments_46, &returned_46);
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
    gpr[4] = 0u | 0x3u;
    memory->write(memory->context, gpr[16] + 0x0u, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x1u, 1u, 0u & 0xffu);
    goto block_84;
    block_52: ;
    gpr[5] = 0x00040000u;
    gpr[5] = gpr[5] + (16u);
    gpr[5] = gpr[4] & gpr[5];
    int take_branch_55 = gpr[5] == 0u;
    gpr[5] = 0x00100000u;
    if (take_branch_55) {
        goto block_69;
    }
    gpr[4] = 0x089f0000u;
    gpr[5] = 0u | 0x3u;
    gpr[31] = 0x0882f608u;
    gpr[4] = gpr[4] + (8928u);
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    environment->call(memory->context, 0x089165dcu, 0x0882f608u, sp, arguments_59, &returned_59);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
    int take_branch_62 = gpr[4] == 0u;
    gpr[4] = gpr[4] - 1u;
    if (take_branch_62) {
        goto block_66;
    }
    memory->write(memory->context, gpr[16] + 0x1u, 1u, gpr[4] & 0xffu);
    goto block_84;
    block_66: ;
    gpr[4] = gpr[18] - 1u;
    memory->write(memory->context, gpr[16] + 0x1u, 1u, gpr[4] & 0xffu);
    goto block_84;
    block_69: ;
    gpr[5] = gpr[5] + (64u);
    gpr[4] = gpr[4] & gpr[5];
    int take_branch_71 = gpr[4] == 0u;
    gpr[4] = 0x089f0000u;
    if (take_branch_71) {
        goto block_84;
    }
    gpr[5] = 0u | 0x3u;
    gpr[31] = 0x0882f644u;
    gpr[4] = gpr[4] + (8928u);
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    environment->call(memory->context, 0x089165dcu, 0x0882f644u, sp, arguments_74, &returned_74);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x1u, 1u, gpr[4] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
    gpr[4] = (gpr[4] ^ 0x80000000u) < (gpr[18] ^ 0x80000000u);
    int take_branch_81 = gpr[4] != 0u;
    if (take_branch_81) {
        gpr[4] = memory->read(memory->context, gpr[17] + (44u), 4u);
        goto block_85;
    }
    memory->write(memory->context, gpr[16] + 0x1u, 1u, 0u & 0xffu);
    block_84: ;
    gpr[4] = memory->read(memory->context, gpr[17] + (44u), 4u);
    block_85: ;
    int take_branch_85 = gpr[4] != 0u;
    if (take_branch_85) {
        memory->write(memory->context, gpr[17] + 0x2cu, 4u, 0u);
        goto block_87;
    }
    block_87: ;
    gpr[5] = (memory->read(memory->context, gpr[16] + (1u), 1u) & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0882f680u;
    gpr[6] = 0u | 0xffu;
    const uint32_t arguments_89[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_89;
    environment->call(memory->context, 0x0882fe0cu, 0x0882f680u, sp, arguments_89, &returned_89);
    gpr[1] = returned_89.at;
    gpr[2] = returned_89.v0;
    gpr[3] = returned_89.v1;
    gpr[4] = returned_89.a0;
    gpr[5] = returned_89.a1;
    gpr[6] = returned_89.a2;
    gpr[7] = returned_89.a3;
    gpr[8] = returned_89.t0;
    gpr[9] = returned_89.t1;
    gpr[10] = returned_89.t2;
    gpr[11] = returned_89.t3;
    gpr[12] = returned_89.t4;
    gpr[13] = returned_89.t5;
    gpr[14] = returned_89.t6;
    gpr[15] = returned_89.t7;
    gpr[24] = returned_89.t8;
    gpr[25] = returned_89.t9;
    gpr[2] = gpr[19] | 0u;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return gpr[2];
}

uint32_t mhx_0889da50(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (168u), 4u);
    uint32_t value_5 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_7 = (memory->read(memory->context, value_4 + (112u), 1u) & 0xffu);
    uint32_t value_8 = 0x089b0000u;
    uint32_t value_9 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_10 = value_8 + (10508u);
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    int take_branch_12 = value_7 == 0u;
    uint32_t value_14 = 0x08000000u;
    if (take_branch_12) {
        int take_branch_43 = value_5 != 0u;
        uint32_t value_45 = value_9 | 0u;
        if (take_branch_43) {
            uint32_t value_62 = 0u | 0u;
            uint32_t value_64 = value_14 | 0u;
            const uint32_t arguments_62[4] = { value_45, value_62, value_64, in->base.registers.a3 };
            mhx_call_registers returned_62;
            environment->call(memory->context, 0x08963e5cu, 0x0889db50u, sp, arguments_62, &returned_62);
            uint32_t value_65 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
            uint32_t value_66 = value_65 << 3u;
            uint32_t value_67 = value_66 + value_10;
            uint32_t value_68 = ((memory->read(memory->context, value_67 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_69 = ((memory->read(memory->context, value_67 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_70 = value_3 + value_68;
            uint32_t value_71 = memory->read(memory->context, value_67 + (4u), 4u);
            int take_branch_71 = value_69 == 0u;
            uint32_t value_73 = value_70 | 0u;
            if (take_branch_71) {
                uint32_t target_81 = value_71;
                uint32_t value_83 = value_73 | 0u;
                const uint32_t arguments_81[4] = { value_83, value_70, value_73, returned_62.a3 };
                mhx_call_registers returned_81;
                environment->call(memory->context, target_81, 0x0889db9cu, sp, arguments_81, &returned_81);
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                (void)memory->read(memory->context, sp + 28u, 4u);
                return returned_81.v0;
            }
            uint32_t value_74 = value_70 + value_71;
            uint32_t value_75 = memory->read(memory->context, value_74 + (0u), 4u);
            uint32_t value_76 = value_69 << 3u;
            uint32_t value_77 = value_75 + value_76;
            uint32_t value_78 = ((memory->read(memory->context, value_77 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_79 = memory->read(memory->context, value_77 + (4u), 4u);
            uint32_t value_81 = value_70 + value_78;
            uint32_t target_81 = value_79;
            uint32_t value_83 = value_81 | 0u;
            const uint32_t arguments_81[4] = { value_83, value_70, value_81, returned_62.a3 };
            mhx_call_registers returned_81;
            environment->call(memory->context, target_81, 0x0889db9cu, sp, arguments_81, &returned_81);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_81.v0;
        }
        uint32_t value_46 = value_9 | 0u;
        uint32_t value_47 = 0u | 0u;
        uint32_t value_49 = value_14 | 0u;
        const uint32_t arguments_47[4] = { value_46, value_47, value_49, in->base.registers.a3 };
        mhx_call_registers returned_47;
        environment->call(memory->context, 0x08963e5cu, 0x0889db14u, sp, arguments_47, &returned_47);
        uint32_t value_50 = memory->read(memory->context, value_3 + (196u), 4u);
        uint32_t value_51 = 0u | 0x1u;
        uint32_t value_53 = value_14 | 0u;
        const uint32_t arguments_51[4] = { value_50, value_51, value_53, returned_47.a3 };
        mhx_call_registers returned_51;
        environment->call(memory->context, 0x08963e5cu, 0x0889db24u, sp, arguments_51, &returned_51);
        uint32_t value_54 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
        uint32_t value_55 = value_54 << 3u;
        uint32_t value_56 = value_55 + value_10;
        uint32_t value_57 = ((memory->read(memory->context, value_56 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_58 = ((memory->read(memory->context, value_56 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_59 = value_3 + value_57;
        uint32_t value_61 = memory->read(memory->context, value_56 + (4u), 4u);
        int take_branch_71 = value_58 == 0u;
        uint32_t value_73 = value_59 | 0u;
        if (take_branch_71) {
            uint32_t target_81 = value_61;
            uint32_t value_83 = value_73 | 0u;
            const uint32_t arguments_81[4] = { value_83, value_59, value_73, returned_51.a3 };
            mhx_call_registers returned_81;
            environment->call(memory->context, target_81, 0x0889db9cu, sp, arguments_81, &returned_81);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_81.v0;
        }
        uint32_t value_74 = value_59 + value_61;
        uint32_t value_75 = memory->read(memory->context, value_74 + (0u), 4u);
        uint32_t value_76 = value_58 << 3u;
        uint32_t value_77 = value_75 + value_76;
        uint32_t value_78 = ((memory->read(memory->context, value_77 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_79 = memory->read(memory->context, value_77 + (4u), 4u);
        uint32_t value_81 = value_59 + value_78;
        uint32_t target_81 = value_79;
        uint32_t value_83 = value_81 | 0u;
        const uint32_t arguments_81[4] = { value_83, value_59, value_81, returned_51.a3 };
        mhx_call_registers returned_81;
        environment->call(memory->context, target_81, 0x0889db9cu, sp, arguments_81, &returned_81);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_81.v0;
    }
    int take_branch_14 = value_5 != 0u;
    uint32_t value_16 = value_9 | 0u;
    if (take_branch_14) {
        uint32_t value_33 = 0u | 0u;
        uint32_t value_35 = value_14 | 0u;
        const uint32_t arguments_33[4] = { value_16, value_33, value_35, in->base.registers.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x08963ea4u, 0x0889dadcu, sp, arguments_33, &returned_33);
        uint32_t value_36 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
        uint32_t value_37 = value_36 << 3u;
        uint32_t value_38 = value_37 + value_10;
        uint32_t value_39 = ((memory->read(memory->context, value_38 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_40 = ((memory->read(memory->context, value_38 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_41 = value_3 + value_39;
        uint32_t value_43 = memory->read(memory->context, value_38 + (4u), 4u);
        int take_branch_71 = value_40 == 0u;
        uint32_t value_73 = value_41 | 0u;
        if (take_branch_71) {
            uint32_t target_81 = value_43;
            uint32_t value_83 = value_73 | 0u;
            const uint32_t arguments_81[4] = { value_83, value_41, value_73, returned_33.a3 };
            mhx_call_registers returned_81;
            environment->call(memory->context, target_81, 0x0889db9cu, sp, arguments_81, &returned_81);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return returned_81.v0;
        }
        uint32_t value_74 = value_41 + value_43;
        uint32_t value_75 = memory->read(memory->context, value_74 + (0u), 4u);
        uint32_t value_76 = value_40 << 3u;
        uint32_t value_77 = value_75 + value_76;
        uint32_t value_78 = ((memory->read(memory->context, value_77 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_79 = memory->read(memory->context, value_77 + (4u), 4u);
        uint32_t value_81 = value_41 + value_78;
        uint32_t target_81 = value_79;
        uint32_t value_83 = value_81 | 0u;
        const uint32_t arguments_81[4] = { value_83, value_41, value_81, returned_33.a3 };
        mhx_call_registers returned_81;
        environment->call(memory->context, target_81, 0x0889db9cu, sp, arguments_81, &returned_81);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_81.v0;
    }
    uint32_t value_17 = value_9 | 0u;
    uint32_t value_18 = 0u | 0u;
    uint32_t value_20 = value_14 | 0u;
    const uint32_t arguments_18[4] = { value_17, value_18, value_20, in->base.registers.a3 };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x08963ea4u, 0x0889daa0u, sp, arguments_18, &returned_18);
    uint32_t value_21 = memory->read(memory->context, value_3 + (196u), 4u);
    uint32_t value_22 = 0u | 0x1u;
    uint32_t value_24 = value_14 | 0u;
    const uint32_t arguments_22[4] = { value_21, value_22, value_24, returned_18.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x08963ea4u, 0x0889dab0u, sp, arguments_22, &returned_22);
    uint32_t value_25 = (memory->read(memory->context, value_3 + (37u), 1u) & 0xffu);
    uint32_t value_26 = value_25 << 3u;
    uint32_t value_27 = value_26 + value_10;
    uint32_t value_28 = ((memory->read(memory->context, value_27 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_29 = ((memory->read(memory->context, value_27 + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_30 = value_3 + value_28;
    uint32_t value_32 = memory->read(memory->context, value_27 + (4u), 4u);
    int take_branch_71 = value_29 == 0u;
    uint32_t value_73 = value_30 | 0u;
    if (take_branch_71) {
        uint32_t target_81 = value_32;
        uint32_t value_83 = value_73 | 0u;
        const uint32_t arguments_81[4] = { value_83, value_30, value_73, returned_22.a3 };
        mhx_call_registers returned_81;
        environment->call(memory->context, target_81, 0x0889db9cu, sp, arguments_81, &returned_81);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return returned_81.v0;
    }
    uint32_t value_74 = value_30 + value_32;
    uint32_t value_75 = memory->read(memory->context, value_74 + (0u), 4u);
    uint32_t value_76 = value_29 << 3u;
    uint32_t value_77 = value_75 + value_76;
    uint32_t value_78 = ((memory->read(memory->context, value_77 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_79 = memory->read(memory->context, value_77 + (4u), 4u);
    uint32_t value_81 = value_30 + value_78;
    uint32_t target_81 = value_79;
    uint32_t value_83 = value_81 | 0u;
    const uint32_t arguments_81[4] = { value_83, value_30, value_81, returned_22.a3 };
    mhx_call_registers returned_81;
    environment->call(memory->context, target_81, 0x0889db9cu, sp, arguments_81, &returned_81);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return returned_81.v0;
}

uint32_t mhx_0892aab0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, gpr[16]);
    gpr[5] = gpr[5] & 0x2u;
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    int take_branch_5 = gpr[5] == 0u;
    if (take_branch_5) {
        fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
        goto block_15;
    }
    gpr[5] = memory->read(memory->context, gpr[4] + (112u), 4u);
    int take_branch_8 = gpr[5] == 0u;
    if (take_branch_8) {
        fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
        goto block_15;
    }
    gpr[6] = memory->read(memory->context, gpr[4] + (116u), 4u);
    gpr[5] = memory->read(memory->context, gpr[5] + (8u), 4u);
    int take_branch_12 = gpr[6] == gpr[5];
    if (take_branch_12) {
        goto block_71;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    block_15: ;
    gpr[5] = 0x40a00000u;
    fpr[13] = gpr[5];
    gpr[6] = 0x08a20000u;
    gpr[5] = memory->read(memory->context, gpr[6] + (31232u), 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[14] = memory->read(memory->context, gpr[5] + 0x154u, 4u);
    fpr[15] = memory->read(memory->context, gpr[5] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[14]));
    condition = mhx_float32(fpr[15]) < mhx_float32(fpr[12]);
    int take_branch_25 = condition != 0u;
    if (take_branch_25) {
        goto block_71;
    }
    fpr[13] = memory->read(memory->context, gpr[5] + 0x30u, 4u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_31 = condition != 0u;
    if (take_branch_31) {
        goto block_71;
    }
    fpr[14] = memory->read(memory->context, gpr[5] + 0x158u, 4u);
    gpr[5] = 0x41f00000u;
    fpr[15] = gpr[5];
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) + mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[15]));
    condition = mhx_float32(fpr[13]) <= mhx_float32(fpr[12]);
    int take_branch_40 = condition == 0u;
    if (take_branch_40) {
        goto block_71;
    }
    memory->write(memory->context, sp + 0x10u, 4u, gpr[4]);
    gpr[16] = 0u | 0x1u;
    gpr[5] = 0u | 0x1u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0892ab70u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x0880701cu, 0x0892ab70u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[4] + 0x25u, 1u, gpr[16] & 0xffu);
    gpr[31] = 0x0892ab84u;
    gpr[5] = gpr[5] + (18u);
    const uint32_t arguments_51[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_51;
    mhx_floating_registers floating_in_51;
    memcpy(floating_in_51.fpr, fpr, sizeof fpr);
    floating_in_51.condition = condition;
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x08804544u, 0x0892ab84u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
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
    gpr[4] = 0x08a20000u;
    gpr[31] = 0x0892ab90u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x0883fe00u, 0x0892ab90u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    gpr[4] = 0x089f0000u;
    gpr[16] = gpr[4] + (10752u);
    gpr[31] = 0x0892aba0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    mhx_floating_registers floating_in_58;
    memcpy(floating_in_58.fpr, fpr, sizeof fpr);
    floating_in_58.condition = condition;
    mhx_floating_return floating_out_58;
    environment->call(memory->context, 0x088187e8u, 0x0892aba0u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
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
    gpr[31] = 0x0892aba8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08818854u, 0x0892aba8u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    gpr[31] = 0x0892abb0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_62[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_62;
    mhx_floating_registers floating_in_62;
    memcpy(floating_in_62.fpr, fpr, sizeof fpr);
    floating_in_62.condition = condition;
    mhx_floating_return floating_out_62;
    environment->call(memory->context, 0x088188d0u, 0x0892abb0u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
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
    gpr[4] = memory->read(memory->context, sp + (16u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    gpr[5] = gpr[5] & 0x10u;
    int take_branch_67 = gpr[5] == 0u;
    if (take_branch_67) {
        goto block_71;
    }
    gpr[31] = 0x0892abccu;
    gpr[4] = (memory->read(memory->context, gpr[4] + (109u), 1u) & 0xffu);
    const uint32_t arguments_69[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_69;
    mhx_floating_registers floating_in_69;
    memcpy(floating_in_69.fpr, fpr, sizeof fpr);
    floating_in_69.condition = condition;
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x0892a8b4u, 0x0892abccu, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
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
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08918000(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 304u;
    memory->write(memory->context, sp + 272u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 280u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 284u, 4u, in->saved[3]);
    uint32_t value_5 = in->base.registers.a1 | 0u;
    uint32_t value_6 = in->base.registers.a2 | 0u;
    uint32_t value_7 = sp + (16u);
    memory->write(memory->context, sp + 276u, 4u, in->saved[1]);
    uint32_t value_9 = 0x089b0000u;
    uint32_t value_10 = in->base.registers.a3 | 0u;
    uint32_t value_11 = value_7 | 0u;
    uint32_t value_12 = 0u | 0x2u;
    memory->write(memory->context, sp + 288u, 4u, in->base.ra);
    uint32_t value_15 = value_9 - 30480u;
    const uint32_t arguments_13[4] = { value_11, value_15, value_12, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x0898c5f4u, 0x0891803cu, sp, arguments_13, &returned_13);
    uint32_t value_16 = 0x089b0000u;
    uint32_t value_17 = value_7 | 0u;
    uint32_t value_19 = value_16 - 30476u;
    const uint32_t arguments_17[4] = { value_17, value_19, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_17;
    environment->call(memory->context, 0x0898c668u, 0x0891804cu, sp, arguments_17, &returned_17);
    int take_branch_19 = (value_5 ^ 0x80000000u) >= 0x80000000u;
    uint32_t value_21 = 0x089b0000u;
    if (take_branch_19) {
        uint32_t value_27 = value_7 | 0u;
        uint32_t value_29 = value_21 + (22600u);
        const uint32_t arguments_27[4] = { value_27, value_29, returned_17.a2, returned_17.a3 };
        mhx_call_registers returned_27;
        environment->call(memory->context, 0x0898c668u, 0x08918074u, sp, arguments_27, &returned_27);
        int take_branch_29 = value_10 == 0u;
        uint32_t value_31 = value_7 | 0u;
        if (take_branch_29) {
            uint32_t value_38 = 0u - 1u;
            uint32_t value_39 = 0u | 0x1u;
            uint32_t value_41 = 0u | 0u;
            const uint32_t arguments_39[4] = { value_31, value_39, value_41, returned_27.a3 };
            mhx_call_registers returned_39;
            environment->call(memory->context, 0x089a5360u, 0x089180a4u, sp, arguments_39, &returned_39);
            uint32_t value_42 = returned_39.v0 | 0u;
            int take_branch_42 = (value_42 ^ 0x80000000u) < 0x80000000u;
            uint32_t value_44 = value_38 | 0u;
            if (take_branch_42) {
                (void)memory->read(memory->context, sp + 272u, 4u);
                (void)memory->read(memory->context, sp + 276u, 4u);
                (void)memory->read(memory->context, sp + 280u, 4u);
                (void)memory->read(memory->context, sp + 284u, 4u);
                (void)memory->read(memory->context, sp + 288u, 4u);
                return value_44;
            }
            uint32_t value_45 = 0u - 1u;
            uint32_t value_47 = value_42 | 0u;
            const uint32_t arguments_45[4] = { value_47, returned_39.a1, returned_39.a2, returned_39.a3 };
            mhx_call_registers returned_45;
            environment->call(memory->context, 0x08917754u, 0x089180bcu, sp, arguments_45, &returned_45);
            uint32_t value_48 = 0x089b0000u;
            uint32_t value_49 = memory->read(memory->context, value_48 + (22644u), 4u);
            uint32_t value_50 = memory->read(memory->context, value_48 + (22640u), 4u);
            uint32_t value_51 = returned_45.v1 ^ value_49;
            uint32_t value_52 = value_51 < 0x00000001u;
            uint32_t value_53 = returned_45.v0 < value_50;
            uint32_t value_54 = (returned_45.v1 ^ 0x80000000u) < (value_49 ^ 0x80000000u);
            uint32_t value_55 = value_52 & value_53;
            uint32_t value_56 = value_55 | value_54;
            int take_branch_56 = value_56 == 0u;
            if (take_branch_56) {
                uint32_t value_58 = value_42 | 0u;
                uint32_t value_59 = value_58 | 0u;
                (void)memory->read(memory->context, sp + 272u, 4u);
                (void)memory->read(memory->context, sp + 276u, 4u);
                (void)memory->read(memory->context, sp + 280u, 4u);
                (void)memory->read(memory->context, sp + 284u, 4u);
                (void)memory->read(memory->context, sp + 288u, 4u);
                return value_59;
            }
            uint32_t value_59 = value_45 | 0u;
            (void)memory->read(memory->context, sp + 272u, 4u);
            (void)memory->read(memory->context, sp + 276u, 4u);
            (void)memory->read(memory->context, sp + 280u, 4u);
            (void)memory->read(memory->context, sp + 284u, 4u);
            (void)memory->read(memory->context, sp + 288u, 4u);
            return value_59;
        }
        uint32_t value_32 = value_7 | 0u;
        uint32_t value_33 = 0u | 0x1u;
        uint32_t value_35 = 0u | 0u;
        const uint32_t arguments_33[4] = { value_32, value_33, value_35, returned_27.a3 };
        mhx_call_registers returned_33;
        environment->call(memory->context, 0x089a5358u, 0x0891808cu, sp, arguments_33, &returned_33);
        (void)memory->read(memory->context, sp + 272u, 4u);
        (void)memory->read(memory->context, sp + 276u, 4u);
        (void)memory->read(memory->context, sp + 280u, 4u);
        (void)memory->read(memory->context, sp + 284u, 4u);
        (void)memory->read(memory->context, sp + 288u, 4u);
        return returned_33.v0;
    }
    uint32_t value_22 = value_7 | 0u;
    uint32_t value_24 = value_6 | 0u;
    const uint32_t arguments_22[4] = { value_22, value_24, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_22;
    environment->call(memory->context, 0x0898c668u, 0x08918060u, sp, arguments_22, &returned_22);
    int take_branch_29 = value_10 == 0u;
    uint32_t value_31 = value_7 | 0u;
    if (take_branch_29) {
        uint32_t value_38 = 0u - 1u;
        uint32_t value_39 = 0u | 0x1u;
        uint32_t value_41 = 0u | 0u;
        const uint32_t arguments_39[4] = { value_31, value_39, value_41, returned_22.a3 };
        mhx_call_registers returned_39;
        environment->call(memory->context, 0x089a5360u, 0x089180a4u, sp, arguments_39, &returned_39);
        uint32_t value_42 = returned_39.v0 | 0u;
        int take_branch_42 = (value_42 ^ 0x80000000u) < 0x80000000u;
        uint32_t value_44 = value_38 | 0u;
        if (take_branch_42) {
            (void)memory->read(memory->context, sp + 272u, 4u);
            (void)memory->read(memory->context, sp + 276u, 4u);
            (void)memory->read(memory->context, sp + 280u, 4u);
            (void)memory->read(memory->context, sp + 284u, 4u);
            (void)memory->read(memory->context, sp + 288u, 4u);
            return value_44;
        }
        uint32_t value_45 = 0u - 1u;
        uint32_t value_47 = value_42 | 0u;
        const uint32_t arguments_45[4] = { value_47, returned_39.a1, returned_39.a2, returned_39.a3 };
        mhx_call_registers returned_45;
        environment->call(memory->context, 0x08917754u, 0x089180bcu, sp, arguments_45, &returned_45);
        uint32_t value_48 = 0x089b0000u;
        uint32_t value_49 = memory->read(memory->context, value_48 + (22644u), 4u);
        uint32_t value_50 = memory->read(memory->context, value_48 + (22640u), 4u);
        uint32_t value_51 = returned_45.v1 ^ value_49;
        uint32_t value_52 = value_51 < 0x00000001u;
        uint32_t value_53 = returned_45.v0 < value_50;
        uint32_t value_54 = (returned_45.v1 ^ 0x80000000u) < (value_49 ^ 0x80000000u);
        uint32_t value_55 = value_52 & value_53;
        uint32_t value_56 = value_55 | value_54;
        int take_branch_56 = value_56 == 0u;
        if (take_branch_56) {
            uint32_t value_58 = value_42 | 0u;
            uint32_t value_59 = value_58 | 0u;
            (void)memory->read(memory->context, sp + 272u, 4u);
            (void)memory->read(memory->context, sp + 276u, 4u);
            (void)memory->read(memory->context, sp + 280u, 4u);
            (void)memory->read(memory->context, sp + 284u, 4u);
            (void)memory->read(memory->context, sp + 288u, 4u);
            return value_59;
        }
        uint32_t value_59 = value_45 | 0u;
        (void)memory->read(memory->context, sp + 272u, 4u);
        (void)memory->read(memory->context, sp + 276u, 4u);
        (void)memory->read(memory->context, sp + 280u, 4u);
        (void)memory->read(memory->context, sp + 284u, 4u);
        (void)memory->read(memory->context, sp + 288u, 4u);
        return value_59;
    }
    uint32_t value_32 = value_7 | 0u;
    uint32_t value_33 = 0u | 0x1u;
    uint32_t value_35 = 0u | 0u;
    const uint32_t arguments_33[4] = { value_32, value_33, value_35, returned_22.a3 };
    mhx_call_registers returned_33;
    environment->call(memory->context, 0x089a5358u, 0x0891808cu, sp, arguments_33, &returned_33);
    (void)memory->read(memory->context, sp + 272u, 4u);
    (void)memory->read(memory->context, sp + 276u, 4u);
    (void)memory->read(memory->context, sp + 280u, 4u);
    (void)memory->read(memory->context, sp + 284u, 4u);
    (void)memory->read(memory->context, sp + 288u, 4u);
    return returned_33.v0;
}

uint32_t mhx_088389d0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x08838a08u;
    gpr[5] = 0u | 0x1du;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0883fa20u, 0x08838a08u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (984u), 1u) & 0xffu);
    gpr[17] = 0x08a20000u;
    gpr[5] = 0u | 0x2u;
    int take_branch_17 = gpr[4] != gpr[5];
    gpr[17] = gpr[17] + (30784u);
    if (take_branch_17) {
        goto block_38;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = 0u;
    fpr[14] = memory->read(memory->context, gpr[17] + 0x130u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[14]);
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[18] = sp + (16u);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[13]);
    gpr[4] = 0u | 0x69u;
    gpr[31] = 0x08838a48u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0894dd34u, 0x08838a48u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = 0u | 0x14u;
    gpr[31] = 0x08838a58u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0894d068u, 0x08838a58u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08838a68u;
    gpr[5] = gpr[5] + (88u);
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08804544u, 0x08838a68u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[17] + (13u), 1u) & 0xffu);
    int take_branch_40 = gpr[5] != 0u;
    gpr[4] = gpr[4] + (56u);
    if (take_branch_40) {
        goto block_53;
    }
    gpr[18] = gpr[4] | 0u;
    gpr[5] = ((memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[17] + (56u);
    gpr[31] = 0x08838a8cu;
    gpr[16] = gpr[16] + gpr[5];
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08922efcu, 0x08838a8cu, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[6] = memory->read(memory->context, gpr[18] + (4u), 4u);
    gpr[5] = gpr[2] & 0x1u;
    uint32_t target_49 = gpr[6];
    gpr[31] = 0x08838a9cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, target_49, 0x08838a9cu, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    goto block_58;
    block_53: ;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[4] = gpr[16] + gpr[5];
    uint32_t target_56 = gpr[6];
    gpr[31] = 0x08838ab8u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, target_56, 0x08838ab8u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    block_58: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0883ac6c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[5] & 0xffu);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x0883aca4u;
    gpr[5] = 0u | 0x1du;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0883fa20u, 0x0883aca4u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (984u), 1u) & 0xffu);
    gpr[17] = 0x08a20000u;
    gpr[5] = 0u | 0x2u;
    int take_branch_17 = gpr[4] != gpr[5];
    gpr[17] = gpr[17] + (30784u);
    if (take_branch_17) {
        goto block_38;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[13] = 0u;
    fpr[14] = memory->read(memory->context, gpr[17] + 0x130u, 4u);
    memory->write(memory->context, sp + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, sp + 0x14u, 4u, fpr[14]);
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[18] = sp + (16u);
    memory->write(memory->context, sp + 0x18u, 4u, fpr[13]);
    gpr[4] = 0u | 0x69u;
    gpr[31] = 0x0883ace4u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0894dd34u, 0x0883ace4u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = 0u | 0x14u;
    gpr[31] = 0x0883acf4u;
    gpr[5] = gpr[18] | 0u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0894d068u, 0x0883acf4u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[5] = 0x00010000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0883ad04u;
    gpr[5] = gpr[5] + (88u);
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x08804544u, 0x0883ad04u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (176u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[17] + (13u), 1u) & 0xffu);
    int take_branch_40 = gpr[5] != 0u;
    gpr[4] = gpr[4] + (56u);
    if (take_branch_40) {
        goto block_53;
    }
    gpr[18] = gpr[4] | 0u;
    gpr[5] = ((memory->read(memory->context, gpr[18] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[17] + (56u);
    gpr[31] = 0x0883ad28u;
    gpr[16] = gpr[16] + gpr[5];
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08922efcu, 0x0883ad28u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    gpr[6] = memory->read(memory->context, gpr[18] + (4u), 4u);
    gpr[5] = gpr[2] & 0x1u;
    uint32_t target_49 = gpr[6];
    gpr[31] = 0x0883ad38u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, target_49, 0x0883ad38u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    goto block_58;
    block_53: ;
    gpr[5] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[4] = gpr[16] + gpr[5];
    uint32_t target_56 = gpr[6];
    gpr[31] = 0x0883ad54u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_56[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_56;
    mhx_floating_registers floating_in_56;
    memcpy(floating_in_56.fpr, fpr, sizeof fpr);
    floating_in_56.condition = condition;
    mhx_floating_return floating_out_56;
    environment->call(memory->context, target_56, 0x0883ad54u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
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
    block_58: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088a9438(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        int take_branch_11 = value_7 != 0u;
        if (take_branch_11) {
            uint32_t value_13 = (memory->read(memory->context, value_3 + (219u), 1u) & 0xffu);
            int take_branch_53 = value_13 == 0u;
            if (take_branch_53) {
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                return in->base.base.registers.v0;
            }
            uint32_t value_57 = value_3 | 0u;
            const uint32_t arguments_55[4] = { value_57, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
            mhx_call_registers returned_55;
            const mhx_floating_registers floating_in_55 = {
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
            mhx_floating_return floating_out_55;
            environment->call(memory->context, 0x088a927cu, 0x088a951cu, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            in->floating.fpr[0] = floating_out_55.fpr[0];
            in->floating.fpr[1] = floating_out_55.fpr[1];
            in->floating.fpr[2] = floating_out_55.fpr[2];
            in->floating.fpr[3] = floating_out_55.fpr[3];
            in->floating.fpr[4] = floating_out_55.fpr[4];
            in->floating.fpr[5] = floating_out_55.fpr[5];
            in->floating.fpr[6] = floating_out_55.fpr[6];
            in->floating.fpr[7] = floating_out_55.fpr[7];
            in->floating.fpr[8] = floating_out_55.fpr[8];
            in->floating.fpr[9] = floating_out_55.fpr[9];
            in->floating.fpr[10] = floating_out_55.fpr[10];
            in->floating.fpr[11] = floating_out_55.fpr[11];
            in->floating.fpr[12] = floating_out_55.fpr[12];
            in->floating.fpr[13] = floating_out_55.fpr[13];
            in->floating.fpr[14] = floating_out_55.fpr[14];
            in->floating.fpr[15] = floating_out_55.fpr[15];
            in->floating.fpr[16] = floating_out_55.fpr[16];
            in->floating.fpr[17] = floating_out_55.fpr[17];
            in->floating.fpr[18] = floating_out_55.fpr[18];
            in->floating.fpr[19] = floating_out_55.fpr[19];
            in->floating.condition = floating_out_55.condition;
            return returned_55.v0;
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
    uint32_t value_17 = value_3 | 0u;
    const uint32_t arguments_15[4] = { value_17, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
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
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x088040d8u, 0x088a947cu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_19 = value_3 | 0u;
    const uint32_t arguments_17[4] = { value_19, returned_15.a1, returned_15.a2, returned_15.a3 };
    mhx_call_registers returned_17;
    const mhx_floating_registers floating_in_17 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            floating_out_15.fpr[12], floating_out_15.fpr[13], floating_out_15.fpr[14], floating_out_15.fpr[15],
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x0880e1d0u, 0x088a9484u, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
    uint32_t value_20 = ((memory->read(memory->context, value_3 + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_21 = value_20 & 0x2u;
    int take_branch_21 = value_21 == 0u;
    uint32_t value_23 = 0x00030000u;
    if (take_branch_21) {
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        in->floating.fpr[0] = floating_out_17.fpr[0];
        in->floating.fpr[1] = floating_out_17.fpr[1];
        in->floating.fpr[2] = floating_out_17.fpr[2];
        in->floating.fpr[3] = floating_out_17.fpr[3];
        in->floating.fpr[4] = floating_out_17.fpr[4];
        in->floating.fpr[5] = floating_out_17.fpr[5];
        in->floating.fpr[6] = floating_out_17.fpr[6];
        in->floating.fpr[7] = floating_out_17.fpr[7];
        in->floating.fpr[8] = floating_out_17.fpr[8];
        in->floating.fpr[9] = floating_out_17.fpr[9];
        in->floating.fpr[10] = floating_out_17.fpr[10];
        in->floating.fpr[11] = floating_out_17.fpr[11];
        in->floating.fpr[12] = floating_out_17.fpr[12];
        in->floating.fpr[13] = floating_out_17.fpr[13];
        in->floating.fpr[14] = floating_out_17.fpr[14];
        in->floating.fpr[15] = floating_out_17.fpr[15];
        in->floating.fpr[16] = floating_out_17.fpr[16];
        in->floating.fpr[17] = floating_out_17.fpr[17];
        in->floating.fpr[18] = floating_out_17.fpr[18];
        in->floating.fpr[19] = floating_out_17.fpr[19];
        in->floating.condition = floating_out_17.condition;
        return returned_17.v0;
    }
    uint32_t value_24 = value_3 | 0u;
    uint32_t value_26 = value_23 + (97u);
    const uint32_t arguments_24[4] = { value_24, value_26, returned_17.a2, returned_17.a3 };
    mhx_call_registers returned_24;
    const mhx_floating_registers floating_in_24 = {
        {
            floating_out_17.fpr[0], floating_out_17.fpr[1], floating_out_17.fpr[2], floating_out_17.fpr[3],
            floating_out_17.fpr[4], floating_out_17.fpr[5], floating_out_17.fpr[6], floating_out_17.fpr[7],
            floating_out_17.fpr[8], floating_out_17.fpr[9], floating_out_17.fpr[10], floating_out_17.fpr[11],
            floating_out_17.fpr[12], floating_out_17.fpr[13], floating_out_17.fpr[14], floating_out_17.fpr[15],
            floating_out_17.fpr[16], floating_out_17.fpr[17], floating_out_17.fpr[18], floating_out_17.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_17.condition,
    };
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08804544u, 0x088a94a0u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
    uint32_t value_27 = 0x00010000u;
    uint32_t value_28 = value_3 | 0u;
    uint32_t value_30 = value_27 + (36u);
    const uint32_t arguments_28[4] = { value_28, value_30, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_28;
    const mhx_floating_registers floating_in_28 = {
        {
            floating_out_24.fpr[0], floating_out_24.fpr[1], floating_out_24.fpr[2], floating_out_24.fpr[3],
            floating_out_24.fpr[4], floating_out_24.fpr[5], floating_out_24.fpr[6], floating_out_24.fpr[7],
            floating_out_24.fpr[8], floating_out_24.fpr[9], floating_out_24.fpr[10], floating_out_24.fpr[11],
            floating_out_24.fpr[12], floating_out_24.fpr[13], floating_out_24.fpr[14], floating_out_24.fpr[15],
            floating_out_24.fpr[16], floating_out_24.fpr[17], floating_out_24.fpr[18], floating_out_24.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_24.condition,
    };
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x08804544u, 0x088a94b0u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
    uint32_t value_31 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_32 = value_3 + (44u);
    uint32_t value_34 = 0u | 0x49u;
    const uint32_t arguments_32[4] = { value_34, value_32, value_31, returned_28.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            floating_out_28.fpr[0], floating_out_28.fpr[1], floating_out_28.fpr[2], floating_out_28.fpr[3],
            floating_out_28.fpr[4], floating_out_28.fpr[5], floating_out_28.fpr[6], floating_out_28.fpr[7],
            floating_out_28.fpr[8], floating_out_28.fpr[9], floating_out_28.fpr[10], floating_out_28.fpr[11],
            floating_out_28.fpr[12], floating_out_28.fpr[13], floating_out_28.fpr[14], floating_out_28.fpr[15],
            floating_out_28.fpr[16], floating_out_28.fpr[17], floating_out_28.fpr[18], floating_out_28.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_28.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0894dd34u, 0x088a94c0u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    uint32_t value_35 = 0x08a20000u;
    uint32_t value_36 = 0u;
    uint32_t value_37 = value_35 + (30784u);
    memory->write(memory->context, value_37 + 0xd0u, 4u, value_36);
    uint32_t value_39 = 0x3f800000u;
    uint32_t value_40 = value_39;
    uint32_t value_41 = 0u | 0x1u;
    uint32_t value_42 = 0x41800000u;
    memory->write(memory->context, value_37 + 0xd4u, 4u, value_40);
    uint32_t value_44 = value_42;
    uint32_t value_45 = 0u | 0x10u;
    memory->write(memory->context, value_37 + 0xd8u, 4u, value_44);
    uint32_t value_47 = value_3 | 0u;
    uint32_t value_49 = 0u | 0x1au;
    const uint32_t arguments_47[4] = { value_47, value_49, value_41, value_45 };
    mhx_call_registers returned_47;
    const mhx_floating_registers floating_in_47 = {
        {
            floating_out_32.fpr[0], floating_out_32.fpr[1], floating_out_32.fpr[2], floating_out_32.fpr[3],
            floating_out_32.fpr[4], floating_out_32.fpr[5], floating_out_32.fpr[6], floating_out_32.fpr[7],
            floating_out_32.fpr[8], floating_out_32.fpr[9], floating_out_32.fpr[10], floating_out_32.fpr[11],
            value_44, floating_out_32.fpr[13], floating_out_32.fpr[14], floating_out_32.fpr[15],
            floating_out_32.fpr[16], floating_out_32.fpr[17], floating_out_32.fpr[18], floating_out_32.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_32.condition,
    };
    mhx_floating_return floating_out_47;
    environment->call(memory->context, 0x0880701cu, 0x088a94fcu, sp, arguments_47, &floating_in_47, &returned_47, &floating_out_47);
    uint32_t value_50 = (memory->read(memory->context, value_3 + (38u), 1u) & 0xffu);
    uint32_t value_51 = value_50 + (1u);
    memory->write(memory->context, value_3 + 0x26u, 1u, value_51 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    in->floating.fpr[0] = floating_out_47.fpr[0];
    in->floating.fpr[1] = floating_out_47.fpr[1];
    in->floating.fpr[2] = floating_out_47.fpr[2];
    in->floating.fpr[3] = floating_out_47.fpr[3];
    in->floating.fpr[4] = floating_out_47.fpr[4];
    in->floating.fpr[5] = floating_out_47.fpr[5];
    in->floating.fpr[6] = floating_out_47.fpr[6];
    in->floating.fpr[7] = floating_out_47.fpr[7];
    in->floating.fpr[8] = floating_out_47.fpr[8];
    in->floating.fpr[9] = floating_out_47.fpr[9];
    in->floating.fpr[10] = floating_out_47.fpr[10];
    in->floating.fpr[11] = floating_out_47.fpr[11];
    in->floating.fpr[12] = floating_out_47.fpr[12];
    in->floating.fpr[13] = floating_out_47.fpr[13];
    in->floating.fpr[14] = floating_out_47.fpr[14];
    in->floating.fpr[15] = floating_out_47.fpr[15];
    in->floating.fpr[16] = floating_out_47.fpr[16];
    in->floating.fpr[17] = floating_out_47.fpr[17];
    in->floating.fpr[18] = floating_out_47.fpr[18];
    in->floating.fpr[19] = floating_out_47.fpr[19];
    in->floating.condition = floating_out_47.condition;
    return returned_47.v0;
}

uint32_t mhx_08845888(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 28u, 4u, gpr[16]);
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    gpr[31] = 0x088458a0u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08804060u, 0x088458a0u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (98u), 2u) & 0xffffu);
    gpr[5] = 0x089f0000u;
    fpr[12] = gpr[4];
    fpr[13] = memory->read(memory->context, gpr[5] + 0xfffff680u, 4u);
    gpr[4] = 0x43800000u;
    fpr[14] = gpr[4];
    fpr[12] = mhx_bits32((float)mhx_signed_word(fpr[12]));
    fpr[13] = mhx_bits32(mhx_float32(fpr[13]) * mhx_float32(fpr[14]));
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) + mhx_float32(fpr[13]));
    fpr[12] = (uint32_t)(int32_t)mhx_float32(fpr[12]);
    gpr[5] = (memory->read(memory->context, gpr[16] + (106u), 1u) & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[17] = sp + (16u);
    gpr[6] = fpr[12];
    int take_branch_20 = gpr[5] != 0u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[6] & 0xffffu);
    if (take_branch_20) {
        goto block_28;
    }
    gpr[6] = 0x41400000u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x088458f0u;
    fpr[12] = gpr[6];
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08926514u, 0x088458f0u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[5] = gpr[16] + (56u);
    goto block_33;
    block_28: ;
    gpr[6] = 0x40e00000u;
    gpr[5] = gpr[17] | 0u;
    gpr[31] = 0x08845908u;
    fpr[12] = gpr[6];
    const uint32_t arguments_30[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_30;
    mhx_floating_registers floating_in_30;
    memcpy(floating_in_30.fpr, fpr, sizeof fpr);
    floating_in_30.condition = condition;
    mhx_floating_return floating_out_30;
    environment->call(memory->context, 0x08926514u, 0x08845908u, sp, arguments_30, &floating_in_30, &returned_30, &floating_out_30);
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
    gpr[5] = gpr[16] + (56u);
    block_33: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08845918u;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880bd9cu, 0x08845918u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
        goto block_46;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (106u), 1u) & 0xffu);
    int take_branch_39 = gpr[4] != 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_39) {
        goto block_44;
    }
    gpr[31] = 0x08845934u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08845a34u, 0x08845934u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[4] = 0u | 0x5u;
    block_44: ;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_46: ;
    gpr[31] = 0x08845948u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x088044dcu, 0x08845948u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08845954u;
    fpr[12] = fpr[0];
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x088041e8u, 0x08845954u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    int take_branch_51 = gpr[2] == 0u;
    gpr[4] = 0u | 0x5u;
    if (take_branch_51) {
        goto block_55;
    }
    memory->write(memory->context, gpr[16] + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_55: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088e45d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[31]);
    gpr[31] = 0x088e45ecu;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    environment->call(memory->context, 0x08807100u, 0x088e45ecu, sp, arguments_4, &returned_4);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (112u), 4u);
    gpr[17] = 0x089b0000u;
    int take_branch_8 = gpr[4] == 0u;
    gpr[17] = gpr[17] + (18340u);
    if (take_branch_8) {
        goto block_12;
    }
    gpr[31] = 0x088e4604u;
    const uint32_t arguments_10[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08946228u, 0x088e4604u, sp, arguments_10, &returned_10);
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
    block_12: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (116u), 4u);
    int take_branch_13 = gpr[4] == 0u;
    if (take_branch_13) {
        gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
        goto block_18;
    }
    gpr[31] = 0x088e4618u;
    const uint32_t arguments_15[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08946228u, 0x088e4618u, sp, arguments_15, &returned_15);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    block_18: ;
    int take_branch_18 = gpr[4] == 0u;
    if (take_branch_18) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
        goto block_23;
    }
    gpr[31] = 0x088e462cu;
    const uint32_t arguments_20[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_20;
    environment->call(memory->context, 0x08946228u, 0x088e462cu, sp, arguments_20, &returned_20);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (37u), 1u) & 0xffu);
    block_23: ;
    gpr[4] = gpr[4] << 3u;
    gpr[17] = gpr[4] + gpr[17];
    gpr[5] = ((memory->read(memory->context, gpr[17] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = ((memory->read(memory->context, gpr[17] + (2u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[16] + gpr[5];
    int take_branch_28 = gpr[4] == 0u;
    gpr[17] = memory->read(memory->context, gpr[17] + (4u), 4u);
    if (take_branch_28) {
        goto block_38;
    }
    gpr[6] = gpr[5] + gpr[17];
    gpr[6] = memory->read(memory->context, gpr[6] + (0u), 4u);
    gpr[4] = gpr[4] << 3u;
    gpr[4] = gpr[6] + gpr[4];
    gpr[6] = ((memory->read(memory->context, gpr[4] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[17] = memory->read(memory->context, gpr[4] + (4u), 4u);
    gpr[5] = gpr[5] + gpr[6];
    goto block_38;
    block_38: ;
    uint32_t target_38 = gpr[17];
    gpr[31] = 0x088e4674u;
    gpr[4] = gpr[5] | 0u;
    const uint32_t arguments_38[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_38;
    environment->call(memory->context, target_38, 0x088e4674u, sp, arguments_38, &returned_38);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[16] + (152u), 2u) & 0xffffu);
    gpr[4] = memory->read(memory->context, gpr[4] + (128u), 4u);
    gpr[5] = ((gpr[5] ^ 0x80000000u) >> 4u) - (0x80000000u >> 4u);
    gpr[6] = gpr[5] << 16u;
    gpr[4] = gpr[4] + (1120u);
    gpr[6] = ((gpr[6] ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    gpr[31] = 0x088e4698u;
    gpr[5] = gpr[4] | 0u;
    const uint32_t arguments_47[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_47;
    environment->call(memory->context, 0x08927d68u, 0x088e4698u, sp, arguments_47, &returned_47);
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
    gpr[31] = 0x088e46a0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    environment->call(memory->context, 0x088e38f0u, 0x088e46a0u, sp, arguments_49, &returned_49);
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
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return gpr[2];
}

uint32_t mhx_0884f080(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 36u, 4u, gpr[18]);
    gpr[16] = gpr[4] | 0u;
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, sp + 32u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    gpr[31] = 0x0884f0a4u;
    gpr[4] = 0u | 0x340u;
    const uint32_t arguments_7[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_7;
    mhx_floating_registers floating_in_7;
    memcpy(floating_in_7.fpr, fpr, sizeof fpr);
    floating_in_7.condition = condition;
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x0880bde8u, 0x0884f0a4u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_10 = gpr[17] == 0u;
    if (take_branch_10) {
        gpr[17] = gpr[18] | 0u;
        goto block_24;
    }
    gpr[31] = 0x0884f0b8u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x0880cd58u, 0x0884f0b8u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 19856u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[17] + 0x330u, 4u, 0u);
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, gpr[17] + 0x32cu, 4u, 0u);
    gpr[4] = gpr[4] - 17792u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    gpr[17] = gpr[18] | 0u;
    block_24: ;
    int take_branch_24 = gpr[17] == 0u;
    gpr[18] = 0u | 0x0u;
    if (take_branch_24) {
        goto block_37;
    }
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[17] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    block_37: ;
    gpr[31] = 0x0884f11cu;
    gpr[4] = 0u | 0x340u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x0880bde8u, 0x0884f11cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    int take_branch_40 = gpr[17] == 0u;
    if (take_branch_40) {
        gpr[17] = gpr[18] | 0u;
        goto block_54;
    }
    gpr[31] = 0x0884f130u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_42[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_42;
    mhx_floating_registers floating_in_42;
    memcpy(floating_in_42.fpr, fpr, sizeof fpr);
    floating_in_42.condition = condition;
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x0880cd58u, 0x0884f130u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    memcpy(fpr, floating_out_42.fpr, sizeof floating_out_42.fpr);
    condition = floating_out_42.condition;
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 19856u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[17] + 0x330u, 4u, 0u);
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, gpr[17] + 0x32cu, 4u, 0u);
    gpr[4] = gpr[4] - 17792u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    gpr[17] = gpr[18] | 0u;
    block_54: ;
    int take_branch_54 = gpr[17] == 0u;
    gpr[18] = 0u | 0x0u;
    if (take_branch_54) {
        goto block_83;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    gpr[6] = 0x41300000u;
    gpr[4] = gpr[4] + (20480u);
    fpr[12] = gpr[6];
    gpr[5] = sp + (16u);
    gpr[31] = 0x0884f17cu;
    gpr[4] = gpr[4] & 0xffffu;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08926514u, 0x0884f17cu, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[17] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    fpr[15] = memory->read(memory->context, gpr[17] + 0x2cu, 4u);
    fpr[16] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[17] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x30u, 4u, fpr[12]);
    gpr[18] = 0u | 0x0u;
    block_83: ;
    gpr[31] = 0x0884f1d4u;
    gpr[4] = 0u | 0x340u;
    const uint32_t arguments_83[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_83;
    mhx_floating_registers floating_in_83;
    memcpy(floating_in_83.fpr, fpr, sizeof fpr);
    floating_in_83.condition = condition;
    mhx_floating_return floating_out_83;
    environment->call(memory->context, 0x0880bde8u, 0x0884f1d4u, sp, arguments_83, &floating_in_83, &returned_83, &floating_out_83);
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
    gpr[17] = gpr[2] | 0u;
    int take_branch_86 = gpr[17] == 0u;
    if (take_branch_86) {
        gpr[17] = gpr[18] | 0u;
        goto block_100;
    }
    gpr[31] = 0x0884f1e8u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    mhx_floating_registers floating_in_88;
    memcpy(floating_in_88.fpr, fpr, sizeof fpr);
    floating_in_88.condition = condition;
    mhx_floating_return floating_out_88;
    environment->call(memory->context, 0x0880cd58u, 0x0884f1e8u, sp, arguments_88, &floating_in_88, &returned_88, &floating_out_88);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 19856u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[17] + 0x330u, 4u, 0u);
    gpr[4] = 0x089d0000u;
    memory->write(memory->context, gpr[17] + 0x32cu, 4u, 0u);
    gpr[4] = gpr[4] - 17792u;
    memory->write(memory->context, gpr[17] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[17] | 0u;
    gpr[17] = gpr[18] | 0u;
    block_100: ;
    int take_branch_100 = gpr[17] == 0u;
    if (take_branch_100) {
        goto block_128;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    gpr[6] = 0x41300000u;
    gpr[4] = gpr[4] - 20480u;
    fpr[12] = gpr[6];
    gpr[5] = sp + (16u);
    gpr[31] = 0x0884f234u;
    gpr[4] = gpr[4] & 0xffffu;
    const uint32_t arguments_107[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_107;
    mhx_floating_registers floating_in_107;
    memcpy(floating_in_107.fpr, fpr, sizeof fpr);
    floating_in_107.condition = condition;
    mhx_floating_return floating_out_107;
    environment->call(memory->context, 0x08926514u, 0x0884f234u, sp, arguments_107, &floating_in_107, &returned_107, &floating_out_107);
    memcpy(fpr, floating_out_107.fpr, sizeof floating_out_107.fpr);
    condition = floating_out_107.condition;
    gpr[1] = returned_107.at;
    gpr[2] = returned_107.v0;
    gpr[3] = returned_107.v1;
    gpr[4] = returned_107.a0;
    gpr[5] = returned_107.a1;
    gpr[6] = returned_107.a2;
    gpr[7] = returned_107.a3;
    gpr[8] = returned_107.t0;
    gpr[9] = returned_107.t1;
    gpr[10] = returned_107.t2;
    gpr[11] = returned_107.t3;
    gpr[12] = returned_107.t4;
    gpr[13] = returned_107.t5;
    gpr[14] = returned_107.t6;
    gpr[15] = returned_107.t7;
    gpr[24] = returned_107.t8;
    gpr[25] = returned_107.t9;
    gpr[4] = gpr[16] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[17] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    fpr[15] = memory->read(memory->context, gpr[17] + 0x2cu, 4u);
    fpr[16] = memory->read(memory->context, sp + 0x10u, 4u);
    fpr[17] = memory->read(memory->context, gpr[17] + 0x30u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[15]) + mhx_float32(fpr[16]));
    memory->write(memory->context, gpr[17] + 0x2cu, 4u, fpr[12]);
    fpr[12] = memory->read(memory->context, sp + 0x14u, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[17]) + mhx_float32(fpr[12]));
    memory->write(memory->context, gpr[17] + 0x30u, 4u, fpr[12]);
    block_128: ;
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884c754(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0xacu, 4u, 0u);
    memory->write(memory->context, sp + 64u, 4u, gpr[19]);
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, 0u);
    gpr[19] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[22]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    memory->write(memory->context, sp + 68u, 4u, gpr[20]);
    memory->write(memory->context, sp + 72u, 4u, gpr[31]);
    gpr[31] = 0x0884c790u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x088052c8u, 0x0884c790u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[20] = gpr[2] | 0u;
    gpr[18] = 0u | 0x1u;
    int take_branch_17 = gpr[20] == 0u;
    gpr[17] = 0u | 0xc000u;
    if (take_branch_17) {
        goto block_25;
    }
    gpr[31] = 0x0884c7a8u;
    gpr[4] = gpr[20] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x088074acu, 0x0884c7a8u, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 18272u;
    memory->write(memory->context, gpr[20] + 0xb0u, 4u, gpr[4]);
    gpr[19] = gpr[20] | 0u;
    block_25: ;
    int take_branch_25 = gpr[19] == 0u;
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, gpr[19]);
    if (take_branch_25) {
        goto block_37;
    }
    memory->write(memory->context, gpr[19] + 0xacu, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[6] = 0u | 0x2u;
    memory->write(memory->context, gpr[5] + 0xa8u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0xa0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x6bu, 1u, gpr[6] & 0xffu);
    block_37: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[18] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884c7fcu;
    gpr[5] = 0u | 0x2206u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08806a34u, 0x0884c7fcu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_44 = gpr[4] != gpr[5];
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[17] & 0xffffu);
    if (take_branch_44) {
        goto block_51;
    }
    gpr[4] = 0x40800000u;
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[17] & 0xffffu);
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    goto block_56;
    block_51: ;
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0xc0800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    block_56: ;
    fpr[20] = 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[20]);
    fpr[13] = fpr[20];
    memory->write(memory->context, sp + 0x28u, 4u, fpr[20]);
    fpr[14] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[20];
    gpr[7] = 0x40600000u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[22] = gpr[7];
    gpr[5] = gpr[16] + (708u);
    fpr[12] = fpr[22];
    gpr[6] = sp + (32u);
    gpr[31] = 0x0884c874u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x0880dc3cu, 0x0884c874u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    fpr[12] = fpr[22];
    gpr[31] = 0x0884c884u;
    gpr[5] = gpr[16] + (68u);
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x08926514u, 0x0884c884u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[18] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[18] & 0xffu);
    gpr[4] = 0u | 0x25u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[20]);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[17] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (807u), 1u) & 0xffu);
    memory->write(memory->context, gpr[4] + 0x326u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = gpr[5] + (80u);
    gpr[6] = ((memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (4u), 4u);
    uint32_t target_90 = gpr[5];
    gpr[31] = 0x0884c8c4u;
    gpr[4] = gpr[4] + gpr[6];
    const uint32_t arguments_90[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_90;
    mhx_floating_registers floating_in_90;
    memcpy(floating_in_90.fpr, fpr, sizeof fpr);
    floating_in_90.condition = condition;
    mhx_floating_return floating_out_90;
    environment->call(memory->context, target_90, 0x0884c8c4u, sp, arguments_90, &floating_in_90, &returned_90, &floating_out_90);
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
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884c8d4u;
    gpr[5] = gpr[5] + (81u);
    const uint32_t arguments_94[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_94;
    mhx_floating_registers floating_in_94;
    memcpy(floating_in_94.fpr, fpr, sizeof fpr);
    floating_in_94.condition = condition;
    mhx_floating_return floating_out_94;
    environment->call(memory->context, 0x08804544u, 0x0884c8d4u, sp, arguments_94, &floating_in_94, &returned_94, &floating_out_94);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    gpr[4] = 0x089f0000u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = gpr[16] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    gpr[31] = 0x0884c904u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    const uint32_t arguments_106[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_106;
    mhx_floating_registers floating_in_106;
    memcpy(floating_in_106.fpr, fpr, sizeof fpr);
    floating_in_106.condition = condition;
    mhx_floating_return floating_out_106;
    environment->call(memory->context, 0x0884c92cu, 0x0884c904u, sp, arguments_106, &floating_in_106, &returned_106, &floating_out_106);
    memcpy(fpr, floating_out_106.fpr, sizeof floating_out_106.fpr);
    condition = floating_out_106.condition;
    gpr[1] = returned_106.at;
    gpr[2] = returned_106.v0;
    gpr[3] = returned_106.v1;
    gpr[4] = returned_106.a0;
    gpr[5] = returned_106.a1;
    gpr[6] = returned_106.a2;
    gpr[7] = returned_106.a3;
    gpr[8] = returned_106.t0;
    gpr[9] = returned_106.t1;
    gpr[10] = returned_106.t2;
    gpr[11] = returned_106.t3;
    gpr[12] = returned_106.t4;
    gpr[13] = returned_106.t5;
    gpr[14] = returned_106.t6;
    gpr[15] = returned_106.t7;
    gpr[24] = returned_106.t8;
    gpr[25] = returned_106.t9;
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x30u, 4u);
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

uint32_t mhx_0884cd08(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0xacu, 4u, 0u);
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, 0u);
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[22]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 64u, 4u, gpr[19]);
    memory->write(memory->context, sp + 68u, 4u, gpr[31]);
    gpr[31] = 0x0884cd40u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088052c8u, 0x0884cd40u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = 0x40800000u;
    gpr[19] = gpr[2] | 0u;
    fpr[20] = gpr[4];
    int take_branch_17 = gpr[19] == 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_17) {
        goto block_25;
    }
    gpr[31] = 0x0884cd5cu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x088074acu, 0x0884cd5cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 18272u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[19] | 0u;
    block_25: ;
    int take_branch_25 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, gpr[18]);
    if (take_branch_25) {
        goto block_37;
    }
    memory->write(memory->context, gpr[18] + 0xacu, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[6] = 0u | 0x3u;
    memory->write(memory->context, gpr[5] + 0xa8u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0xa0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x6bu, 1u, gpr[6] & 0xffu);
    block_37: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884cdb0u;
    gpr[5] = 0u | 0x2206u;
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x08806a34u, 0x0884cdb0u, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_44 = gpr[4] != gpr[5];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    if (take_branch_44) {
        goto block_50;
    }
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    goto block_55;
    block_50: ;
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0xc0800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    block_55: ;
    fpr[22] = 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    fpr[13] = fpr[22];
    memory->write(memory->context, sp + 0x28u, 4u, fpr[22]);
    fpr[14] = fpr[22];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[22];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[7] = 0x40600000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[7];
    gpr[6] = sp + (32u);
    gpr[31] = 0x0884ce20u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    mhx_floating_registers floating_in_68;
    memcpy(floating_in_68.fpr, fpr, sizeof fpr);
    floating_in_68.condition = condition;
    mhx_floating_return floating_out_68;
    environment->call(memory->context, 0x0880dc3cu, 0x0884ce20u, sp, arguments_68, &floating_in_68, &returned_68, &floating_out_68);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    fpr[12] = fpr[20];
    gpr[31] = 0x0884ce30u;
    gpr[5] = gpr[16] + (68u);
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x08926514u, 0x0884ce30u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[4] = 0u | 0x26u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[22]);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[17] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (807u), 1u) & 0xffu);
    memory->write(memory->context, gpr[4] + 0x326u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = gpr[5] + (80u);
    gpr[6] = ((memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (4u), 4u);
    uint32_t target_88 = gpr[5];
    gpr[31] = 0x0884ce70u;
    gpr[4] = gpr[4] + gpr[6];
    const uint32_t arguments_88[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_88;
    mhx_floating_registers floating_in_88;
    memcpy(floating_in_88.fpr, fpr, sizeof fpr);
    floating_in_88.condition = condition;
    mhx_floating_return floating_out_88;
    environment->call(memory->context, target_88, 0x0884ce70u, sp, arguments_88, &floating_in_88, &returned_88, &floating_out_88);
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
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884ce80u;
    gpr[5] = gpr[5] + (81u);
    const uint32_t arguments_92[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_92;
    mhx_floating_registers floating_in_92;
    memcpy(floating_in_92.fpr, fpr, sizeof fpr);
    floating_in_92.condition = condition;
    mhx_floating_return floating_out_92;
    environment->call(memory->context, 0x08804544u, 0x0884ce80u, sp, arguments_92, &floating_in_92, &returned_92, &floating_out_92);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    gpr[4] = 0x089f0000u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = gpr[16] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    gpr[31] = 0x0884ceb0u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    const uint32_t arguments_104[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_104;
    mhx_floating_registers floating_in_104;
    memcpy(floating_in_104.fpr, fpr, sizeof fpr);
    floating_in_104.condition = condition;
    mhx_floating_return floating_out_104;
    environment->call(memory->context, 0x0884ced4u, 0x0884ceb0u, sp, arguments_104, &floating_in_104, &returned_104, &floating_out_104);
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
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0884bac8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    memory->write(memory->context, gpr[16] + 0xacu, 4u, 0u);
    memory->write(memory->context, sp + 60u, 4u, gpr[18]);
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, 0u);
    gpr[18] = 0u | 0x0u;
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[22]);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    memory->write(memory->context, sp + 64u, 4u, gpr[19]);
    memory->write(memory->context, sp + 68u, 4u, gpr[31]);
    gpr[31] = 0x0884bb00u;
    gpr[4] = 0u | 0x140u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x088052c8u, 0x0884bb00u, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = 0x40800000u;
    gpr[19] = gpr[2] | 0u;
    fpr[20] = gpr[4];
    int take_branch_17 = gpr[19] == 0u;
    gpr[17] = 0u | 0x1u;
    if (take_branch_17) {
        goto block_25;
    }
    gpr[31] = 0x0884bb1cu;
    gpr[4] = gpr[19] | 0u;
    const uint32_t arguments_19[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_19;
    mhx_floating_registers floating_in_19;
    memcpy(floating_in_19.fpr, fpr, sizeof fpr);
    floating_in_19.condition = condition;
    mhx_floating_return floating_out_19;
    environment->call(memory->context, 0x088074acu, 0x0884bb1cu, sp, arguments_19, &floating_in_19, &returned_19, &floating_out_19);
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
    gpr[4] = 0x089d0000u;
    gpr[4] = gpr[4] - 18272u;
    memory->write(memory->context, gpr[19] + 0xb0u, 4u, gpr[4]);
    gpr[18] = gpr[19] | 0u;
    block_25: ;
    int take_branch_25 = gpr[18] == 0u;
    memory->write(memory->context, gpr[16] + 0xa4u, 4u, gpr[18]);
    if (take_branch_25) {
        goto block_36;
    }
    memory->write(memory->context, gpr[18] + 0xacu, 4u, gpr[16]);
    gpr[4] = memory->read(memory->context, gpr[16] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (164u), 4u);
    memory->write(memory->context, gpr[5] + 0xa8u, 4u, gpr[4]);
    gpr[4] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (164u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0xa0u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x6bu, 1u, 0u & 0xffu);
    block_36: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884bb6cu;
    gpr[5] = 0u | 0x2206u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08806a34u, 0x0884bb6cu, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = 0u | 0x4000u;
    int take_branch_43 = gpr[4] != gpr[5];
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    if (take_branch_43) {
        goto block_49;
    }
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    goto block_54;
    block_49: ;
    gpr[4] = 0u | 0x4000u;
    memory->write(memory->context, gpr[16] + 0x78u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0xc0800000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, sp + 0x20u, 4u, fpr[12]);
    block_54: ;
    fpr[22] = 0u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 0x24u, 4u, fpr[22]);
    fpr[13] = fpr[22];
    memory->write(memory->context, sp + 0x28u, 4u, fpr[22]);
    fpr[14] = fpr[22];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[22];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[7] = 0x40600000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[7];
    gpr[6] = sp + (32u);
    gpr[31] = 0x0884bbdcu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x0880dc3cu, 0x0884bbdcu, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (120u), 2u) & 0xffffu);
    fpr[12] = fpr[20];
    gpr[31] = 0x0884bbecu;
    gpr[5] = gpr[16] + (68u);
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x08926514u, 0x0884bbecu, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[4] = 0u | 0x23u;
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[22]);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[17] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = (memory->read(memory->context, gpr[4] + (807u), 1u) & 0xffu);
    memory->write(memory->context, gpr[4] + 0x326u, 1u, gpr[5] & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = memory->read(memory->context, gpr[4] + (176u), 4u);
    gpr[5] = gpr[5] + (80u);
    gpr[6] = ((memory->read(memory->context, gpr[5] + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = memory->read(memory->context, gpr[5] + (4u), 4u);
    uint32_t target_87 = gpr[5];
    gpr[31] = 0x0884bc2cu;
    gpr[4] = gpr[4] + gpr[6];
    const uint32_t arguments_87[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_87;
    mhx_floating_registers floating_in_87;
    memcpy(floating_in_87.fpr, fpr, sizeof fpr);
    floating_in_87.condition = condition;
    mhx_floating_return floating_out_87;
    environment->call(memory->context, target_87, 0x0884bc2cu, sp, arguments_87, &floating_in_87, &returned_87, &floating_out_87);
    memcpy(fpr, floating_out_87.fpr, sizeof floating_out_87.fpr);
    condition = floating_out_87.condition;
    gpr[1] = returned_87.at;
    gpr[2] = returned_87.v0;
    gpr[3] = returned_87.v1;
    gpr[4] = returned_87.a0;
    gpr[5] = returned_87.a1;
    gpr[6] = returned_87.a2;
    gpr[7] = returned_87.a3;
    gpr[8] = returned_87.t0;
    gpr[9] = returned_87.t1;
    gpr[10] = returned_87.t2;
    gpr[11] = returned_87.t3;
    gpr[12] = returned_87.t4;
    gpr[13] = returned_87.t5;
    gpr[14] = returned_87.t6;
    gpr[15] = returned_87.t7;
    gpr[24] = returned_87.t8;
    gpr[25] = returned_87.t9;
    gpr[5] = 0x00020000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0884bc3cu;
    gpr[5] = gpr[5] + (81u);
    const uint32_t arguments_91[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_91;
    mhx_floating_registers floating_in_91;
    memcpy(floating_in_91.fpr, fpr, sizeof fpr);
    floating_in_91.condition = condition;
    mhx_floating_return floating_out_91;
    environment->call(memory->context, 0x08804544u, 0x0884bc3cu, sp, arguments_91, &floating_in_91, &returned_91, &floating_out_91);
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
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    gpr[4] = 0x089f0000u;
    memory->write(memory->context, gpr[16] + 0x38u, 4u, fpr[13]);
    fpr[13] = memory->read(memory->context, gpr[4] + 0xfffff680u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) * mhx_float32(fpr[13]));
    gpr[4] = gpr[16] | 0u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[14]) - mhx_float32(fpr[12]));
    gpr[31] = 0x0884bc6cu;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, fpr[12]);
    const uint32_t arguments_103[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_103;
    mhx_floating_registers floating_in_103;
    memcpy(floating_in_103.fpr, fpr, sizeof fpr);
    floating_in_103.condition = condition;
    mhx_floating_return floating_out_103;
    environment->call(memory->context, 0x0884bc90u, 0x0884bc6cu, sp, arguments_103, &floating_in_103, &returned_103, &floating_out_103);
    memcpy(fpr, floating_out_103.fpr, sizeof floating_out_103.fpr);
    condition = floating_out_103.condition;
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
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    (void)memory->read(memory->context, sp + 68u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088851e4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    gpr[5] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 32u, 4u, gpr[16]);
    memory->write(memory->context, sp + 36u, 4u, gpr[31]);
    int take_branch_4 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_4) {
        goto block_67;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    gpr[4] = 0x43070000u;
    fpr[12] = mhx_bits32(mhx_float32(fpr[12]) - mhx_float32(fpr[13]));
    fpr[14] = gpr[4];
    condition = mhx_float32(fpr[12]) <= mhx_float32(fpr[14]);
    int take_branch_15 = condition == 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_15) {
        goto block_103;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    int take_branch_18 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[5] & 0xffu);
    if (take_branch_18) {
        goto block_25;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_22 = gpr[6] != gpr[7];
    if (take_branch_22) {
        fpr[12] = 0u;
        goto block_26;
    }
    memory->write(memory->context, gpr[4] + 0x31du, 1u, gpr[5] & 0xffu);
    block_25: ;
    fpr[12] = 0u;
    block_26: ;
    gpr[4] = 0x41200000u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    fpr[13] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x10u, 4u, fpr[12]);
    memory->write(memory->context, gpr[16] + 0x1cu, 4u, fpr[13]);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x9u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08885274u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880701cu, 0x08885274u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[4] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[5] = 0x00010000u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08885290u;
    gpr[5] = gpr[5] + (61u);
    const uint32_t arguments_41[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_41;
    mhx_floating_registers floating_in_41;
    memcpy(floating_in_41.fpr, fpr, sizeof fpr);
    floating_in_41.condition = condition;
    mhx_floating_return floating_out_41;
    environment->call(memory->context, 0x08804544u, 0x08885290u, sp, arguments_41, &floating_in_41, &returned_41, &floating_out_41);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x0888529cu;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x08963d88u, 0x0888529cu, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[7] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[2] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x89u;
    gpr[31] = 0x088852b4u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0894eac0u, 0x088852b4u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088852c0u;
    gpr[5] = 0u | 0xau;
    const uint32_t arguments_53[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_53;
    mhx_floating_registers floating_in_53;
    memcpy(floating_in_53.fpr, fpr, sizeof fpr);
    floating_in_53.condition = condition;
    mhx_floating_return floating_out_53;
    environment->call(memory->context, 0x08963d88u, 0x088852c0u, sp, arguments_53, &floating_in_53, &returned_53, &floating_out_53);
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
    gpr[7] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[2] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x8bu;
    gpr[31] = 0x088852d8u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_59[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_59;
    mhx_floating_registers floating_in_59;
    memcpy(floating_in_59.fpr, fpr, sizeof fpr);
    floating_in_59.condition = condition;
    mhx_floating_return floating_out_59;
    environment->call(memory->context, 0x0894eac0u, 0x088852d8u, sp, arguments_59, &floating_in_59, &returned_59, &floating_out_59);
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
    gpr[4] = gpr[2] | 0u;
    int take_branch_62 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x94u, 4u, gpr[2]);
    if (take_branch_62) {
        goto block_103;
    }
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[4]);
    goto block_103;
    block_67: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (136u), 4u);
    int take_branch_68 = gpr[4] == 0u;
    if (take_branch_68) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
        goto block_75;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (140u), 4u);
    gpr[4] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_72 = gpr[5] == gpr[4];
    if (take_branch_72) {
        goto block_103;
    }
    fpr[12] = memory->read(memory->context, gpr[16] + 0x2cu, 4u);
    block_75: ;
    gpr[4] = 0x08a20000u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    condition = mhx_float32(fpr[13]) < mhx_float32(fpr[12]);
    int take_branch_80 = condition != 0u;
    gpr[5] = 0u | 0x1u;
    if (take_branch_80) {
        goto block_103;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (120u), 4u);
    int take_branch_83 = gpr[4] == 0u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[5] & 0xffu);
    if (take_branch_83) {
        goto block_90;
    }
    gpr[6] = memory->read(memory->context, gpr[16] + (124u), 4u);
    gpr[7] = memory->read(memory->context, gpr[4] + (8u), 4u);
    int take_branch_87 = gpr[6] != gpr[7];
    if (take_branch_87) {
        gpr[4] = 0u | 0x3u;
        goto block_91;
    }
    memory->write(memory->context, gpr[4] + 0x31du, 1u, gpr[5] & 0xffu);
    block_90: ;
    gpr[4] = 0u | 0x3u;
    block_91: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[4] & 0xffu);
    gpr[4] = gpr[5] | 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[31] = 0x08885368u;
    gpr[5] = 0u | 0x2u;
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, 0x08963d88u, 0x08885368u, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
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
    gpr[7] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[2] | 0u;
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x89u;
    gpr[31] = 0x08885380u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x0894eac0u, 0x08885380u, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
    memcpy(fpr, floating_out_101.fpr, sizeof floating_out_101.fpr);
    condition = floating_out_101.condition;
    gpr[1] = returned_101.at;
    gpr[2] = returned_101.v0;
    gpr[3] = returned_101.v1;
    gpr[4] = returned_101.a0;
    gpr[5] = returned_101.a1;
    gpr[6] = returned_101.a2;
    gpr[7] = returned_101.a3;
    gpr[8] = returned_101.t0;
    gpr[9] = returned_101.t1;
    gpr[10] = returned_101.t2;
    gpr[11] = returned_101.t3;
    gpr[12] = returned_101.t4;
    gpr[13] = returned_101.t5;
    gpr[14] = returned_101.t6;
    gpr[15] = returned_101.t7;
    gpr[24] = returned_101.t8;
    gpr[25] = returned_101.t9;
    block_103: ;
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0888a45c(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[5] = 0u | 0x1u;
    memory->write(memory->context, gpr[4] + 0x24u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x6cu, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x314u, 2u, gpr[5] & 0xffffu);
    gpr[6] = 0u | 0x4u;
    memory->write(memory->context, gpr[4] + 0x31du, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x316u, 2u, gpr[6] & 0xffffu);
    memory->write(memory->context, gpr[4] + 0x31cu, 1u, 0u & 0xffu);
    gpr[5] = 0u | 0x80u;
    memory->write(memory->context, gpr[4] + 0x68u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[4] + 0x69u, 1u, gpr[5] & 0xffu);
    gpr[6] = 0u | 0x3u;
    gpr[5] = (memory->read(memory->context, gpr[4] + (107u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x2cu, 4u, fpr[20]);
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    fpr[20] = 0u;
    memory->write(memory->context, gpr[4] + 0x6au, 1u, gpr[6] & 0xffu);
    gpr[17] = gpr[4] + (708u);
    memory->write(memory->context, sp + 48u, 4u, gpr[16]);
    memory->write(memory->context, sp + 56u, 4u, gpr[18]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    int take_branch_22 = gpr[5] != 0u;
    gpr[16] = gpr[4] | 0u;
    if (take_branch_22) {
        goto block_59;
    }
    gpr[5] = 0x00040000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0888a4ccu;
    gpr[5] = gpr[5] - 32764u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08806a34u, 0x0888a4ccu, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x40a00000u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[4] = 0u | 0x4000u;
    int take_branch_35 = gpr[5] != gpr[4];
    fpr[12] = gpr[6];
    if (take_branch_35) {
        goto block_48;
    }
    gpr[4] = 0u | 0xc000u;
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[6] = 0x41000000u;
    gpr[4] = gpr[16] | 0u;
    fpr[13] = gpr[6];
    gpr[31] = 0x0888a514u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880dbc0u, 0x0888a514u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[17] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    goto block_92;
    block_48: ;
    gpr[4] = 0u | 0x4000u;
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[20];
    gpr[6] = 0xc1000000u;
    gpr[4] = gpr[16] | 0u;
    fpr[13] = gpr[6];
    gpr[31] = 0x0888a540u;
    gpr[5] = gpr[17] | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x0880dbc0u, 0x0888a540u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[17] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    goto block_92;
    block_59: ;
    gpr[5] = 0x00050000u;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0888a558u;
    gpr[5] = gpr[5] - 32764u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08806a34u, 0x0888a558u, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[5] | 0u;
    gpr[18] = sp + (32u);
    gpr[6] = 0x40c00000u;
    gpr[5] = gpr[18] | 0u;
    gpr[31] = 0x0888a580u;
    fpr[12] = gpr[6];
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    mhx_floating_registers floating_in_71;
    memcpy(floating_in_71.fpr, fpr, sizeof fpr);
    floating_in_71.condition = condition;
    mhx_floating_return floating_out_71;
    environment->call(memory->context, 0x08926514u, 0x0888a580u, sp, arguments_71, &floating_in_71, &returned_71, &floating_out_71);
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
    gpr[7] = 0x3f800000u;
    fpr[13] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    fpr[14] = fpr[20];
    gpr[5] = gpr[17] | 0u;
    fpr[15] = fpr[20];
    gpr[6] = gpr[18] | 0u;
    gpr[31] = 0x0888a5a4u;
    fpr[12] = gpr[7];
    const uint32_t arguments_80[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_80;
    mhx_floating_registers floating_in_80;
    memcpy(floating_in_80.fpr, fpr, sizeof fpr);
    floating_in_80.condition = condition;
    mhx_floating_return floating_out_80;
    environment->call(memory->context, 0x0880dc3cu, 0x0888a5a4u, sp, arguments_80, &floating_in_80, &returned_80, &floating_out_80);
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
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x60u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[31] = 0x0888a5bcu;
    gpr[4] = gpr[4] + (56u);
    const uint32_t arguments_86[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_86;
    mhx_floating_registers floating_in_86;
    memcpy(floating_in_86.fpr, fpr, sizeof fpr);
    floating_in_86.condition = condition;
    mhx_floating_return floating_out_86;
    environment->call(memory->context, 0x08922efcu, 0x0888a5bcu, sp, arguments_86, &floating_in_86, &returned_86, &floating_out_86);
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
    gpr[4] = gpr[2] & 0xffffu;
    gpr[17] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x64u, 2u, gpr[17] & 0xffffu);
    block_92: ;
    gpr[6] = 0x40900000u;
    gpr[5] = gpr[16] + (68u);
    fpr[12] = gpr[6];
    gpr[31] = 0x0888a5e0u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, 0x08926514u, 0x0888a5e0u, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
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
    fpr[20] = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08805afc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, gpr[4] + 0x2cu, 4u, 0u);
    gpr[16] = gpr[4] | 0u;
    gpr[5] = gpr[5] & 0xffu;
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 40u, 4u, gpr[31]);
    int take_branch_7 = gpr[5] == 0u;
    gpr[4] = gpr[6] | 0u;
    if (take_branch_7) {
        goto block_12;
    }
    gpr[5] = memory->read(memory->context, gpr[16] + (44u), 4u);
    gpr[5] = gpr[5] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2cu, 4u, gpr[5]);
    block_12: ;
    memory->write(memory->context, gpr[16] + 0xe0u, 4u, gpr[4]);
    gpr[31] = 0x08805b38u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_13[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_13;
    mhx_floating_registers floating_in_13;
    memcpy(floating_in_13.fpr, fpr, sizeof fpr);
    floating_in_13.condition = condition;
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x08805d00u, 0x08805b38u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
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
    gpr[4] = gpr[16] + (80u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[16] + (64u);
    gpr[4] = fpr[12];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[4]);
    gpr[4] = fpr[13];
    gpr[6] = gpr[16] + (88u);
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    fpr[14] = memory->read(memory->context, gpr[6] + 0x0u, 4u);
    gpr[4] = gpr[16] + (72u);
    fpr[15] = memory->read(memory->context, gpr[6] + 0x4u, 4u);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[15];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[5]);
    gpr[4] = memory->read(memory->context, gpr[16] + (224u), 4u);
    gpr[4] = gpr[4] + (44u);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    memory->write(memory->context, gpr[16] + 0x0u, 4u, gpr[5]);
    gpr[4] = fpr[13];
    gpr[6] = memory->read(memory->context, gpr[16] + (224u), 4u);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[16] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[16] + 0x8u, 4u, gpr[5]);
    gpr[6] = gpr[6] + (44u);
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08805bb8u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    mhx_floating_registers floating_in_45;
    memcpy(floating_in_45.fpr, fpr, sizeof fpr);
    floating_in_45.condition = condition;
    mhx_floating_return floating_out_45;
    environment->call(memory->context, 0x08806694u, 0x08805bb8u, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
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
    fpr[12] = memory->read(memory->context, gpr[16] + 0x0u, 4u);
    fpr[15] = 0u;
    fpr[13] = memory->read(memory->context, gpr[16] + 0x4u, 4u);
    gpr[4] = gpr[16] + (12u);
    gpr[5] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[16] + 0x8u, 4u);
    gpr[6] = fpr[13];
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = fpr[14];
    memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
    memory->write(memory->context, gpr[4] + 0x8u, 4u, gpr[5]);
    memory->write(memory->context, gpr[16] + 0x90u, 4u, fpr[15]);
    memory->write(memory->context, gpr[16] + 0x94u, 4u, fpr[15]);
    memory->write(memory->context, gpr[16] + 0x98u, 4u, fpr[15]);
    gpr[4] = 0x43960000u;
    fpr[15] = gpr[4];
    gpr[4] = memory->read(memory->context, gpr[16] + (224u), 4u);
    memory->write(memory->context, gpr[16] + 0x8cu, 4u, fpr[15]);
    fpr[12] = memory->read(memory->context, gpr[4] + 0x2cu, 4u);
    memory->write(memory->context, gpr[16] + 0x80u, 4u, fpr[12]);
    gpr[31] = 0x08805c10u;
    fpr[12] = memory->read(memory->context, gpr[4] + 0x30u, 4u);
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08992534u, 0x08805c10u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    gpr[4] = 0x089b0000u;
    gpr[7] = memory->read(memory->context, gpr[4] - 23548u, 4u);
    gpr[6] = memory->read(memory->context, gpr[4] - 23552u, 4u);
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x08805c28u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x089928c8u, 0x08805c28u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x08805c34u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_76[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_76;
    mhx_floating_registers floating_in_76;
    memcpy(floating_in_76.fpr, fpr, sizeof fpr);
    floating_in_76.condition = condition;
    mhx_floating_return floating_out_76;
    environment->call(memory->context, 0x089931c4u, 0x08805c34u, sp, arguments_76, &floating_in_76, &returned_76, &floating_out_76);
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
    gpr[4] = 0x428c0000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x84u, 4u, fpr[0]);
    gpr[4] = 0x089f0000u;
    gpr[17] = gpr[4] - 2416u;
    memory->write(memory->context, gpr[16] + 0x88u, 4u, fpr[12]);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0xbb8u;
    gpr[31] = 0x08805c60u;
    gpr[7] = 0u | 0u;
    const uint32_t arguments_87[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_87;
    mhx_floating_registers floating_in_87;
    memcpy(floating_in_87.fpr, fpr, sizeof fpr);
    floating_in_87.condition = condition;
    mhx_floating_return floating_out_87;
    environment->call(memory->context, 0x0897d54cu, 0x08805c60u, sp, arguments_87, &floating_in_87, &returned_87, &floating_out_87);
    memcpy(fpr, floating_out_87.fpr, sizeof floating_out_87.fpr);
    condition = floating_out_87.condition;
    gpr[1] = returned_87.at;
    gpr[2] = returned_87.v0;
    gpr[3] = returned_87.v1;
    gpr[4] = returned_87.a0;
    gpr[5] = returned_87.a1;
    gpr[6] = returned_87.a2;
    gpr[7] = returned_87.a3;
    gpr[8] = returned_87.t0;
    gpr[9] = returned_87.t1;
    gpr[10] = returned_87.t2;
    gpr[11] = returned_87.t3;
    gpr[12] = returned_87.t4;
    gpr[13] = returned_87.t5;
    gpr[14] = returned_87.t6;
    gpr[15] = returned_87.t7;
    gpr[24] = returned_87.t8;
    gpr[25] = returned_87.t9;
    gpr[4] = gpr[17] | 0u;
    gpr[5] = 0u | 0x800u;
    gpr[6] = 0u | 0x800u;
    gpr[7] = 0u | 0x1e0u;
    gpr[31] = 0x08805c78u;
    gpr[8] = 0u | 0x110u;
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    mhx_floating_registers floating_in_93;
    memcpy(floating_in_93.fpr, fpr, sizeof fpr);
    floating_in_93.condition = condition;
    mhx_floating_return floating_out_93;
    environment->call(memory->context, 0x0897d4a4u, 0x08805c78u, sp, arguments_93, &floating_in_93, &returned_93, &floating_out_93);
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
    gpr[31] = 0x08805c80u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_95[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_95;
    mhx_floating_registers floating_in_95;
    memcpy(floating_in_95.fpr, fpr, sizeof fpr);
    floating_in_95.condition = condition;
    mhx_floating_return floating_out_95;
    environment->call(memory->context, 0x08805d94u, 0x08805c80u, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088435e8(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 0x20u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 36u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    uint32_t value_8 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_6[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_6;
    const mhx_floating_registers floating_in_6 = {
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
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08806918u, 0x08843608u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
    uint32_t value_10 = value_8 | 0u;
    const uint32_t arguments_8[4] = { value_10, returned_6.a1, returned_6.a2, returned_6.a3 };
    mhx_call_registers returned_8;
    const mhx_floating_registers floating_in_8 = {
        {
            floating_out_6.fpr[0], floating_out_6.fpr[1], floating_out_6.fpr[2], floating_out_6.fpr[3],
            floating_out_6.fpr[4], floating_out_6.fpr[5], floating_out_6.fpr[6], floating_out_6.fpr[7],
            floating_out_6.fpr[8], floating_out_6.fpr[9], floating_out_6.fpr[10], floating_out_6.fpr[11],
            floating_out_6.fpr[12], floating_out_6.fpr[13], floating_out_6.fpr[14], floating_out_6.fpr[15],
            floating_out_6.fpr[16], floating_out_6.fpr[17], floating_out_6.fpr[18], floating_out_6.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_6.condition,
    };
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x08806dd4u, 0x08843610u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    uint32_t value_11 = value_8 | 0u;
    uint32_t value_12 = 0u | 0u;
    uint32_t value_13 = 0u | 0u;
    uint32_t value_15 = 0u | 0x10u;
    const uint32_t arguments_13[4] = { value_11, value_12, value_13, value_15 };
    mhx_call_registers returned_13;
    const mhx_floating_registers floating_in_13 = {
        {
            floating_out_8.fpr[0], floating_out_8.fpr[1], floating_out_8.fpr[2], floating_out_8.fpr[3],
            floating_out_8.fpr[4], floating_out_8.fpr[5], floating_out_8.fpr[6], floating_out_8.fpr[7],
            floating_out_8.fpr[8], floating_out_8.fpr[9], floating_out_8.fpr[10], floating_out_8.fpr[11],
            floating_out_8.fpr[12], floating_out_8.fpr[13], floating_out_8.fpr[14], floating_out_8.fpr[15],
            floating_out_8.fpr[16], floating_out_8.fpr[17], floating_out_8.fpr[18], floating_out_8.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_8.condition,
    };
    mhx_floating_return floating_out_13;
    environment->call(memory->context, 0x0880701cu, 0x08843624u, sp, arguments_13, &floating_in_13, &returned_13, &floating_out_13);
    uint32_t value_17 = value_8 | 0u;
    const uint32_t arguments_15[4] = { value_17, returned_13.a1, returned_13.a2, returned_13.a3 };
    mhx_call_registers returned_15;
    const mhx_floating_registers floating_in_15 = {
        {
            floating_out_13.fpr[0], floating_out_13.fpr[1], floating_out_13.fpr[2], floating_out_13.fpr[3],
            floating_out_13.fpr[4], floating_out_13.fpr[5], floating_out_13.fpr[6], floating_out_13.fpr[7],
            floating_out_13.fpr[8], floating_out_13.fpr[9], floating_out_13.fpr[10], floating_out_13.fpr[11],
            floating_out_13.fpr[12], floating_out_13.fpr[13], floating_out_13.fpr[14], floating_out_13.fpr[15],
            floating_out_13.fpr[16], floating_out_13.fpr[17], floating_out_13.fpr[18], floating_out_13.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_13.condition,
    };
    mhx_floating_return floating_out_15;
    environment->call(memory->context, 0x08807100u, 0x0884362cu, sp, arguments_15, &floating_in_15, &returned_15, &floating_out_15);
    uint32_t value_18 = 0u | 0xc000u;
    uint32_t value_19 = ((memory->read(memory->context, value_8 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_20 = 0u | 0x1u;
    memory->write(memory->context, value_8 + 0x60u, 2u, value_18 & 0xffffu);
    memory->write(memory->context, value_8 + 0x6cu, 1u, value_20 & 0xffu);
    uint32_t value_23 = 0u;
    memory->write(memory->context, value_8 + 0x24u, 1u, value_20 & 0xffu);
    uint32_t value_25 = value_19 | 0x1u;
    uint32_t value_26 = 0x40800000u;
    uint32_t value_27 = value_23;
    uint32_t value_28 = value_23;
    memory->write(memory->context, value_8 + 0x2c4u, 2u, value_25 & 0xffffu);
    uint32_t value_30 = value_23;
    uint32_t value_31 = value_8 + (708u);
    uint32_t value_32 = value_26;
    uint32_t value_34 = value_8 | 0u;
    const uint32_t arguments_32[4] = { value_34, value_31, value_26, returned_15.a3 };
    mhx_call_registers returned_32;
    const mhx_floating_registers floating_in_32 = {
        {
            floating_out_15.fpr[0], floating_out_15.fpr[1], floating_out_15.fpr[2], floating_out_15.fpr[3],
            floating_out_15.fpr[4], floating_out_15.fpr[5], floating_out_15.fpr[6], floating_out_15.fpr[7],
            floating_out_15.fpr[8], floating_out_15.fpr[9], floating_out_15.fpr[10], floating_out_15.fpr[11],
            value_32, value_27, value_28, value_30,
            floating_out_15.fpr[16], floating_out_15.fpr[17], floating_out_15.fpr[18], floating_out_15.fpr[19],
            value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_15.condition,
    };
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880dbc0u, 0x08843670u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
    uint32_t value_35 = ((memory->read(memory->context, value_8 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_36 = 0x40400000u;
    uint32_t value_37 = value_35 | 0x1u;
    uint32_t value_38 = value_23;
    uint32_t value_39 = value_23;
    memory->write(memory->context, value_8 + 0x14cu, 2u, value_37 & 0xffffu);
    uint32_t value_41 = value_23;
    uint32_t value_42 = value_8 + (332u);
    uint32_t value_43 = value_36;
    uint32_t value_45 = value_8 | 0u;
    const uint32_t arguments_43[4] = { value_45, value_42, value_36, returned_32.a3 };
    mhx_call_registers returned_43;
    const mhx_floating_registers floating_in_43 = {
        {
            floating_out_32.fpr[0], floating_out_32.fpr[1], floating_out_32.fpr[2], floating_out_32.fpr[3],
            floating_out_32.fpr[4], floating_out_32.fpr[5], floating_out_32.fpr[6], floating_out_32.fpr[7],
            floating_out_32.fpr[8], floating_out_32.fpr[9], floating_out_32.fpr[10], floating_out_32.fpr[11],
            value_43, value_38, value_39, value_41,
            floating_out_32.fpr[16], floating_out_32.fpr[17], floating_out_32.fpr[18], floating_out_32.fpr[19],
            value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_32.condition,
    };
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x0880da5cu, 0x0884369cu, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    memory->write(memory->context, value_8 + 0x314u, 2u, value_20 & 0xffffu);
    memory->write(memory->context, value_8 + 0x31du, 1u, value_20 & 0xffu);
    uint32_t value_48 = 0u | 0x6u;
    uint32_t value_49 = (memory->read(memory->context, value_8 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_8 + 0x31cu, 1u, value_48 & 0xffu);
    uint32_t value_51 = 0u | 0x4000u;
    int take_branch_51 = value_49 != value_51;
    uint32_t value_53 = 0xc0000000u;
    if (take_branch_51) {
        uint32_t value_60 = value_53;
        uint32_t value_61 = 0u | 0x4000u;
        memory->write(memory->context, value_8 + 0x44u, 4u, value_60);
        memory->write(memory->context, value_8 + 0x78u, 2u, value_61 & 0xffffu);
        uint32_t value_64 = (memory->read(memory->context, value_8 + (120u), 2u) & 0xffffu);
        memory->write(memory->context, value_8 + 0x64u, 2u, value_64 & 0xffffu);
        memory->write(memory->context, value_8 + 0x7au, 2u, value_64 & 0xffffu);
        uint32_t value_67 = 0x00020000u;
        memory->write(memory->context, value_8 + 0xa4u, 4u, 0u);
        uint32_t value_69 = value_8 | 0u;
        uint32_t value_71 = value_67 + (62u);
        const uint32_t arguments_69[4] = { value_69, value_71, returned_43.a2, returned_43.a3 };
        mhx_call_registers returned_69;
        const mhx_floating_registers floating_in_69 = {
            {
                floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
                floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
                floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
                value_60, floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
                floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
                value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_43.condition,
        };
        mhx_floating_return floating_out_69;
        environment->call(memory->context, 0x08804544u, 0x08843704u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
        uint32_t value_72 = 0x08a20000u;
        uint32_t value_73 = memory->read(memory->context, value_72 + (31232u), 4u);
        uint32_t value_74 = value_8 | 0u;
        uint32_t value_75 = memory->read(memory->context, value_73 + 0x2cu, 4u);
        memory->write(memory->context, value_8 + 0x38u, 4u, value_75);
        const uint32_t arguments_75[4] = { value_74, value_73, returned_69.a2, returned_69.a3 };
        mhx_call_registers returned_75;
        const mhx_floating_registers floating_in_75 = {
            {
                floating_out_69.fpr[0], floating_out_69.fpr[1], floating_out_69.fpr[2], floating_out_69.fpr[3],
                floating_out_69.fpr[4], floating_out_69.fpr[5], floating_out_69.fpr[6], floating_out_69.fpr[7],
                floating_out_69.fpr[8], floating_out_69.fpr[9], floating_out_69.fpr[10], floating_out_69.fpr[11],
                value_75, floating_out_69.fpr[13], floating_out_69.fpr[14], floating_out_69.fpr[15],
                floating_out_69.fpr[16], floating_out_69.fpr[17], floating_out_69.fpr[18], floating_out_69.fpr[19],
                value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_69.condition,
        };
        mhx_floating_return floating_out_75;
        environment->call(memory->context, 0x08843334u, 0x0884371cu, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
        uint32_t value_78 = memory->read(memory->context, sp + 0x20u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[0] = floating_out_75.fpr[0];
        in->floating.fpr[1] = floating_out_75.fpr[1];
        in->floating.fpr[2] = floating_out_75.fpr[2];
        in->floating.fpr[3] = floating_out_75.fpr[3];
        in->floating.fpr[4] = floating_out_75.fpr[4];
        in->floating.fpr[5] = floating_out_75.fpr[5];
        in->floating.fpr[6] = floating_out_75.fpr[6];
        in->floating.fpr[7] = floating_out_75.fpr[7];
        in->floating.fpr[8] = floating_out_75.fpr[8];
        in->floating.fpr[9] = floating_out_75.fpr[9];
        in->floating.fpr[10] = floating_out_75.fpr[10];
        in->floating.fpr[11] = floating_out_75.fpr[11];
        in->floating.fpr[12] = floating_out_75.fpr[12];
        in->floating.fpr[13] = floating_out_75.fpr[13];
        in->floating.fpr[14] = floating_out_75.fpr[14];
        in->floating.fpr[15] = floating_out_75.fpr[15];
        in->floating.fpr[16] = floating_out_75.fpr[16];
        in->floating.fpr[17] = floating_out_75.fpr[17];
        in->floating.fpr[18] = floating_out_75.fpr[18];
        in->floating.fpr[19] = floating_out_75.fpr[19];
        in->floating.fpr[20] = value_78;
        in->floating.condition = floating_out_75.condition;
        return returned_75.v0;
    }
    uint32_t value_54 = 0x40000000u;
    uint32_t value_55 = value_54;
    memory->write(memory->context, value_8 + 0x78u, 2u, value_18 & 0xffffu);
    memory->write(memory->context, value_8 + 0x44u, 4u, value_55);
    uint32_t value_59 = (memory->read(memory->context, value_8 + (120u), 2u) & 0xffffu);
    memory->write(memory->context, value_8 + 0x64u, 2u, value_59 & 0xffffu);
    memory->write(memory->context, value_8 + 0x7au, 2u, value_59 & 0xffffu);
    uint32_t value_67 = 0x00020000u;
    memory->write(memory->context, value_8 + 0xa4u, 4u, 0u);
    uint32_t value_69 = value_8 | 0u;
    uint32_t value_71 = value_67 + (62u);
    const uint32_t arguments_69[4] = { value_69, value_71, returned_43.a2, returned_43.a3 };
    mhx_call_registers returned_69;
    const mhx_floating_registers floating_in_69 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            value_55, floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_69;
    environment->call(memory->context, 0x08804544u, 0x08843704u, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
    uint32_t value_72 = 0x08a20000u;
    uint32_t value_73 = memory->read(memory->context, value_72 + (31232u), 4u);
    uint32_t value_74 = value_8 | 0u;
    uint32_t value_75 = memory->read(memory->context, value_73 + 0x2cu, 4u);
    memory->write(memory->context, value_8 + 0x38u, 4u, value_75);
    const uint32_t arguments_75[4] = { value_74, value_73, returned_69.a2, returned_69.a3 };
    mhx_call_registers returned_75;
    const mhx_floating_registers floating_in_75 = {
        {
            floating_out_69.fpr[0], floating_out_69.fpr[1], floating_out_69.fpr[2], floating_out_69.fpr[3],
            floating_out_69.fpr[4], floating_out_69.fpr[5], floating_out_69.fpr[6], floating_out_69.fpr[7],
            floating_out_69.fpr[8], floating_out_69.fpr[9], floating_out_69.fpr[10], floating_out_69.fpr[11],
            value_75, floating_out_69.fpr[13], floating_out_69.fpr[14], floating_out_69.fpr[15],
            floating_out_69.fpr[16], floating_out_69.fpr[17], floating_out_69.fpr[18], floating_out_69.fpr[19],
            value_23, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_69.condition,
    };
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x08843334u, 0x0884371cu, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
    uint32_t value_78 = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    in->floating.fpr[0] = floating_out_75.fpr[0];
    in->floating.fpr[1] = floating_out_75.fpr[1];
    in->floating.fpr[2] = floating_out_75.fpr[2];
    in->floating.fpr[3] = floating_out_75.fpr[3];
    in->floating.fpr[4] = floating_out_75.fpr[4];
    in->floating.fpr[5] = floating_out_75.fpr[5];
    in->floating.fpr[6] = floating_out_75.fpr[6];
    in->floating.fpr[7] = floating_out_75.fpr[7];
    in->floating.fpr[8] = floating_out_75.fpr[8];
    in->floating.fpr[9] = floating_out_75.fpr[9];
    in->floating.fpr[10] = floating_out_75.fpr[10];
    in->floating.fpr[11] = floating_out_75.fpr[11];
    in->floating.fpr[12] = floating_out_75.fpr[12];
    in->floating.fpr[13] = floating_out_75.fpr[13];
    in->floating.fpr[14] = floating_out_75.fpr[14];
    in->floating.fpr[15] = floating_out_75.fpr[15];
    in->floating.fpr[16] = floating_out_75.fpr[16];
    in->floating.fpr[17] = floating_out_75.fpr[17];
    in->floating.fpr[18] = floating_out_75.fpr[18];
    in->floating.fpr[19] = floating_out_75.fpr[19];
    in->floating.fpr[20] = value_78;
    in->floating.condition = floating_out_75.condition;
    return returned_75.v0;
}

uint32_t mhx_0883a7dc(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    memory->write(memory->context, sp + 0x30u, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 60u, 4u, in->base.base.ra);
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_5[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_5;
    const mhx_floating_registers floating_in_5 = {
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
    mhx_floating_return floating_out_5;
    environment->call(memory->context, 0x08841a5cu, 0x0883a7f8u, sp, arguments_5, &floating_in_5, &returned_5, &floating_out_5);
    uint32_t value_8 = memory->read(memory->context, value_7 + (176u), 4u);
    uint32_t value_9 = value_8 + (80u);
    uint32_t value_10 = ((memory->read(memory->context, value_9 + (0u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_11 = memory->read(memory->context, value_9 + (4u), 4u);
    uint32_t target_11 = value_11;
    uint32_t value_13 = value_7 + value_10;
    const uint32_t arguments_11[4] = { value_13, value_10, value_11, returned_5.a3 };
    mhx_call_registers returned_11;
    const mhx_floating_registers floating_in_11 = {
        {
            floating_out_5.fpr[0], floating_out_5.fpr[1], floating_out_5.fpr[2], floating_out_5.fpr[3],
            floating_out_5.fpr[4], floating_out_5.fpr[5], floating_out_5.fpr[6], floating_out_5.fpr[7],
            floating_out_5.fpr[8], floating_out_5.fpr[9], floating_out_5.fpr[10], floating_out_5.fpr[11],
            floating_out_5.fpr[12], floating_out_5.fpr[13], floating_out_5.fpr[14], floating_out_5.fpr[15],
            floating_out_5.fpr[16], floating_out_5.fpr[17], floating_out_5.fpr[18], floating_out_5.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_5.condition,
    };
    mhx_floating_return floating_out_11;
    environment->call(memory->context, target_11, 0x0883a810u, sp, arguments_11, &floating_in_11, &returned_11, &floating_out_11);
    uint32_t value_14 = 0x40800000u;
    uint32_t value_15 = value_14;
    uint32_t value_16 = 0x40c00000u;
    uint32_t value_17 = ((memory->read(memory->context, value_7 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_18 = value_16;
    uint32_t value_19 = 0x41a00000u;
    uint32_t value_20 = value_17 | 0x1u;
    uint32_t value_21 = value_19;
    uint32_t value_22 = 0u;
    memory->write(memory->context, value_7 + 0x14cu, 2u, value_20 & 0xffffu);
    uint32_t value_24 = 0x41800000u;
    uint32_t value_25 = value_22;
    uint32_t value_26 = value_22;
    uint32_t value_27 = value_7 + (332u);
    uint32_t value_28 = value_22;
    uint32_t value_29 = value_7 | 0u;
    uint32_t value_30 = value_22;
    uint32_t value_31 = value_24;
    memory->write(memory->context, sp + 0x0u, 4u, value_15);
    const uint32_t arguments_31[4] = { value_29, value_27, value_24, returned_11.a3 };
    mhx_call_registers returned_31;
    const mhx_floating_registers floating_in_31 = {
        {
            floating_out_11.fpr[0], floating_out_11.fpr[1], floating_out_11.fpr[2], floating_out_11.fpr[3],
            floating_out_11.fpr[4], floating_out_11.fpr[5], floating_out_11.fpr[6], floating_out_11.fpr[7],
            floating_out_11.fpr[8], floating_out_11.fpr[9], floating_out_11.fpr[10], floating_out_11.fpr[11],
            value_18, value_21, value_31, value_15,
            value_25, value_26, value_28, value_30,
            value_22, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_11.condition,
    };
    mhx_floating_return floating_out_31;
    environment->call(memory->context, 0x0880e118u, 0x0883a860u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
    uint32_t value_34 = 0x40a00000u;
    uint32_t value_35 = value_34;
    uint32_t value_36 = ((memory->read(memory->context, value_7 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_37 = 0x41880000u;
    uint32_t value_38 = value_37;
    uint32_t value_39 = value_36 | 0x1u;
    uint32_t value_40 = 0x40000000u;
    uint32_t value_41 = value_22;
    uint32_t value_42 = value_22;
    memory->write(memory->context, value_7 + 0x2c4u, 2u, value_39 & 0xffffu);
    uint32_t value_44 = value_22;
    uint32_t value_45 = value_7 + (708u);
    uint32_t value_46 = value_40;
    uint32_t value_48 = value_7 | 0u;
    const uint32_t arguments_46[4] = { value_48, value_45, value_40, returned_31.a3 };
    mhx_call_registers returned_46;
    const mhx_floating_registers floating_in_46 = {
        {
            floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
            floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
            floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
            value_35, value_38, value_46, value_41,
            value_42, value_44, floating_out_31.fpr[18], floating_out_31.fpr[19],
            value_22, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_31.condition,
    };
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x0880dbfcu, 0x0883a89cu, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
    uint32_t value_49 = 0x089b0000u;
    uint32_t value_50 = value_49 - 3120u;
    memory->write(memory->context, value_7 + 0x378u, 4u, value_50);
    uint32_t value_53 = value_7 | 0u;
    const uint32_t arguments_51[4] = { value_53, returned_46.a1, returned_46.a2, returned_46.a3 };
    mhx_call_registers returned_51;
    const mhx_floating_registers floating_in_51 = {
        {
            floating_out_46.fpr[0], floating_out_46.fpr[1], floating_out_46.fpr[2], floating_out_46.fpr[3],
            floating_out_46.fpr[4], floating_out_46.fpr[5], floating_out_46.fpr[6], floating_out_46.fpr[7],
            floating_out_46.fpr[8], floating_out_46.fpr[9], floating_out_46.fpr[10], floating_out_46.fpr[11],
            floating_out_46.fpr[12], floating_out_46.fpr[13], floating_out_46.fpr[14], floating_out_46.fpr[15],
            floating_out_46.fpr[16], floating_out_46.fpr[17], floating_out_46.fpr[18], floating_out_46.fpr[19],
            value_22, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_46.condition,
    };
    mhx_floating_return floating_out_51;
    environment->call(memory->context, 0x0883f870u, 0x0883a8b0u, sp, arguments_51, &floating_in_51, &returned_51, &floating_out_51);
    uint32_t value_54 = 0x08a20000u;
    uint32_t value_55 = value_54 + (30760u);
    uint32_t value_56 = value_55 | 0u;
    uint32_t value_58 = 0u | 0u;
    const uint32_t arguments_56[4] = { value_56, value_58, returned_51.a2, returned_51.a3 };
    mhx_call_registers returned_56;
    const mhx_floating_registers floating_in_56 = {
        {
            floating_out_51.fpr[0], floating_out_51.fpr[1], floating_out_51.fpr[2], floating_out_51.fpr[3],
            floating_out_51.fpr[4], floating_out_51.fpr[5], floating_out_51.fpr[6], floating_out_51.fpr[7],
            floating_out_51.fpr[8], floating_out_51.fpr[9], floating_out_51.fpr[10], floating_out_51.fpr[11],
            floating_out_51.fpr[12], floating_out_51.fpr[13], floating_out_51.fpr[14], floating_out_51.fpr[15],
            floating_out_51.fpr[16], floating_out_51.fpr[17], floating_out_51.fpr[18], floating_out_51.fpr[19],
            value_22, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_51.condition,
    };
    mhx_floating_return floating_out_56;
    environment->call(memory->context, 0x08821744u, 0x0883a8c4u, sp, arguments_56, &floating_in_56, &returned_56, &floating_out_56);
    memory->write(memory->context, value_7 + 0x35au, 1u, returned_56.v0 & 0xffu);
    uint32_t value_60 = value_55 | 0u;
    uint32_t value_62 = 0u | 0x1u;
    const uint32_t arguments_60[4] = { value_60, value_62, returned_56.a2, returned_56.a3 };
    mhx_call_registers returned_60;
    const mhx_floating_registers floating_in_60 = {
        {
            floating_out_56.fpr[0], floating_out_56.fpr[1], floating_out_56.fpr[2], floating_out_56.fpr[3],
            floating_out_56.fpr[4], floating_out_56.fpr[5], floating_out_56.fpr[6], floating_out_56.fpr[7],
            floating_out_56.fpr[8], floating_out_56.fpr[9], floating_out_56.fpr[10], floating_out_56.fpr[11],
            floating_out_56.fpr[12], floating_out_56.fpr[13], floating_out_56.fpr[14], floating_out_56.fpr[15],
            floating_out_56.fpr[16], floating_out_56.fpr[17], floating_out_56.fpr[18], floating_out_56.fpr[19],
            value_22, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_56.condition,
    };
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x08821744u, 0x0883a8d4u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
    memory->write(memory->context, value_7 + 0x35bu, 1u, returned_60.v0 & 0xffu);
    uint32_t value_64 = value_55 | 0u;
    uint32_t value_66 = 0u | 0x2u;
    const uint32_t arguments_64[4] = { value_64, value_66, returned_60.a2, returned_60.a3 };
    mhx_call_registers returned_64;
    const mhx_floating_registers floating_in_64 = {
        {
            floating_out_60.fpr[0], floating_out_60.fpr[1], floating_out_60.fpr[2], floating_out_60.fpr[3],
            floating_out_60.fpr[4], floating_out_60.fpr[5], floating_out_60.fpr[6], floating_out_60.fpr[7],
            floating_out_60.fpr[8], floating_out_60.fpr[9], floating_out_60.fpr[10], floating_out_60.fpr[11],
            floating_out_60.fpr[12], floating_out_60.fpr[13], floating_out_60.fpr[14], floating_out_60.fpr[15],
            floating_out_60.fpr[16], floating_out_60.fpr[17], floating_out_60.fpr[18], floating_out_60.fpr[19],
            value_22, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_60.condition,
    };
    mhx_floating_return floating_out_64;
    environment->call(memory->context, 0x08821744u, 0x0883a8e4u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
    uint32_t value_67 = (memory->read(memory->context, value_7 + (858u), 1u) & 0xffu);
    memory->write(memory->context, value_7 + 0x35cu, 1u, returned_64.v0 & 0xffu);
    uint32_t value_69 = (memory->read(memory->context, value_7 + (864u), 1u) & 0xffu);
    uint32_t value_70 = 0x089b0000u;
    uint32_t value_71 = value_70 - 2183u;
    uint32_t value_72 = value_69;
    uint32_t value_73 = value_67 + value_71;
    uint32_t value_74 = mhx_bits32((float)mhx_signed_word(value_72));
    uint32_t value_75 = (memory->read(memory->context, value_73 + (0u), 1u) & 0xffu);
    memory->write(memory->context, value_7 + 0x3d7u, 1u, value_75 & 0xffu);
    memory->write(memory->context, value_7 + 0x32cu, 4u, value_74);
    uint32_t value_78 = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    in->floating.fpr[0] = floating_out_64.fpr[0];
    in->floating.fpr[1] = floating_out_64.fpr[1];
    in->floating.fpr[2] = floating_out_64.fpr[2];
    in->floating.fpr[3] = floating_out_64.fpr[3];
    in->floating.fpr[4] = floating_out_64.fpr[4];
    in->floating.fpr[5] = floating_out_64.fpr[5];
    in->floating.fpr[6] = floating_out_64.fpr[6];
    in->floating.fpr[7] = floating_out_64.fpr[7];
    in->floating.fpr[8] = floating_out_64.fpr[8];
    in->floating.fpr[9] = floating_out_64.fpr[9];
    in->floating.fpr[10] = floating_out_64.fpr[10];
    in->floating.fpr[11] = floating_out_64.fpr[11];
    in->floating.fpr[12] = value_74;
    in->floating.fpr[13] = floating_out_64.fpr[13];
    in->floating.fpr[14] = floating_out_64.fpr[14];
    in->floating.fpr[15] = floating_out_64.fpr[15];
    in->floating.fpr[16] = floating_out_64.fpr[16];
    in->floating.fpr[17] = floating_out_64.fpr[17];
    in->floating.fpr[18] = floating_out_64.fpr[18];
    in->floating.fpr[19] = floating_out_64.fpr[19];
    in->floating.fpr[20] = value_78;
    in->floating.condition = floating_out_64.condition;
    return returned_64.v0;
}

uint32_t mhx_08845bb4(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 80u;
    memory->write(memory->context, sp + 0x2cu, 4u, in->floating.fpr[20]);
    memory->write(memory->context, sp + 48u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 52u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 56u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 60u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 64u, 4u, in->base.base.ra);
    uint32_t value_9 = in->base.base.registers.a0 | 0u;
    const uint32_t arguments_7[4] = { in->base.base.registers.a0, in->base.base.registers.a1, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_7;
    const mhx_floating_registers floating_in_7 = {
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
    mhx_floating_return floating_out_7;
    environment->call(memory->context, 0x08806918u, 0x08845bd8u, sp, arguments_7, &floating_in_7, &returned_7, &floating_out_7);
    uint32_t value_10 = 0u | 0x1u;
    uint32_t value_11 = ((memory->read(memory->context, value_9 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, value_9 + 0x6cu, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_9 + 0x24u, 1u, value_10 & 0xffu);
    uint32_t value_14 = value_11 | 0x1u;
    uint32_t value_15 = (memory->read(memory->context, value_9 + (106u), 1u) & 0xffu);
    memory->write(memory->context, value_9 + 0x2c4u, 2u, value_14 & 0xffffu);
    uint32_t value_17 = 0u;
    uint32_t value_18 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
    uint32_t value_19 = sp + (32u);
    int take_branch_19 = value_15 != 0u;
    uint32_t value_21 = value_9 + (708u);
    if (take_branch_19) {
        uint32_t value_48 = 0x40e00000u;
        uint32_t value_49 = value_19 | 0u;
        uint32_t value_51 = value_48;
        const uint32_t arguments_49[4] = { value_18, value_49, value_48, returned_7.a3 };
        mhx_call_registers returned_49;
        const mhx_floating_registers floating_in_49 = {
            {
                floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
                floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
                floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
                value_51, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
                floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_7.condition,
        };
        mhx_floating_return floating_out_49;
        environment->call(memory->context, 0x08926514u, 0x08845c80u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
        uint32_t value_52 = 0x3f800000u;
        uint32_t value_53 = value_17;
        uint32_t value_54 = value_9 | 0u;
        uint32_t value_55 = value_17;
        uint32_t value_56 = value_21 | 0u;
        uint32_t value_57 = value_17;
        uint32_t value_58 = value_19 | 0u;
        uint32_t value_60 = value_52;
        const uint32_t arguments_58[4] = { value_54, value_56, value_58, value_52 };
        mhx_call_registers returned_58;
        const mhx_floating_registers floating_in_58 = {
            {
                floating_out_49.fpr[0], floating_out_49.fpr[1], floating_out_49.fpr[2], floating_out_49.fpr[3],
                floating_out_49.fpr[4], floating_out_49.fpr[5], floating_out_49.fpr[6], floating_out_49.fpr[7],
                floating_out_49.fpr[8], floating_out_49.fpr[9], floating_out_49.fpr[10], floating_out_49.fpr[11],
                value_60, value_53, value_55, value_57,
                floating_out_49.fpr[16], floating_out_49.fpr[17], floating_out_49.fpr[18], floating_out_49.fpr[19],
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_49.condition,
        };
        mhx_floating_return floating_out_58;
        environment->call(memory->context, 0x0880dc3cu, 0x08845ca4u, sp, arguments_58, &floating_in_58, &returned_58, &floating_out_58);
        uint32_t value_61 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_9 + 0x314u, 2u, value_10 & 0xffffu);
        uint32_t value_63 = 0u | 0xdu;
        memory->write(memory->context, value_9 + 0x31du, 1u, value_10 & 0xffu);
        memory->write(memory->context, value_9 + 0x31cu, 1u, value_63 & 0xffu);
        uint32_t value_66 = 0x40c00000u;
        uint32_t value_67 = value_9 + (68u);
        uint32_t value_69 = value_66;
        const uint32_t arguments_67[4] = { value_61, value_67, value_66, returned_58.a3 };
        mhx_call_registers returned_67;
        const mhx_floating_registers floating_in_67 = {
            {
                floating_out_58.fpr[0], floating_out_58.fpr[1], floating_out_58.fpr[2], floating_out_58.fpr[3],
                floating_out_58.fpr[4], floating_out_58.fpr[5], floating_out_58.fpr[6], floating_out_58.fpr[7],
                floating_out_58.fpr[8], floating_out_58.fpr[9], floating_out_58.fpr[10], floating_out_58.fpr[11],
                value_69, floating_out_58.fpr[13], floating_out_58.fpr[14], floating_out_58.fpr[15],
                floating_out_58.fpr[16], floating_out_58.fpr[17], floating_out_58.fpr[18], floating_out_58.fpr[19],
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_58.condition,
        };
        mhx_floating_return floating_out_67;
        environment->call(memory->context, 0x08926514u, 0x08845cc8u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
        uint32_t value_70 = 0u | 0xc000u;
        uint32_t value_71 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
        memory->write(memory->context, value_9 + 0x60u, 2u, value_70 & 0xffffu);
        memory->write(memory->context, value_9 + 0x64u, 2u, value_71 & 0xffffu);
        uint32_t value_75 = value_9 | 0u;
        const uint32_t arguments_73[4] = { value_75, value_71, returned_67.a2, returned_67.a3 };
        mhx_call_registers returned_73;
        const mhx_floating_registers floating_in_73 = {
            {
                floating_out_67.fpr[0], floating_out_67.fpr[1], floating_out_67.fpr[2], floating_out_67.fpr[3],
                floating_out_67.fpr[4], floating_out_67.fpr[5], floating_out_67.fpr[6], floating_out_67.fpr[7],
                floating_out_67.fpr[8], floating_out_67.fpr[9], floating_out_67.fpr[10], floating_out_67.fpr[11],
                floating_out_67.fpr[12], floating_out_67.fpr[13], floating_out_67.fpr[14], floating_out_67.fpr[15],
                floating_out_67.fpr[16], floating_out_67.fpr[17], floating_out_67.fpr[18], floating_out_67.fpr[19],
                value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_67.condition,
        };
        mhx_floating_return floating_out_73;
        environment->call(memory->context, 0x08845888u, 0x08845ce0u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
        uint32_t value_76 = memory->read(memory->context, sp + 0x2cu, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        (void)memory->read(memory->context, sp + 52u, 4u);
        (void)memory->read(memory->context, sp + 56u, 4u);
        (void)memory->read(memory->context, sp + 60u, 4u);
        (void)memory->read(memory->context, sp + 64u, 4u);
        in->floating.fpr[0] = floating_out_73.fpr[0];
        in->floating.fpr[1] = floating_out_73.fpr[1];
        in->floating.fpr[2] = floating_out_73.fpr[2];
        in->floating.fpr[3] = floating_out_73.fpr[3];
        in->floating.fpr[4] = floating_out_73.fpr[4];
        in->floating.fpr[5] = floating_out_73.fpr[5];
        in->floating.fpr[6] = floating_out_73.fpr[6];
        in->floating.fpr[7] = floating_out_73.fpr[7];
        in->floating.fpr[8] = floating_out_73.fpr[8];
        in->floating.fpr[9] = floating_out_73.fpr[9];
        in->floating.fpr[10] = floating_out_73.fpr[10];
        in->floating.fpr[11] = floating_out_73.fpr[11];
        in->floating.fpr[12] = floating_out_73.fpr[12];
        in->floating.fpr[13] = floating_out_73.fpr[13];
        in->floating.fpr[14] = floating_out_73.fpr[14];
        in->floating.fpr[15] = floating_out_73.fpr[15];
        in->floating.fpr[16] = floating_out_73.fpr[16];
        in->floating.fpr[17] = floating_out_73.fpr[17];
        in->floating.fpr[18] = floating_out_73.fpr[18];
        in->floating.fpr[19] = floating_out_73.fpr[19];
        in->floating.fpr[20] = value_76;
        in->floating.condition = floating_out_73.condition;
        return returned_73.v0;
    }
    uint32_t value_22 = value_18 ^ 0x8000u;
    memory->write(memory->context, value_9 + 0x66u, 2u, value_22 & 0xffffu);
    uint32_t value_24 = 0x41400000u;
    uint32_t value_25 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
    uint32_t value_26 = value_24;
    uint32_t value_28 = value_19 | 0u;
    const uint32_t arguments_26[4] = { value_25, value_28, value_24, returned_7.a3 };
    mhx_call_registers returned_26;
    const mhx_floating_registers floating_in_26 = {
        {
            floating_out_7.fpr[0], floating_out_7.fpr[1], floating_out_7.fpr[2], floating_out_7.fpr[3],
            floating_out_7.fpr[4], floating_out_7.fpr[5], floating_out_7.fpr[6], floating_out_7.fpr[7],
            floating_out_7.fpr[8], floating_out_7.fpr[9], floating_out_7.fpr[10], floating_out_7.fpr[11],
            value_26, floating_out_7.fpr[13], floating_out_7.fpr[14], floating_out_7.fpr[15],
            floating_out_7.fpr[16], floating_out_7.fpr[17], floating_out_7.fpr[18], floating_out_7.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_7.condition,
    };
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08926514u, 0x08845c24u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
    uint32_t value_29 = 0x40400000u;
    uint32_t value_30 = value_17;
    uint32_t value_31 = value_9 | 0u;
    uint32_t value_32 = value_17;
    uint32_t value_33 = value_21 | 0u;
    uint32_t value_34 = value_17;
    uint32_t value_35 = value_19 | 0u;
    uint32_t value_37 = value_29;
    const uint32_t arguments_35[4] = { value_31, value_33, value_35, value_29 };
    mhx_call_registers returned_35;
    const mhx_floating_registers floating_in_35 = {
        {
            floating_out_26.fpr[0], floating_out_26.fpr[1], floating_out_26.fpr[2], floating_out_26.fpr[3],
            floating_out_26.fpr[4], floating_out_26.fpr[5], floating_out_26.fpr[6], floating_out_26.fpr[7],
            floating_out_26.fpr[8], floating_out_26.fpr[9], floating_out_26.fpr[10], floating_out_26.fpr[11],
            value_37, value_30, value_32, value_34,
            floating_out_26.fpr[16], floating_out_26.fpr[17], floating_out_26.fpr[18], floating_out_26.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_26.condition,
    };
    mhx_floating_return floating_out_35;
    environment->call(memory->context, 0x0880dc3cu, 0x08845c48u, sp, arguments_35, &floating_in_35, &returned_35, &floating_out_35);
    uint32_t value_38 = 0x08a20000u;
    uint32_t value_39 = memory->read(memory->context, value_38 + (31232u), 4u);
    uint32_t value_40 = value_9 | 0u;
    uint32_t value_41 = memory->read(memory->context, value_39 + 0x2cu, 4u);
    uint32_t value_42 = 0x00020000u;
    memory->write(memory->context, value_9 + 0x38u, 4u, value_41);
    uint32_t value_45 = value_42 + (68u);
    const uint32_t arguments_43[4] = { value_40, value_45, returned_35.a2, returned_35.a3 };
    mhx_call_registers returned_43;
    const mhx_floating_registers floating_in_43 = {
        {
            floating_out_35.fpr[0], floating_out_35.fpr[1], floating_out_35.fpr[2], floating_out_35.fpr[3],
            floating_out_35.fpr[4], floating_out_35.fpr[5], floating_out_35.fpr[6], floating_out_35.fpr[7],
            floating_out_35.fpr[8], floating_out_35.fpr[9], floating_out_35.fpr[10], floating_out_35.fpr[11],
            value_41, floating_out_35.fpr[13], floating_out_35.fpr[14], floating_out_35.fpr[15],
            floating_out_35.fpr[16], floating_out_35.fpr[17], floating_out_35.fpr[18], floating_out_35.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_35.condition,
    };
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x08804544u, 0x08845c68u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
    uint32_t value_47 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_9 + 0x314u, 2u, value_10 & 0xffffu);
    uint32_t value_63 = 0u | 0xdu;
    memory->write(memory->context, value_9 + 0x31du, 1u, value_10 & 0xffu);
    memory->write(memory->context, value_9 + 0x31cu, 1u, value_63 & 0xffu);
    uint32_t value_66 = 0x40c00000u;
    uint32_t value_67 = value_9 + (68u);
    uint32_t value_69 = value_66;
    const uint32_t arguments_67[4] = { value_47, value_67, value_66, returned_43.a3 };
    mhx_call_registers returned_67;
    const mhx_floating_registers floating_in_67 = {
        {
            floating_out_43.fpr[0], floating_out_43.fpr[1], floating_out_43.fpr[2], floating_out_43.fpr[3],
            floating_out_43.fpr[4], floating_out_43.fpr[5], floating_out_43.fpr[6], floating_out_43.fpr[7],
            floating_out_43.fpr[8], floating_out_43.fpr[9], floating_out_43.fpr[10], floating_out_43.fpr[11],
            value_69, floating_out_43.fpr[13], floating_out_43.fpr[14], floating_out_43.fpr[15],
            floating_out_43.fpr[16], floating_out_43.fpr[17], floating_out_43.fpr[18], floating_out_43.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_43.condition,
    };
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08926514u, 0x08845cc8u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
    uint32_t value_70 = 0u | 0xc000u;
    uint32_t value_71 = (memory->read(memory->context, value_9 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_9 + 0x60u, 2u, value_70 & 0xffffu);
    memory->write(memory->context, value_9 + 0x64u, 2u, value_71 & 0xffffu);
    uint32_t value_75 = value_9 | 0u;
    const uint32_t arguments_73[4] = { value_75, value_71, returned_67.a2, returned_67.a3 };
    mhx_call_registers returned_73;
    const mhx_floating_registers floating_in_73 = {
        {
            floating_out_67.fpr[0], floating_out_67.fpr[1], floating_out_67.fpr[2], floating_out_67.fpr[3],
            floating_out_67.fpr[4], floating_out_67.fpr[5], floating_out_67.fpr[6], floating_out_67.fpr[7],
            floating_out_67.fpr[8], floating_out_67.fpr[9], floating_out_67.fpr[10], floating_out_67.fpr[11],
            floating_out_67.fpr[12], floating_out_67.fpr[13], floating_out_67.fpr[14], floating_out_67.fpr[15],
            floating_out_67.fpr[16], floating_out_67.fpr[17], floating_out_67.fpr[18], floating_out_67.fpr[19],
            value_17, in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_67.condition,
    };
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x08845888u, 0x08845ce0u, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
    uint32_t value_76 = memory->read(memory->context, sp + 0x2cu, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    (void)memory->read(memory->context, sp + 64u, 4u);
    in->floating.fpr[0] = floating_out_73.fpr[0];
    in->floating.fpr[1] = floating_out_73.fpr[1];
    in->floating.fpr[2] = floating_out_73.fpr[2];
    in->floating.fpr[3] = floating_out_73.fpr[3];
    in->floating.fpr[4] = floating_out_73.fpr[4];
    in->floating.fpr[5] = floating_out_73.fpr[5];
    in->floating.fpr[6] = floating_out_73.fpr[6];
    in->floating.fpr[7] = floating_out_73.fpr[7];
    in->floating.fpr[8] = floating_out_73.fpr[8];
    in->floating.fpr[9] = floating_out_73.fpr[9];
    in->floating.fpr[10] = floating_out_73.fpr[10];
    in->floating.fpr[11] = floating_out_73.fpr[11];
    in->floating.fpr[12] = floating_out_73.fpr[12];
    in->floating.fpr[13] = floating_out_73.fpr[13];
    in->floating.fpr[14] = floating_out_73.fpr[14];
    in->floating.fpr[15] = floating_out_73.fpr[15];
    in->floating.fpr[16] = floating_out_73.fpr[16];
    in->floating.fpr[17] = floating_out_73.fpr[17];
    in->floating.fpr[18] = floating_out_73.fpr[18];
    in->floating.fpr[19] = floating_out_73.fpr[19];
    in->floating.fpr[20] = value_76;
    in->floating.condition = floating_out_73.condition;
    return returned_73.v0;
}

uint32_t mhx_0894b0f0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 48u;
    memory->write(memory->context, sp + 16u, 4u, in->base.saved[0]);
    uint32_t value_3 = in->base.base.registers.a0 | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.saved[1]);
    uint32_t value_5 = 0u | 0x3u;
    uint32_t value_6 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
    uint32_t value_7 = 0u | 0x86u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x69u, 1u, value_7 & 0xffu);
    uint32_t value_10 = value_6 + (1u);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_10 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 32u, 4u, in->base.base.ra);
    uint32_t value_16 = value_3 + (240u);
    const uint32_t arguments_14[4] = { value_16, value_7, in->base.base.registers.a2, in->base.base.registers.a3 };
    mhx_call_registers returned_14;
    const mhx_floating_registers floating_in_14 = {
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
    mhx_floating_return floating_out_14;
    environment->call(memory->context, 0x089267d8u, 0x0894b130u, sp, arguments_14, &floating_in_14, &returned_14, &floating_out_14);
    uint32_t value_17 = memory->read(memory->context, value_3 + 0x2cu, 4u);
    uint32_t value_18 = memory->read(memory->context, value_3 + 0x30u, 4u);
    memory->write(memory->context, value_3 + 0x120u, 4u, value_17);
    uint32_t value_20 = memory->read(memory->context, value_3 + 0x34u, 4u);
    memory->write(memory->context, value_3 + 0x124u, 4u, value_18);
    memory->write(memory->context, value_3 + 0x128u, 4u, value_20);
    uint32_t value_24 = value_3 | 0u;
    const uint32_t arguments_22[4] = { value_24, returned_14.a1, returned_14.a2, returned_14.a3 };
    mhx_call_registers returned_22;
    const mhx_floating_registers floating_in_22 = {
        {
            floating_out_14.fpr[0], floating_out_14.fpr[1], floating_out_14.fpr[2], floating_out_14.fpr[3],
            floating_out_14.fpr[4], floating_out_14.fpr[5], floating_out_14.fpr[6], floating_out_14.fpr[7],
            floating_out_14.fpr[8], floating_out_14.fpr[9], floating_out_14.fpr[10], floating_out_14.fpr[11],
            value_20, value_18, floating_out_14.fpr[14], floating_out_14.fpr[15],
            floating_out_14.fpr[16], floating_out_14.fpr[17], floating_out_14.fpr[18], floating_out_14.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_14.condition,
    };
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08806b68u, 0x0894b150u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
    int take_branch_24 = returned_22.v0 != 0u;
    uint32_t value_26 = 0u | 0x1u;
    if (take_branch_24) {
        uint32_t value_29 = (memory->read(memory->context, value_3 + (107u), 1u) & 0xffu);
        memory->write(memory->context, value_3 + 0x6cu, 1u, value_26 & 0xffu);
        memory->write(memory->context, value_3 + 0x24u, 1u, value_26 & 0xffu);
        uint32_t value_33 = value_29 | 0u;
        const uint32_t arguments_31[4] = { value_33, value_29, returned_22.a2, returned_22.a3 };
        mhx_call_registers returned_31;
        const mhx_floating_registers floating_in_31 = {
            {
                floating_out_22.fpr[0], floating_out_22.fpr[1], floating_out_22.fpr[2], floating_out_22.fpr[3],
                floating_out_22.fpr[4], floating_out_22.fpr[5], floating_out_22.fpr[6], floating_out_22.fpr[7],
                floating_out_22.fpr[8], floating_out_22.fpr[9], floating_out_22.fpr[10], floating_out_22.fpr[11],
                floating_out_22.fpr[12], floating_out_22.fpr[13], floating_out_22.fpr[14], floating_out_22.fpr[15],
                floating_out_22.fpr[16], floating_out_22.fpr[17], floating_out_22.fpr[18], floating_out_22.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_22.condition,
        };
        mhx_floating_return floating_out_31;
        environment->call(memory->context, 0x0898bf8cu, 0x0894b174u, sp, arguments_31, &floating_in_31, &returned_31, &floating_out_31);
        uint32_t value_34 = 0x089c0000u;
        uint32_t value_35 = memory->read(memory->context, value_34 - 16188u, 4u);
        uint32_t value_36 = memory->read(memory->context, value_34 - 16192u, 4u);
        uint32_t value_37 = returned_31.v1 | 0u;
        uint32_t value_39 = returned_31.v0 | 0u;
        const uint32_t arguments_37[4] = { value_39, value_37, value_36, value_35 };
        mhx_call_registers returned_37;
        const mhx_floating_registers floating_in_37 = {
            {
                floating_out_31.fpr[0], floating_out_31.fpr[1], floating_out_31.fpr[2], floating_out_31.fpr[3],
                floating_out_31.fpr[4], floating_out_31.fpr[5], floating_out_31.fpr[6], floating_out_31.fpr[7],
                floating_out_31.fpr[8], floating_out_31.fpr[9], floating_out_31.fpr[10], floating_out_31.fpr[11],
                floating_out_31.fpr[12], floating_out_31.fpr[13], floating_out_31.fpr[14], floating_out_31.fpr[15],
                floating_out_31.fpr[16], floating_out_31.fpr[17], floating_out_31.fpr[18], floating_out_31.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_31.condition,
        };
        mhx_floating_return floating_out_37;
        environment->call(memory->context, 0x089929a4u, 0x0894b18cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
        uint32_t value_40 = 0x089c0000u;
        uint32_t value_41 = returned_37.v1 | 0u;
        uint32_t value_42 = returned_37.v0 | 0u;
        uint32_t value_43 = memory->read(memory->context, value_40 - 16180u, 4u);
        uint32_t value_44 = memory->read(memory->context, value_40 - 16184u, 4u);
        uint32_t value_45 = value_41 | 0u;
        uint32_t value_47 = value_42 | 0u;
        const uint32_t arguments_45[4] = { value_44, value_43, value_47, value_45 };
        mhx_call_registers returned_45;
        const mhx_floating_registers floating_in_45 = {
            {
                floating_out_37.fpr[0], floating_out_37.fpr[1], floating_out_37.fpr[2], floating_out_37.fpr[3],
                floating_out_37.fpr[4], floating_out_37.fpr[5], floating_out_37.fpr[6], floating_out_37.fpr[7],
                floating_out_37.fpr[8], floating_out_37.fpr[9], floating_out_37.fpr[10], floating_out_37.fpr[11],
                floating_out_37.fpr[12], floating_out_37.fpr[13], floating_out_37.fpr[14], floating_out_37.fpr[15],
                floating_out_37.fpr[16], floating_out_37.fpr[17], floating_out_37.fpr[18], floating_out_37.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_37.condition,
        };
        mhx_floating_return floating_out_45;
        environment->call(memory->context, 0x08992930u, 0x0894b1acu, sp, arguments_45, &floating_in_45, &returned_45, &floating_out_45);
        uint32_t value_48 = returned_45.v1 | 0u;
        uint32_t value_50 = returned_45.v0 | 0u;
        const uint32_t arguments_48[4] = { value_50, value_48, returned_45.a2, returned_45.a3 };
        mhx_call_registers returned_48;
        const mhx_floating_registers floating_in_48 = {
            {
                floating_out_45.fpr[0], floating_out_45.fpr[1], floating_out_45.fpr[2], floating_out_45.fpr[3],
                floating_out_45.fpr[4], floating_out_45.fpr[5], floating_out_45.fpr[6], floating_out_45.fpr[7],
                floating_out_45.fpr[8], floating_out_45.fpr[9], floating_out_45.fpr[10], floating_out_45.fpr[11],
                floating_out_45.fpr[12], floating_out_45.fpr[13], floating_out_45.fpr[14], floating_out_45.fpr[15],
                floating_out_45.fpr[16], floating_out_45.fpr[17], floating_out_45.fpr[18], floating_out_45.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_45.condition,
        };
        mhx_floating_return floating_out_48;
        environment->call(memory->context, 0x089931c4u, 0x0894b1b8u, sp, arguments_48, &floating_in_48, &returned_48, &floating_out_48);
        uint32_t value_51 = 0x3f000000u;
        uint32_t value_52 = value_51;
        memory->write(memory->context, value_3 + 0x44u, 4u, floating_out_48.fpr[0]);
        uint32_t value_54 = 0x3ccc0000u;
        uint32_t value_55 = value_54 | 0xcccdu;
        memory->write(memory->context, value_3 + 0x48u, 4u, value_52);
        uint32_t value_57 = value_55;
        uint32_t value_58 = value_41 | 0u;
        uint32_t value_59 = 0xbd4c0000u;
        uint32_t value_60 = value_59 | 0xcccdu;
        memory->write(memory->context, value_3 + 0x50u, 4u, value_57);
        uint32_t value_62 = value_60;
        memory->write(memory->context, value_3 + 0x54u, 4u, value_62);
        uint32_t value_64 = 0x089c0000u;
        uint32_t value_65 = memory->read(memory->context, value_64 - 16172u, 4u);
        uint32_t value_66 = memory->read(memory->context, value_64 - 16176u, 4u);
        uint32_t value_68 = value_42 | 0u;
        const uint32_t arguments_66[4] = { value_68, value_58, value_66, value_65 };
        mhx_call_registers returned_66;
        const mhx_floating_registers floating_in_66 = {
            {
                floating_out_48.fpr[0], floating_out_48.fpr[1], floating_out_48.fpr[2], floating_out_48.fpr[3],
                floating_out_48.fpr[4], floating_out_48.fpr[5], floating_out_48.fpr[6], floating_out_48.fpr[7],
                floating_out_48.fpr[8], floating_out_48.fpr[9], floating_out_48.fpr[10], floating_out_48.fpr[11],
                value_62, floating_out_48.fpr[13], floating_out_48.fpr[14], floating_out_48.fpr[15],
                floating_out_48.fpr[16], floating_out_48.fpr[17], floating_out_48.fpr[18], floating_out_48.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_48.condition,
        };
        mhx_floating_return floating_out_66;
        environment->call(memory->context, 0x089928c8u, 0x0894b200u, sp, arguments_66, &floating_in_66, &returned_66, &floating_out_66);
        uint32_t value_69 = returned_66.v1 | 0u;
        uint32_t value_71 = returned_66.v0 | 0u;
        const uint32_t arguments_69[4] = { value_71, value_69, returned_66.a2, returned_66.a3 };
        mhx_call_registers returned_69;
        const mhx_floating_registers floating_in_69 = {
            {
                floating_out_66.fpr[0], floating_out_66.fpr[1], floating_out_66.fpr[2], floating_out_66.fpr[3],
                floating_out_66.fpr[4], floating_out_66.fpr[5], floating_out_66.fpr[6], floating_out_66.fpr[7],
                floating_out_66.fpr[8], floating_out_66.fpr[9], floating_out_66.fpr[10], floating_out_66.fpr[11],
                floating_out_66.fpr[12], floating_out_66.fpr[13], floating_out_66.fpr[14], floating_out_66.fpr[15],
                floating_out_66.fpr[16], floating_out_66.fpr[17], floating_out_66.fpr[18], floating_out_66.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_66.condition,
        };
        mhx_floating_return floating_out_69;
        environment->call(memory->context, 0x089931c4u, 0x0894b20cu, sp, arguments_69, &floating_in_69, &returned_69, &floating_out_69);
        uint32_t value_72 = 0u;
        memory->write(memory->context, value_3 + 0x4cu, 4u, floating_out_69.fpr[0]);
        memory->write(memory->context, value_3 + 0x70u, 4u, value_72);
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        (void)memory->read(memory->context, sp + 32u, 4u);
        in->floating.fpr[0] = floating_out_69.fpr[0];
        in->floating.fpr[1] = floating_out_69.fpr[1];
        in->floating.fpr[2] = floating_out_69.fpr[2];
        in->floating.fpr[3] = floating_out_69.fpr[3];
        in->floating.fpr[4] = floating_out_69.fpr[4];
        in->floating.fpr[5] = floating_out_69.fpr[5];
        in->floating.fpr[6] = floating_out_69.fpr[6];
        in->floating.fpr[7] = floating_out_69.fpr[7];
        in->floating.fpr[8] = floating_out_69.fpr[8];
        in->floating.fpr[9] = floating_out_69.fpr[9];
        in->floating.fpr[10] = floating_out_69.fpr[10];
        in->floating.fpr[11] = floating_out_69.fpr[11];
        in->floating.fpr[12] = value_72;
        in->floating.fpr[13] = floating_out_69.fpr[13];
        in->floating.fpr[14] = floating_out_69.fpr[14];
        in->floating.fpr[15] = floating_out_69.fpr[15];
        in->floating.fpr[16] = floating_out_69.fpr[16];
        in->floating.fpr[17] = floating_out_69.fpr[17];
        in->floating.fpr[18] = floating_out_69.fpr[18];
        in->floating.fpr[19] = floating_out_69.fpr[19];
        in->floating.condition = floating_out_69.condition;
        return returned_69.v0;
    }
    memory->write(memory->context, value_3 + 0x24u, 1u, value_5 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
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
    in->floating.fpr[12] = floating_out_22.fpr[12];
    in->floating.fpr[13] = floating_out_22.fpr[13];
    in->floating.fpr[14] = floating_out_22.fpr[14];
    in->floating.fpr[15] = floating_out_22.fpr[15];
    in->floating.fpr[16] = floating_out_22.fpr[16];
    in->floating.fpr[17] = floating_out_22.fpr[17];
    in->floating.fpr[18] = floating_out_22.fpr[18];
    in->floating.fpr[19] = floating_out_22.fpr[19];
    in->floating.condition = floating_out_22.condition;
    return returned_22.v0;
}

uint32_t mhx_0883adac(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 64u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 & 0xffu;
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = 0x089b0000u;
    uint32_t value_6 = value_3 + value_3;
    uint32_t value_7 = value_5 - 2146u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = in->base.registers.a2 & 0xffffu;
    uint32_t value_10 = (memory->read(memory->context, value_4 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, sp + 36u, 4u, in->saved[1]);
    uint32_t value_12 = 0u | 0xc000u;
    memory->write(memory->context, sp + 40u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 44u, 4u, in->saved[3]);
    memory->write(memory->context, sp + 48u, 4u, in->base.ra);
    int take_branch_15 = value_10 != value_12;
    uint32_t value_17 = (memory->read(memory->context, value_8 + (0u), 2u) & 0xffffu);
    if (take_branch_15) {
        uint32_t value_21 = (memory->read(memory->context, value_4 + (39u), 1u) & 0xffu);
        int take_branch_21 = value_21 == 0u;
        uint32_t value_23 = value_9 | 0u;
        if (take_branch_21) {
            uint32_t value_40 = 0x089b0000u;
            uint32_t value_41 = value_40 - 2150u;
            uint32_t value_42 = value_3 + value_41;
            uint32_t value_43 = (memory->read(memory->context, value_42 + (0u), 1u) & 0xffu);
            uint32_t value_44 = value_4 | 0u;
            uint32_t value_45 = value_43 + (1u);
            uint32_t value_46 = value_45 & 0xffu;
            uint32_t value_47 = 0u | 0u;
            uint32_t value_49 = 0u | 0u;
            (void)value_49;
            const uint32_t arguments_47[4] = { value_44, value_46, value_23, value_47 };
            mhx_call_registers returned_47;
            environment->call(memory->context, 0x0883fcb4u, 0x0883ae70u, sp, arguments_47, &returned_47);
            uint32_t value_50 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
            uint32_t value_51 = value_50 | 0x4u;
            memory->write(memory->context, value_4 + 0x14cu, 2u, value_51 & 0xffffu);
            uint32_t value_54 = value_4 | 0u;
            const uint32_t arguments_52[4] = { value_54, returned_47.a1, returned_47.a2, returned_47.a3 };
            mhx_call_registers returned_52;
            environment->call(memory->context, 0x0883e8f8u, 0x0883ae84u, sp, arguments_52, &returned_52);
            uint32_t value_56 = value_4 | 0u;
            const uint32_t arguments_54[4] = { value_56, returned_52.a1, returned_52.a2, returned_52.a3 };
            mhx_call_registers returned_54;
            environment->call(memory->context, 0x088072d4u, 0x0883ae8cu, sp, arguments_54, &returned_54);
            uint32_t value_57 = memory->read(memory->context, value_4 + (196u), 4u);
            uint32_t value_59 = 0u | 0u;
            const uint32_t arguments_57[4] = { value_57, value_59, returned_54.a2, returned_54.a3 };
            mhx_call_registers returned_57;
            environment->call(memory->context, 0x0896454cu, 0x0883ae98u, sp, arguments_57, &returned_57);
            uint32_t value_60 = memory->read(memory->context, value_4 + (196u), 4u);
            uint32_t value_62 = 0u | 0x14u;
            const uint32_t arguments_60[4] = { value_60, value_62, returned_57.a2, returned_57.a3 };
            mhx_call_registers returned_60;
            environment->call(memory->context, 0x08963d88u, 0x0883aea4u, sp, arguments_60, &returned_60);
            uint32_t value_63 = returned_60.v0 | 0u;
            uint32_t value_64 = value_17 - value_12;
            uint32_t value_65 = (memory->read(memory->context, value_4 + (978u), 1u) & 0xffu);
            uint32_t value_66 = value_64 & 0xffffu;
            uint32_t value_68 = value_63 | 0u;
            const uint32_t arguments_66[4] = { value_68, value_65, value_66, returned_60.a3 };
            mhx_call_registers returned_66;
            environment->call(memory->context, 0x0894d3bcu, 0x0883aebcu, sp, arguments_66, &returned_66);
            uint32_t value_69 = (memory->read(memory->context, value_4 + (978u), 1u) & 0xffu);
            uint32_t value_70 = value_4 | 0u;
            uint32_t value_71 = value_63 | 0u;
            uint32_t value_73 = value_17 | 0u;
            const uint32_t arguments_71[4] = { value_70, value_69, value_71, value_73 };
            mhx_call_registers returned_71;
            environment->call(memory->context, 0x0883cbb0u, 0x0883aed0u, sp, arguments_71, &returned_71);
            (void)memory->read(memory->context, sp + 32u, 4u);
            (void)memory->read(memory->context, sp + 36u, 4u);
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            return returned_71.v0;
        }
        uint32_t value_24 = value_9 | 0u;
        uint32_t value_25 = 0x089b0000u;
        uint32_t value_26 = value_25 - 2153u;
        uint32_t value_27 = value_3 + value_26;
        uint32_t value_28 = (memory->read(memory->context, value_27 + (0u), 1u) & 0xffu);
        uint32_t value_29 = value_4 | 0u;
        uint32_t value_30 = value_28 + (1u);
        uint32_t value_31 = value_30 & 0xffu;
        uint32_t value_32 = 0u | 0u;
        uint32_t value_34 = 0u | 0u;
        (void)value_34;
        const uint32_t arguments_32[4] = { value_29, value_31, value_24, value_32 };
        mhx_call_registers returned_32;
        environment->call(memory->context, 0x0883fcb4u, 0x0883ae34u, sp, arguments_32, &returned_32);
        uint32_t value_35 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_36 = 0u - 5u;
        uint32_t value_37 = value_35 & value_36;
        memory->write(memory->context, value_4 + 0x14cu, 2u, value_37 & 0xffffu);
        uint32_t value_54 = value_4 | 0u;
        const uint32_t arguments_52[4] = { value_54, value_36, returned_32.a2, returned_32.a3 };
        mhx_call_registers returned_52;
        environment->call(memory->context, 0x0883e8f8u, 0x0883ae84u, sp, arguments_52, &returned_52);
        uint32_t value_56 = value_4 | 0u;
        const uint32_t arguments_54[4] = { value_56, returned_52.a1, returned_52.a2, returned_52.a3 };
        mhx_call_registers returned_54;
        environment->call(memory->context, 0x088072d4u, 0x0883ae8cu, sp, arguments_54, &returned_54);
        uint32_t value_57 = memory->read(memory->context, value_4 + (196u), 4u);
        uint32_t value_59 = 0u | 0u;
        const uint32_t arguments_57[4] = { value_57, value_59, returned_54.a2, returned_54.a3 };
        mhx_call_registers returned_57;
        environment->call(memory->context, 0x0896454cu, 0x0883ae98u, sp, arguments_57, &returned_57);
        uint32_t value_60 = memory->read(memory->context, value_4 + (196u), 4u);
        uint32_t value_62 = 0u | 0x14u;
        const uint32_t arguments_60[4] = { value_60, value_62, returned_57.a2, returned_57.a3 };
        mhx_call_registers returned_60;
        environment->call(memory->context, 0x08963d88u, 0x0883aea4u, sp, arguments_60, &returned_60);
        uint32_t value_63 = returned_60.v0 | 0u;
        uint32_t value_64 = value_17 - value_12;
        uint32_t value_65 = (memory->read(memory->context, value_4 + (978u), 1u) & 0xffu);
        uint32_t value_66 = value_64 & 0xffffu;
        uint32_t value_68 = value_63 | 0u;
        const uint32_t arguments_66[4] = { value_68, value_65, value_66, returned_60.a3 };
        mhx_call_registers returned_66;
        environment->call(memory->context, 0x0894d3bcu, 0x0883aebcu, sp, arguments_66, &returned_66);
        uint32_t value_69 = (memory->read(memory->context, value_4 + (978u), 1u) & 0xffu);
        uint32_t value_70 = value_4 | 0u;
        uint32_t value_71 = value_63 | 0u;
        uint32_t value_73 = value_17 | 0u;
        const uint32_t arguments_71[4] = { value_70, value_69, value_71, value_73 };
        mhx_call_registers returned_71;
        environment->call(memory->context, 0x0883cbb0u, 0x0883aed0u, sp, arguments_71, &returned_71);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_71.v0;
    }
    uint32_t value_18 = 0x00010000u;
    uint32_t value_19 = value_18 - value_17;
    uint32_t value_20 = value_19 & 0xffffu;
    uint32_t value_21 = (memory->read(memory->context, value_4 + (39u), 1u) & 0xffu);
    int take_branch_21 = value_21 == 0u;
    uint32_t value_23 = value_9 | 0u;
    if (take_branch_21) {
        uint32_t value_40 = 0x089b0000u;
        uint32_t value_41 = value_40 - 2150u;
        uint32_t value_42 = value_3 + value_41;
        uint32_t value_43 = (memory->read(memory->context, value_42 + (0u), 1u) & 0xffu);
        uint32_t value_44 = value_4 | 0u;
        uint32_t value_45 = value_43 + (1u);
        uint32_t value_46 = value_45 & 0xffu;
        uint32_t value_47 = 0u | 0u;
        uint32_t value_49 = 0u | 0u;
        (void)value_49;
        const uint32_t arguments_47[4] = { value_44, value_46, value_23, value_47 };
        mhx_call_registers returned_47;
        environment->call(memory->context, 0x0883fcb4u, 0x0883ae70u, sp, arguments_47, &returned_47);
        uint32_t value_50 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
        uint32_t value_51 = value_50 | 0x4u;
        memory->write(memory->context, value_4 + 0x14cu, 2u, value_51 & 0xffffu);
        uint32_t value_54 = value_4 | 0u;
        const uint32_t arguments_52[4] = { value_54, returned_47.a1, returned_47.a2, returned_47.a3 };
        mhx_call_registers returned_52;
        environment->call(memory->context, 0x0883e8f8u, 0x0883ae84u, sp, arguments_52, &returned_52);
        uint32_t value_56 = value_4 | 0u;
        const uint32_t arguments_54[4] = { value_56, returned_52.a1, returned_52.a2, returned_52.a3 };
        mhx_call_registers returned_54;
        environment->call(memory->context, 0x088072d4u, 0x0883ae8cu, sp, arguments_54, &returned_54);
        uint32_t value_57 = memory->read(memory->context, value_4 + (196u), 4u);
        uint32_t value_59 = 0u | 0u;
        const uint32_t arguments_57[4] = { value_57, value_59, returned_54.a2, returned_54.a3 };
        mhx_call_registers returned_57;
        environment->call(memory->context, 0x0896454cu, 0x0883ae98u, sp, arguments_57, &returned_57);
        uint32_t value_60 = memory->read(memory->context, value_4 + (196u), 4u);
        uint32_t value_62 = 0u | 0x14u;
        const uint32_t arguments_60[4] = { value_60, value_62, returned_57.a2, returned_57.a3 };
        mhx_call_registers returned_60;
        environment->call(memory->context, 0x08963d88u, 0x0883aea4u, sp, arguments_60, &returned_60);
        uint32_t value_63 = returned_60.v0 | 0u;
        uint32_t value_64 = value_20 - value_12;
        uint32_t value_65 = (memory->read(memory->context, value_4 + (978u), 1u) & 0xffu);
        uint32_t value_66 = value_64 & 0xffffu;
        uint32_t value_68 = value_63 | 0u;
        const uint32_t arguments_66[4] = { value_68, value_65, value_66, returned_60.a3 };
        mhx_call_registers returned_66;
        environment->call(memory->context, 0x0894d3bcu, 0x0883aebcu, sp, arguments_66, &returned_66);
        uint32_t value_69 = (memory->read(memory->context, value_4 + (978u), 1u) & 0xffu);
        uint32_t value_70 = value_4 | 0u;
        uint32_t value_71 = value_63 | 0u;
        uint32_t value_73 = value_20 | 0u;
        const uint32_t arguments_71[4] = { value_70, value_69, value_71, value_73 };
        mhx_call_registers returned_71;
        environment->call(memory->context, 0x0883cbb0u, 0x0883aed0u, sp, arguments_71, &returned_71);
        (void)memory->read(memory->context, sp + 32u, 4u);
        (void)memory->read(memory->context, sp + 36u, 4u);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        return returned_71.v0;
    }
    uint32_t value_24 = value_9 | 0u;
    uint32_t value_25 = 0x089b0000u;
    uint32_t value_26 = value_25 - 2153u;
    uint32_t value_27 = value_3 + value_26;
    uint32_t value_28 = (memory->read(memory->context, value_27 + (0u), 1u) & 0xffu);
    uint32_t value_29 = value_4 | 0u;
    uint32_t value_30 = value_28 + (1u);
    uint32_t value_31 = value_30 & 0xffu;
    uint32_t value_32 = 0u | 0u;
    uint32_t value_34 = 0u | 0u;
    (void)value_34;
    const uint32_t arguments_32[4] = { value_29, value_31, value_24, value_32 };
    mhx_call_registers returned_32;
    environment->call(memory->context, 0x0883fcb4u, 0x0883ae34u, sp, arguments_32, &returned_32);
    uint32_t value_35 = ((memory->read(memory->context, value_4 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_36 = 0u - 5u;
    uint32_t value_37 = value_35 & value_36;
    memory->write(memory->context, value_4 + 0x14cu, 2u, value_37 & 0xffffu);
    uint32_t value_54 = value_4 | 0u;
    const uint32_t arguments_52[4] = { value_54, value_36, returned_32.a2, returned_32.a3 };
    mhx_call_registers returned_52;
    environment->call(memory->context, 0x0883e8f8u, 0x0883ae84u, sp, arguments_52, &returned_52);
    uint32_t value_56 = value_4 | 0u;
    const uint32_t arguments_54[4] = { value_56, returned_52.a1, returned_52.a2, returned_52.a3 };
    mhx_call_registers returned_54;
    environment->call(memory->context, 0x088072d4u, 0x0883ae8cu, sp, arguments_54, &returned_54);
    uint32_t value_57 = memory->read(memory->context, value_4 + (196u), 4u);
    uint32_t value_59 = 0u | 0u;
    const uint32_t arguments_57[4] = { value_57, value_59, returned_54.a2, returned_54.a3 };
    mhx_call_registers returned_57;
    environment->call(memory->context, 0x0896454cu, 0x0883ae98u, sp, arguments_57, &returned_57);
    uint32_t value_60 = memory->read(memory->context, value_4 + (196u), 4u);
    uint32_t value_62 = 0u | 0x14u;
    const uint32_t arguments_60[4] = { value_60, value_62, returned_57.a2, returned_57.a3 };
    mhx_call_registers returned_60;
    environment->call(memory->context, 0x08963d88u, 0x0883aea4u, sp, arguments_60, &returned_60);
    uint32_t value_63 = returned_60.v0 | 0u;
    uint32_t value_64 = value_20 - value_12;
    uint32_t value_65 = (memory->read(memory->context, value_4 + (978u), 1u) & 0xffu);
    uint32_t value_66 = value_64 & 0xffffu;
    uint32_t value_68 = value_63 | 0u;
    const uint32_t arguments_66[4] = { value_68, value_65, value_66, returned_60.a3 };
    mhx_call_registers returned_66;
    environment->call(memory->context, 0x0894d3bcu, 0x0883aebcu, sp, arguments_66, &returned_66);
    uint32_t value_69 = (memory->read(memory->context, value_4 + (978u), 1u) & 0xffu);
    uint32_t value_70 = value_4 | 0u;
    uint32_t value_71 = value_63 | 0u;
    uint32_t value_73 = value_20 | 0u;
    const uint32_t arguments_71[4] = { value_70, value_69, value_71, value_73 };
    mhx_call_registers returned_71;
    environment->call(memory->context, 0x0883cbb0u, 0x0883aed0u, sp, arguments_71, &returned_71);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return returned_71.v0;
}

uint32_t mhx_088bef20(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        goto block_11;
    }
    int take_branch_7 = (gpr[4] ^ 0x80000000u) < 0x80000000u;
    if (take_branch_7) {
        goto block_75;
    }
    goto block_17;
    block_11: ;
    int take_branch_11 = gpr[5] != 0u;
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000003u;
    if (take_branch_11) {
        goto block_42;
    }
    int take_branch_13 = gpr[4] != 0u;
    if (take_branch_13) {
        gpr[4] = (memory->read(memory->context, gpr[16] + (126u), 1u) & 0xffu);
        goto block_61;
    }
    goto block_75;
    block_17: ;
    gpr[31] = 0x088bef6cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_17[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_17;
    mhx_floating_registers floating_in_17;
    memcpy(floating_in_17.fpr, fpr, sizeof fpr);
    floating_in_17.condition = condition;
    mhx_floating_return floating_out_17;
    environment->call(memory->context, 0x088078bcu, 0x088bef6cu, sp, arguments_17, &floating_in_17, &returned_17, &floating_out_17);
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
    gpr[4] = gpr[2] & 0x1000u;
    int take_branch_20 = gpr[4] == 0u;
    gpr[4] = 0x08a20000u;
    if (take_branch_20) {
        goto block_75;
    }
    fpr[12] = 0u;
    gpr[4] = gpr[4] + (30784u);
    memory->write(memory->context, gpr[4] + 0xd0u, 4u, fpr[12]);
    gpr[5] = 0x40400000u;
    fpr[12] = gpr[5];
    gpr[5] = 0x41f00000u;
    memory->write(memory->context, gpr[4] + 0xd4u, 4u, fpr[12]);
    fpr[12] = gpr[5];
    memory->write(memory->context, gpr[4] + 0xd8u, 4u, fpr[12]);
    gpr[6] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[5] = gpr[16] + (44u);
    gpr[31] = 0x088befacu;
    gpr[4] = 0u | 0x10au;
    const uint32_t arguments_33[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_33;
    mhx_floating_registers floating_in_33;
    memcpy(floating_in_33.fpr, fpr, sizeof fpr);
    floating_in_33.condition = condition;
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x0894d068u, 0x088befacu, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088befb8u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_36[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_36;
    mhx_floating_registers floating_in_36;
    memcpy(floating_in_36.fpr, fpr, sizeof fpr);
    floating_in_36.condition = condition;
    mhx_floating_return floating_out_36;
    environment->call(memory->context, 0x088c446cu, 0x088befb8u, sp, arguments_36, &floating_in_36, &returned_36, &floating_out_36);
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
    goto block_75;
    block_42: ;
    gpr[4] = (memory->read(memory->context, gpr[16] + (219u), 1u) & 0xffu);
    int take_branch_43 = gpr[4] == 0u;
    if (take_branch_43) {
        goto block_75;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (788u), 2u) & 0xffffu);
    gpr[4] = (gpr[4] ^ 0x80000000u) < 0x80000008u;
    int take_branch_47 = gpr[4] == 0u;
    gpr[4] = gpr[16] | 0u;
    if (take_branch_47) {
        goto block_55;
    }
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x088beff0u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x088bfbc4u, 0x088beff0u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    goto block_59;
    block_55: ;
    gpr[31] = 0x088bf004u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_55[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_55;
    mhx_floating_registers floating_in_55;
    memcpy(floating_in_55.fpr, fpr, sizeof fpr);
    floating_in_55.condition = condition;
    mhx_floating_return floating_out_55;
    environment->call(memory->context, 0x088bfbc4u, 0x088bf004u, sp, arguments_55, &floating_in_55, &returned_55, &floating_out_55);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (1u);
    block_59: ;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_75;
    block_61: ;
    int take_branch_61 = gpr[4] == 0u;
    if (take_branch_61) {
        goto block_67;
    }
    gpr[31] = 0x088bf024u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    mhx_floating_registers floating_in_63;
    memcpy(floating_in_63.fpr, fpr, sizeof fpr);
    floating_in_63.condition = condition;
    mhx_floating_return floating_out_63;
    environment->call(memory->context, 0x088c3690u, 0x088bf024u, sp, arguments_63, &floating_in_63, &returned_63, &floating_out_63);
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
    goto block_75;
    block_67: ;
    gpr[31] = 0x088bf034u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x088bf698u, 0x088bf034u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    gpr[4] = 0u | 0x1u;
    int take_branch_70 = gpr[2] != gpr[4];
    gpr[4] = 0u | 0x1u;
    if (take_branch_70) {
        goto block_75;
    }
    memory->write(memory->context, gpr[16] + 0x7bu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088bf04cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_73[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_73;
    mhx_floating_registers floating_in_73;
    memcpy(floating_in_73.fpr, fpr, sizeof fpr);
    floating_in_73.condition = condition;
    mhx_floating_return floating_out_73;
    environment->call(memory->context, 0x088c3690u, 0x088bf04cu, sp, arguments_73, &floating_in_73, &returned_73, &floating_out_73);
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
    block_75: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_089250bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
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
    gpr[16] = gpr[5] | 0u;
    memory->write(memory->context, sp + 20u, 4u, gpr[17]);
    memory->write(memory->context, sp + 24u, 4u, gpr[18]);
    memory->write(memory->context, sp + 28u, 4u, gpr[31]);
    int take_branch_6 = gpr[6] != 0u;
    gpr[5] = memory->read(memory->context, gpr[16] + (0u), 4u);
    if (take_branch_6) {
        goto block_11;
    }
    memory->write(memory->context, gpr[4] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    goto block_13;
    block_11: ;
    memory->write(memory->context, gpr[6] + 0x0u, 4u, gpr[5]);
    gpr[5] = memory->read(memory->context, gpr[4] + (4u), 4u);
    block_13: ;
    int take_branch_13 = gpr[5] == gpr[16];
    if (take_branch_13) {
        memory->write(memory->context, gpr[4] + 0x4u, 4u, gpr[6]);
        goto block_15;
    }
    block_15: ;
    gpr[4] = memory->read(memory->context, gpr[16] + (4u), 4u);
    int take_branch_16 = gpr[4] == 0u;
    if (take_branch_16) {
        goto block_73;
    }
    gpr[31] = 0x0892510cu;
    gpr[4] = (memory->read(memory->context, gpr[16] + (12u), 1u) & 0xffu);
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    environment->call(memory->context, 0x089249c8u, 0x0892510cu, sp, arguments_18, &returned_18);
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
    gpr[4] = gpr[2] << 6u;
    gpr[5] = gpr[2] + gpr[2];
    gpr[4] = gpr[4] + gpr[5];
    gpr[5] = gpr[4] + gpr[5];
    gpr[4] = gpr[4] << 3u;
    gpr[17] = gpr[4] - gpr[5];
    gpr[4] = 0x08a30000u;
    gpr[4] = gpr[4] - 19504u;
    gpr[6] = (memory->read(memory->context, gpr[16] + (11u), 1u) & 0xffu);
    gpr[4] = gpr[4] + (21412u);
    int take_branch_30 = gpr[6] != 0u;
    gpr[17] = gpr[17] + gpr[4];
    if (take_branch_30) {
        goto block_67;
    }
    gpr[4] = (memory->read(memory->context, gpr[16] + (12u), 1u) & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (10u), 1u) & 0xffu);
    gpr[6] = (memory->read(memory->context, gpr[16] + (9u), 1u) & 0xffu);
    gpr[7] = gpr[4] & 0x10u;
    gpr[4] = gpr[5] << 16u;
    gpr[5] = gpr[6] << 8u;
    gpr[6] = (memory->read(memory->context, gpr[16] + (8u), 1u) & 0xffu);
    gpr[4] = gpr[4] + gpr[5];
    gpr[18] = 0x08a20000u;
    gpr[18] = gpr[18] + (31256u);
    int take_branch_42 = gpr[7] == 0u;
    gpr[4] = gpr[4] + gpr[6];
    if (take_branch_42) {
        goto block_53;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[31] = 0x08925178u;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_45[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_45;
    environment->call(memory->context, 0x08980a1cu, 0x08925178u, sp, arguments_45, &returned_45);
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
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[2] | 0u;
    gpr[31] = 0x08925188u;
    gpr[6] = 0u | 0x1u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    environment->call(memory->context, 0x08980800u, 0x08925188u, sp, arguments_49, &returned_49);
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
    gpr[4] = gpr[17] | 0u;
    goto block_71;
    block_53: ;
    gpr[5] = gpr[4] | 0u;
    gpr[31] = 0x0892519cu;
    gpr[4] = gpr[18] | 0u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    environment->call(memory->context, 0x08980a1cu, 0x0892519cu, sp, arguments_54, &returned_54);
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
    gpr[4] = gpr[18] | 0u;
    gpr[5] = gpr[2] | 0u;
    gpr[31] = 0x089251acu;
    gpr[6] = 0u | 0u;
    const uint32_t arguments_58[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_58;
    environment->call(memory->context, 0x08980800u, 0x089251acu, sp, arguments_58, &returned_58);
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
    gpr[5] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[4] = gpr[17] | 0u;
    gpr[5] = memory->read(memory->context, gpr[5] + (28u), 4u);
    gpr[31] = 0x089251c0u;
    gpr[5] = memory->read(memory->context, gpr[5] + (8u), 4u);
    const uint32_t arguments_63[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_63;
    environment->call(memory->context, 0x08922bdcu, 0x089251c0u, sp, arguments_63, &returned_63);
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
    gpr[4] = gpr[17] | 0u;
    goto block_71;
    block_67: ;
    gpr[5] = memory->read(memory->context, gpr[16] + (4u), 4u);
    gpr[31] = 0x089251d4u;
    gpr[4] = gpr[17] | 0u;
    const uint32_t arguments_68[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_68;
    environment->call(memory->context, 0x08922bdcu, 0x089251d4u, sp, arguments_68, &returned_68);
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
    gpr[4] = gpr[17] | 0u;
    block_71: ;
    gpr[31] = 0x089251e0u;
    gpr[5] = gpr[16] | 0u;
    const uint32_t arguments_71[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_71;
    environment->call(memory->context, 0x08922bdcu, 0x089251e0u, sp, arguments_71, &returned_71);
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
    block_73: ;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return gpr[2];
}

uint32_t mhx_088fc4e0(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[5] = 0u | 0x99u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, sp + 40u, 4u, gpr[18]);
    gpr[18] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[18] & 0xffu);
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[13] = memory->read(memory->context, gpr[16] + 0x98u, 4u);
    fpr[14] = memory->read(memory->context, gpr[16] + 0x9cu, 4u);
    gpr[6] = 0x41000000u;
    gpr[5] = gpr[16] + (708u);
    fpr[12] = gpr[6];
    fpr[15] = memory->read(memory->context, gpr[16] + 0xa0u, 4u);
    memory->write(memory->context, sp + 36u, 4u, gpr[17]);
    memory->write(memory->context, sp + 44u, 4u, gpr[31]);
    gpr[31] = 0x088fc53cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_21[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_21;
    mhx_floating_registers floating_in_21;
    memcpy(floating_in_21.fpr, fpr, sizeof fpr);
    floating_in_21.condition = condition;
    mhx_floating_return floating_out_21;
    environment->call(memory->context, 0x0880dbc0u, 0x088fc53cu, sp, arguments_21, &floating_in_21, &returned_21, &floating_out_21);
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
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[4] = 0u | 0x6u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[4] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    int take_branch_31 = gpr[4] == 0u;
    gpr[4] = 0u | 0xfu;
    if (take_branch_31) {
        goto block_36;
    }
    gpr[4] = 0u | 0xau;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0xfu;
    block_36: ;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[4] & 0xffu);
    gpr[31] = 0x088fc57cu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_37[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_37;
    mhx_floating_registers floating_in_37;
    memcpy(floating_in_37.fpr, fpr, sizeof fpr);
    floating_in_37.condition = condition;
    mhx_floating_return floating_out_37;
    environment->call(memory->context, 0x08806918u, 0x088fc57cu, sp, arguments_37, &floating_in_37, &returned_37, &floating_out_37);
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
    gpr[31] = 0x088fc584u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_39[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_39;
    mhx_floating_registers floating_in_39;
    memcpy(floating_in_39.fpr, fpr, sizeof fpr);
    floating_in_39.condition = condition;
    mhx_floating_return floating_out_39;
    environment->call(memory->context, 0x08806dd4u, 0x088fc584u, sp, arguments_39, &floating_in_39, &returned_39, &floating_out_39);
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
    gpr[5] = 0u | 0x3u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088fc598u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_44[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_44;
    mhx_floating_registers floating_in_44;
    memcpy(floating_in_44.fpr, fpr, sizeof fpr);
    floating_in_44.condition = condition;
    mhx_floating_return floating_out_44;
    environment->call(memory->context, 0x0880701cu, 0x088fc598u, sp, arguments_44, &floating_in_44, &returned_44, &floating_out_44);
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
    gpr[31] = 0x088fc5a0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_46[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_46;
    mhx_floating_registers floating_in_46;
    memcpy(floating_in_46.fpr, fpr, sizeof fpr);
    floating_in_46.condition = condition;
    mhx_floating_return floating_out_46;
    environment->call(memory->context, 0x08807100u, 0x088fc5a0u, sp, arguments_46, &floating_in_46, &returned_46, &floating_out_46);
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[18] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    gpr[17] = 0x08000000u;
    memory->write(memory->context, gpr[16] + 0x7cu, 1u, gpr[18] & 0xffu);
    gpr[5] = 0u | 0u;
    gpr[31] = 0x088fc5ccu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_57[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_57;
    mhx_floating_registers floating_in_57;
    memcpy(floating_in_57.fpr, fpr, sizeof fpr);
    floating_in_57.condition = condition;
    mhx_floating_return floating_out_57;
    environment->call(memory->context, 0x08963e5cu, 0x088fc5ccu, sp, arguments_57, &floating_in_57, &returned_57, &floating_out_57);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x1u;
    gpr[31] = 0x088fc5dcu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_61[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_61;
    mhx_floating_registers floating_in_61;
    memcpy(floating_in_61.fpr, fpr, sizeof fpr);
    floating_in_61.condition = condition;
    mhx_floating_return floating_out_61;
    environment->call(memory->context, 0x08963e5cu, 0x088fc5dcu, sp, arguments_61, &floating_in_61, &returned_61, &floating_out_61);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[5] = 0u | 0x2u;
    gpr[31] = 0x088fc5ecu;
    gpr[6] = gpr[17] | 0u;
    const uint32_t arguments_65[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_65;
    mhx_floating_registers floating_in_65;
    memcpy(floating_in_65.fpr, fpr, sizeof fpr);
    floating_in_65.condition = condition;
    mhx_floating_return floating_out_65;
    environment->call(memory->context, 0x08963e5cu, 0x088fc5ecu, sp, arguments_65, &floating_in_65, &returned_65, &floating_out_65);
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
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0882714c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (1u), 1u) & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_6 = 0x08a30000u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    int take_branch_8 = (value_4 ^ 0x80000000u) > 0x80000000u;
    uint32_t value_10 = value_6 + (8760u);
    if (take_branch_8) {
        uint32_t value_15 = (value_4 ^ 0x80000000u) < 0x80000002u;
        int take_branch_15 = value_15 != 0u;
        if (take_branch_15) {
            uint32_t value_39 = value_10 | 0u;
            const uint32_t arguments_37[4] = { value_39, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
            mhx_call_registers returned_37;
            environment->call(memory->context, 0x08815718u, 0x088271e8u, sp, arguments_37, &returned_37);
            int take_branch_39 = returned_37.v0 == 0u;
            uint32_t value_41 = 0x08a20000u;
            if (take_branch_39) {
                uint32_t value_48 = value_3 | 0u;
                const uint32_t arguments_46[4] = { value_48, returned_37.a1, returned_37.a2, returned_37.a3 };
                mhx_call_registers returned_46;
                environment->call(memory->context, 0x08828410u, 0x0882720cu, sp, arguments_46, &returned_46);
                uint32_t value_50 = value_10 | 0u;
                const uint32_t arguments_48[4] = { value_50, returned_46.a1, returned_46.a2, returned_46.a3 };
                mhx_call_registers returned_48;
                environment->call(memory->context, 0x088159dcu, 0x08827214u, sp, arguments_48, &returned_48);
                uint32_t value_51 = 0u | 0u;
                (void)memory->read(memory->context, sp + 16u, 4u);
                (void)memory->read(memory->context, sp + 20u, 4u);
                (void)memory->read(memory->context, sp + 24u, 4u);
                (void)memory->read(memory->context, sp + 28u, 4u);
                return value_51;
            }
            uint32_t value_43 = value_41 + (30760u);
            const uint32_t arguments_41[4] = { value_43, returned_37.a1, returned_37.a2, returned_37.a3 };
            mhx_call_registers returned_41;
            environment->call(memory->context, 0x08821548u, 0x088271f8u, sp, arguments_41, &returned_41);
            uint32_t value_44 = 0u | 0x1u;
            memory->write(memory->context, value_3 + 0x0u, 1u, 0u & 0xffu);
            memory->write(memory->context, value_3 + 0x1u, 1u, value_44 & 0xffu);
            uint32_t value_48 = value_3 | 0u;
            const uint32_t arguments_46[4] = { value_48, returned_41.a1, returned_41.a2, returned_41.a3 };
            mhx_call_registers returned_46;
            environment->call(memory->context, 0x08828410u, 0x0882720cu, sp, arguments_46, &returned_46);
            uint32_t value_50 = value_10 | 0u;
            const uint32_t arguments_48[4] = { value_50, returned_46.a1, returned_46.a2, returned_46.a3 };
            mhx_call_registers returned_48;
            environment->call(memory->context, 0x088159dcu, 0x08827214u, sp, arguments_48, &returned_48);
            uint32_t value_51 = 0u | 0u;
            (void)memory->read(memory->context, sp + 16u, 4u);
            (void)memory->read(memory->context, sp + 20u, 4u);
            (void)memory->read(memory->context, sp + 24u, 4u);
            (void)memory->read(memory->context, sp + 28u, 4u);
            return value_51;
        }
        uint32_t value_48 = value_3 | 0u;
        const uint32_t arguments_46[4] = { value_48, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_46;
        environment->call(memory->context, 0x08828410u, 0x0882720cu, sp, arguments_46, &returned_46);
        uint32_t value_50 = value_10 | 0u;
        const uint32_t arguments_48[4] = { value_50, returned_46.a1, returned_46.a2, returned_46.a3 };
        mhx_call_registers returned_48;
        environment->call(memory->context, 0x088159dcu, 0x08827214u, sp, arguments_48, &returned_48);
        uint32_t value_51 = 0u | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return value_51;
    }
    int take_branch_10 = (value_4 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_10) {
        uint32_t value_48 = value_3 | 0u;
        const uint32_t arguments_46[4] = { value_48, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
        mhx_call_registers returned_46;
        environment->call(memory->context, 0x08828410u, 0x0882720cu, sp, arguments_46, &returned_46);
        uint32_t value_50 = value_10 | 0u;
        const uint32_t arguments_48[4] = { value_50, returned_46.a1, returned_46.a2, returned_46.a3 };
        mhx_call_registers returned_48;
        environment->call(memory->context, 0x088159dcu, 0x08827214u, sp, arguments_48, &returned_48);
        uint32_t value_51 = 0u | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return value_51;
    }
    uint32_t value_14 = 0x08a30000u;
    uint32_t value_21 = value_14 + (9056u);
    const uint32_t arguments_19[4] = { value_21, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x08921ad8u, 0x088271a0u, sp, arguments_19, &returned_19);
    int take_branch_21 = returned_19.v0 != 0u;
    uint32_t value_23 = 0x089f0000u;
    if (take_branch_21) {
        uint32_t value_48 = value_3 | 0u;
        const uint32_t arguments_46[4] = { value_48, returned_19.a1, returned_19.a2, returned_19.a3 };
        mhx_call_registers returned_46;
        environment->call(memory->context, 0x08828410u, 0x0882720cu, sp, arguments_46, &returned_46);
        uint32_t value_50 = value_10 | 0u;
        const uint32_t arguments_48[4] = { value_50, returned_46.a1, returned_46.a2, returned_46.a3 };
        mhx_call_registers returned_48;
        environment->call(memory->context, 0x088159dcu, 0x08827214u, sp, arguments_48, &returned_48);
        uint32_t value_51 = 0u | 0u;
        (void)memory->read(memory->context, sp + 16u, 4u);
        (void)memory->read(memory->context, sp + 20u, 4u);
        (void)memory->read(memory->context, sp + 24u, 4u);
        (void)memory->read(memory->context, sp + 28u, 4u);
        return value_51;
    }
    uint32_t value_24 = value_23 + (8928u);
    uint32_t value_26 = value_24 | 0u;
    const uint32_t arguments_24[4] = { value_26, returned_19.a1, returned_19.a2, returned_19.a3 };
    mhx_call_registers returned_24;
    environment->call(memory->context, 0x08916944u, 0x088271b4u, sp, arguments_24, &returned_24);
    uint32_t value_27 = value_24 | 0u;
    uint32_t value_29 = 0u | 0x2u;
    const uint32_t arguments_27[4] = { value_27, value_29, returned_24.a2, returned_24.a3 };
    mhx_call_registers returned_27;
    environment->call(memory->context, 0x08916494u, 0x088271c0u, sp, arguments_27, &returned_27);
    uint32_t value_30 = 0x089b0000u;
    uint32_t value_31 = value_10 | 0u;
    uint32_t value_33 = value_30 - 16059u;
    const uint32_t arguments_31[4] = { value_31, value_33, returned_27.a2, returned_27.a3 };
    mhx_call_registers returned_31;
    environment->call(memory->context, 0x088152b8u, 0x088271d0u, sp, arguments_31, &returned_31);
    uint32_t value_34 = (memory->read(memory->context, value_3 + (1u), 1u) & 0xffu);
    uint32_t value_35 = value_34 + (1u);
    memory->write(memory->context, value_3 + 0x1u, 1u, value_35 & 0xffu);
    uint32_t value_48 = value_3 | 0u;
    const uint32_t arguments_46[4] = { value_48, returned_31.a1, returned_31.a2, returned_31.a3 };
    mhx_call_registers returned_46;
    environment->call(memory->context, 0x08828410u, 0x0882720cu, sp, arguments_46, &returned_46);
    uint32_t value_50 = value_10 | 0u;
    const uint32_t arguments_48[4] = { value_50, returned_46.a1, returned_46.a2, returned_46.a3 };
    mhx_call_registers returned_48;
    environment->call(memory->context, 0x088159dcu, 0x08827214u, sp, arguments_48, &returned_48);
    uint32_t value_51 = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return value_51;
}

uint32_t mhx_08889d74(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
        [31] = in->base.base.ra,
    };
    uint32_t fpr[32];
    uint32_t condition = in->floating.condition;
    memcpy(fpr, in->floating.fpr, sizeof fpr);
    memory->write(memory->context, sp + 36u, 4u, gpr[16]);
    memory->write(memory->context, sp + 48u, 4u, gpr[19]);
    gpr[16] = gpr[4] | 0u;
    gpr[19] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[19] & 0xffffu);
    gpr[7] = 0xbf990000u;
    memory->write(memory->context, sp + 44u, 4u, gpr[18]);
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[19] & 0xffu);
    gpr[18] = 0x08a20000u;
    gpr[7] = gpr[7] | 0x999au;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    fpr[12] = gpr[7];
    gpr[18] = gpr[18] + (30784u);
    gpr[6] = (memory->read(memory->context, gpr[18] + (18u), 1u) & 0xffu);
    gpr[7] = 0x40600000u;
    memory->write(memory->context, sp + 0x20u, 4u, fpr[20]);
    memory->write(memory->context, sp + 40u, 4u, gpr[17]);
    fpr[20] = 0u;
    gpr[17] = 0u | 0x4000u;
    fpr[13] = gpr[7];
    memory->write(memory->context, sp + 52u, 4u, gpr[31]);
    int take_branch_22 = gpr[6] != 0u;
    gpr[4] = gpr[16] + (708u);
    if (take_branch_22) {
        goto block_27;
    }
    gpr[6] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[6] & 0xffffu);
    goto block_29;
    block_27: ;
    gpr[6] = 0u | 0x4u;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[6] & 0xffffu);
    block_29: ;
    gpr[6] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, 0u & 0xffu);
    gpr[6] = gpr[6] | 0x1u;
    int take_branch_32 = gpr[5] != gpr[17];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[6] & 0xffffu);
    if (take_branch_32) {
        goto block_44;
    }
    fpr[14] = fpr[12];
    gpr[5] = gpr[4] | 0u;
    fpr[12] = fpr[13];
    gpr[6] = 0x40d00000u;
    gpr[4] = gpr[16] | 0u;
    fpr[15] = fpr[20];
    gpr[31] = 0x08889e1cu;
    fpr[13] = gpr[6];
    const uint32_t arguments_40[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_40;
    mhx_floating_registers floating_in_40;
    memcpy(floating_in_40.fpr, fpr, sizeof fpr);
    floating_in_40.condition = condition;
    mhx_floating_return floating_out_40;
    environment->call(memory->context, 0x0880dbc0u, 0x08889e1cu, sp, arguments_40, &floating_in_40, &returned_40, &floating_out_40);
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
    gpr[5] = 0x00030000u;
    goto block_53;
    block_44: ;
    fpr[14] = fpr[12];
    gpr[5] = gpr[4] | 0u;
    fpr[12] = fpr[13];
    gpr[6] = 0xc0d00000u;
    gpr[4] = gpr[16] | 0u;
    fpr[15] = fpr[20];
    gpr[31] = 0x08889e44u;
    fpr[13] = gpr[6];
    const uint32_t arguments_50[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_50;
    mhx_floating_registers floating_in_50;
    memcpy(floating_in_50.fpr, fpr, sizeof fpr);
    floating_in_50.condition = condition;
    mhx_floating_return floating_out_50;
    environment->call(memory->context, 0x0880dbc0u, 0x08889e44u, sp, arguments_50, &floating_in_50, &returned_50, &floating_out_50);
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
    gpr[5] = 0x00030000u;
    block_53: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08889e54u;
    gpr[5] = gpr[5] - 32764u;
    const uint32_t arguments_54[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_54;
    mhx_floating_registers floating_in_54;
    memcpy(floating_in_54.fpr, fpr, sizeof fpr);
    floating_in_54.condition = condition;
    mhx_floating_return floating_out_54;
    environment->call(memory->context, 0x08806a34u, 0x08889e54u, sp, arguments_54, &floating_in_54, &returned_54, &floating_out_54);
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[19] & 0xffu);
    gpr[4] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    int take_branch_58 = gpr[4] != gpr[17];
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[19] & 0xffu);
    if (take_branch_58) {
        goto block_64;
    }
    gpr[4] = 0x40400000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    goto block_67;
    block_64: ;
    gpr[4] = 0xc0400000u;
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    block_67: ;
    gpr[31] = 0x08889e88u;
    gpr[4] = gpr[18] + (56u);
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x08922efcu, 0x08889e88u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    gpr[4] = gpr[2] & 0x3u;
    int take_branch_70 = gpr[4] == 0u;
    if (take_branch_70) {
        fpr[12] = memory->read(memory->context, gpr[16] + 0x44u, 4u);
        goto block_75;
    }
    memory->write(memory->context, gpr[16] + 0x6bu, 1u, 0u & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    goto block_108;
    block_75: ;
    gpr[31] = 0x08889ea8u;
    memory->write(memory->context, gpr[16] + 0x6bu, 1u, gpr[19] & 0xffu);
    const uint32_t arguments_75[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_75;
    mhx_floating_registers floating_in_75;
    memcpy(floating_in_75.fpr, fpr, sizeof fpr);
    floating_in_75.condition = condition;
    mhx_floating_return floating_out_75;
    environment->call(memory->context, 0x08992534u, 0x08889ea8u, sp, arguments_75, &floating_in_75, &returned_75, &floating_out_75);
    memcpy(fpr, floating_out_75.fpr, sizeof floating_out_75.fpr);
    condition = floating_out_75.condition;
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
    gpr[4] = 0x089b0000u;
    gpr[7] = memory->read(memory->context, gpr[4] + (8508u), 4u);
    gpr[6] = memory->read(memory->context, gpr[4] + (8504u), 4u);
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x08889ec0u;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x089929a4u, 0x08889ec0u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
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
    gpr[5] = gpr[3] | 0u;
    gpr[31] = 0x08889eccu;
    gpr[4] = gpr[2] | 0u;
    const uint32_t arguments_84[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_84;
    mhx_floating_registers floating_in_84;
    memcpy(floating_in_84.fpr, fpr, sizeof fpr);
    floating_in_84.condition = condition;
    mhx_floating_return floating_out_84;
    environment->call(memory->context, 0x089931c4u, 0x08889eccu, sp, arguments_84, &floating_in_84, &returned_84, &floating_out_84);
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
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[0]);
    fpr[13] = fpr[20];
    gpr[4] = 0xbe190000u;
    fpr[14] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x50u, 4u, fpr[20]);
    fpr[15] = fpr[20];
    gpr[4] = gpr[4] | 0x999au;
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[20]);
    fpr[12] = gpr[4];
    memory->write(memory->context, gpr[16] + 0x54u, 4u, fpr[12]);
    gpr[6] = 0x40400000u;
    gpr[5] = gpr[16] + (332u);
    fpr[12] = gpr[6];
    gpr[31] = 0x08889f08u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_99[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_99;
    mhx_floating_registers floating_in_99;
    memcpy(floating_in_99.fpr, fpr, sizeof fpr);
    floating_in_99.condition = condition;
    mhx_floating_return floating_out_99;
    environment->call(memory->context, 0x0880da5cu, 0x08889f08u, sp, arguments_99, &floating_in_99, &returned_99, &floating_out_99);
    memcpy(fpr, floating_out_99.fpr, sizeof floating_out_99.fpr);
    condition = floating_out_99.condition;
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = (memory->read(memory->context, gpr[16] + (102u), 2u) & 0xffffu);
    gpr[4] = gpr[4] | 0x4u;
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    block_108: ;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[5] & 0xffffu);
    gpr[4] = gpr[16] + (240u);
    gpr[5] = gpr[16] | 0u;
    gpr[6] = 0u | 0x27u;
    gpr[7] = 0u | 0x4000u;
    gpr[31] = 0x08889f40u;
    gpr[8] = 0u | 0u;
    const uint32_t arguments_113[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_113;
    mhx_floating_registers floating_in_113;
    memcpy(floating_in_113.fpr, fpr, sizeof fpr);
    floating_in_113.condition = condition;
    mhx_floating_return floating_out_113;
    environment->call(memory->context, 0x0894eac0u, 0x08889f40u, sp, arguments_113, &floating_in_113, &returned_113, &floating_out_113);
    memcpy(fpr, floating_out_113.fpr, sizeof floating_out_113.fpr);
    condition = floating_out_113.condition;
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
    memory->write(memory->context, gpr[16] + 0x98u, 4u, gpr[2]);
    fpr[20] = memory->read(memory->context, sp + 0x20u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_0887a294(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    memory->write(memory->context, sp + 0x34u, 4u, fpr[22]);
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    gpr[31] = 0x0887a2b4u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, 0u & 0xffu);
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x08806918u, 0x0887a2b4u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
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
    gpr[4] = 0u | 0x3u;
    if (take_branch_8) {
        goto block_12;
    }
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    goto block_103;
    block_12: ;
    gpr[31] = 0x0887a2ccu;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_12[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_12;
    mhx_floating_registers floating_in_12;
    memcpy(floating_in_12.fpr, fpr, sizeof fpr);
    floating_in_12.condition = condition;
    mhx_floating_return floating_out_12;
    environment->call(memory->context, 0x08806dd4u, 0x0887a2ccu, sp, arguments_12, &floating_in_12, &returned_12, &floating_out_12);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[20] = 0u;
    gpr[6] = 0x40a30000u;
    fpr[14] = fpr[20];
    gpr[4] = gpr[4] | 0x4u;
    fpr[15] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[16] = fpr[20];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[17] = fpr[20];
    gpr[6] = gpr[6] | 0x3333u;
    fpr[18] = fpr[20];
    fpr[22] = gpr[6];
    gpr[4] = gpr[4] | 0x1u;
    gpr[6] = 0x40990000u;
    fpr[12] = fpr[22];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[6] = gpr[6] | 0x999au;
    gpr[5] = gpr[16] + (332u);
    fpr[13] = gpr[6];
    gpr[31] = 0x0887a324u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_34[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_34;
    mhx_floating_registers floating_in_34;
    memcpy(floating_in_34.fpr, fpr, sizeof fpr);
    floating_in_34.condition = condition;
    mhx_floating_return floating_out_34;
    environment->call(memory->context, 0x0880da90u, 0x0887a324u, sp, arguments_34, &floating_in_34, &returned_34, &floating_out_34);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0u | 0x1u;
    gpr[4] = gpr[4] | 0x1u;
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[4] & 0xffffu);
    gpr[4] = 0x08a20000u;
    gpr[4] = gpr[4] + (30784u);
    gpr[7] = (memory->read(memory->context, gpr[4] + (18u), 1u) & 0xffu);
    gpr[5] = 0u | 0x3u;
    gpr[4] = gpr[16] + (708u);
    int take_branch_48 = gpr[7] == 0u;
    if (take_branch_48) {
        gpr[5] = 0u | 0x1u;
        goto block_50;
    }
    block_50: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[5] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[6] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    gpr[5] = (memory->read(memory->context, gpr[16] + (107u), 1u) & 0xffu);
    int take_branch_56 = gpr[5] != 0u;
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    if (take_branch_56) {
        goto block_85;
    }
    gpr[6] = 0x40330000u;
    fpr[15] = fpr[20];
    gpr[6] = gpr[6] | 0x3333u;
    fpr[16] = fpr[20];
    fpr[12] = gpr[6];
    gpr[5] = gpr[4] | 0u;
    gpr[6] = 0xc0330000u;
    fpr[17] = fpr[20];
    gpr[6] = gpr[6] | 0x3333u;
    fpr[14] = gpr[6];
    gpr[4] = gpr[16] | 0u;
    gpr[6] = 0x40600000u;
    gpr[31] = 0x0887a3b4u;
    fpr[13] = gpr[6];
    const uint32_t arguments_70[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_70;
    mhx_floating_registers floating_in_70;
    memcpy(floating_in_70.fpr, fpr, sizeof fpr);
    floating_in_70.condition = condition;
    mhx_floating_return floating_out_70;
    environment->call(memory->context, 0x0880dbfcu, 0x0887a3b4u, sp, arguments_70, &floating_in_70, &returned_70, &floating_out_70);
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
    gpr[4] = 0u | 0xc000u;
    memory->write(memory->context, gpr[16] + 0x62u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x66u, 2u, gpr[4] & 0xffffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x0887a3d4u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_78[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_78;
    mhx_floating_registers floating_in_78;
    memcpy(floating_in_78.fpr, fpr, sizeof fpr);
    floating_in_78.condition = condition;
    mhx_floating_return floating_out_78;
    environment->call(memory->context, 0x0880701cu, 0x0887a3d4u, sp, arguments_78, &floating_in_78, &returned_78, &floating_out_78);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0887a3e0u;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_81[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_81;
    mhx_floating_registers floating_in_81;
    memcpy(floating_in_81.fpr, fpr, sizeof fpr);
    floating_in_81.condition = condition;
    mhx_floating_return floating_out_81;
    environment->call(memory->context, 0x08879fe4u, 0x0887a3e0u, sp, arguments_81, &floating_in_81, &returned_81, &floating_out_81);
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
    goto block_103;
    block_85: ;
    gpr[5] = gpr[4] | 0u;
    fpr[12] = fpr[22];
    gpr[6] = 0x40e00000u;
    fpr[14] = fpr[20];
    gpr[4] = gpr[16] | 0u;
    fpr[15] = fpr[20];
    fpr[13] = gpr[6];
    fpr[16] = fpr[20];
    gpr[31] = 0x0887a410u;
    fpr[17] = fpr[20];
    const uint32_t arguments_93[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_93;
    mhx_floating_registers floating_in_93;
    memcpy(floating_in_93.fpr, fpr, sizeof fpr);
    floating_in_93.condition = condition;
    mhx_floating_return floating_out_93;
    environment->call(memory->context, 0x0880dbfcu, 0x0887a410u, sp, arguments_93, &floating_in_93, &returned_93, &floating_out_93);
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
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x2u;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x0887a424u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_98[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_98;
    mhx_floating_registers floating_in_98;
    memcpy(floating_in_98.fpr, fpr, sizeof fpr);
    floating_in_98.condition = condition;
    mhx_floating_return floating_out_98;
    environment->call(memory->context, 0x0880701cu, 0x0887a424u, sp, arguments_98, &floating_in_98, &returned_98, &floating_out_98);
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
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x0887a430u;
    gpr[5] = 0u | 0x1u;
    const uint32_t arguments_101[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_101;
    mhx_floating_registers floating_in_101;
    memcpy(floating_in_101.fpr, fpr, sizeof fpr);
    floating_in_101.condition = condition;
    mhx_floating_return floating_out_101;
    environment->call(memory->context, 0x08879fe4u, 0x0887a430u, sp, arguments_101, &floating_in_101, &returned_101, &floating_out_101);
    memcpy(fpr, floating_out_101.fpr, sizeof floating_out_101.fpr);
    condition = floating_out_101.condition;
    gpr[1] = returned_101.at;
    gpr[2] = returned_101.v0;
    gpr[3] = returned_101.v1;
    gpr[4] = returned_101.a0;
    gpr[5] = returned_101.a1;
    gpr[6] = returned_101.a2;
    gpr[7] = returned_101.a3;
    gpr[8] = returned_101.t0;
    gpr[9] = returned_101.t1;
    gpr[10] = returned_101.t2;
    gpr[11] = returned_101.t3;
    gpr[12] = returned_101.t4;
    gpr[13] = returned_101.t5;
    gpr[14] = returned_101.t6;
    gpr[15] = returned_101.t7;
    gpr[24] = returned_101.t8;
    gpr[25] = returned_101.t9;
    block_103: ;
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    fpr[22] = memory->read(memory->context, sp + 0x34u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_088dab68(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.base.sp - 64u;
    uint32_t value_2 = (memory->read(memory->context, in->base.base.registers.a0 + (37u), 1u) & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 44u, 4u, in->base.saved[1]);
    memory->write(memory->context, sp + 48u, 4u, in->base.base.ra);
    int take_branch_5 = value_2 != 0u;
    uint32_t value_7 = in->base.base.registers.a0 | 0u;
    if (take_branch_5) {
        uint32_t value_62 = value_7 | 0u;
        const uint32_t arguments_60[4] = { value_62, value_2, in->base.base.registers.a2, in->base.base.registers.a3 };
        mhx_call_registers returned_60;
        const mhx_floating_registers floating_in_60 = {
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
        mhx_floating_return floating_out_60;
        environment->call(memory->context, 0x08804000u, 0x088dac60u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
        uint32_t value_64 = value_7 | 0u;
        const uint32_t arguments_62[4] = { value_64, returned_60.a1, returned_60.a2, returned_60.a3 };
        mhx_call_registers returned_62;
        const mhx_floating_registers floating_in_62 = {
            {
                floating_out_60.fpr[0], floating_out_60.fpr[1], floating_out_60.fpr[2], floating_out_60.fpr[3],
                floating_out_60.fpr[4], floating_out_60.fpr[5], floating_out_60.fpr[6], floating_out_60.fpr[7],
                floating_out_60.fpr[8], floating_out_60.fpr[9], floating_out_60.fpr[10], floating_out_60.fpr[11],
                floating_out_60.fpr[12], floating_out_60.fpr[13], floating_out_60.fpr[14], floating_out_60.fpr[15],
                floating_out_60.fpr[16], floating_out_60.fpr[17], floating_out_60.fpr[18], floating_out_60.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_60.condition,
        };
        mhx_floating_return floating_out_62;
        environment->call(memory->context, 0x088040d8u, 0x088dac68u, sp, arguments_62, &floating_in_62, &returned_62, &floating_out_62);
        uint32_t value_66 = value_7 | 0u;
        const uint32_t arguments_64[4] = { value_66, returned_62.a1, returned_62.a2, returned_62.a3 };
        mhx_call_registers returned_64;
        const mhx_floating_registers floating_in_64 = {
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
        mhx_floating_return floating_out_64;
        environment->call(memory->context, 0x08804040u, 0x088dac70u, sp, arguments_64, &floating_in_64, &returned_64, &floating_out_64);
        uint32_t value_67 = 0x089f0000u;
        uint32_t value_68 = memory->read(memory->context, value_67 + 0xfffff680u, 4u);
        uint32_t value_69 = 0x43800000u;
        uint32_t value_70 = value_69;
        uint32_t value_71 = mhx_bits32(mhx_float32(value_68) * mhx_float32(value_70));
        uint32_t value_72 = (memory->read(memory->context, value_7 + (96u), 2u) & 0xffffu);
        uint32_t value_73 = (memory->read(memory->context, value_7 + (98u), 2u) & 0xffffu);
        uint32_t value_74 = (uint32_t)(int32_t)mhx_float32(value_71);
        uint32_t value_75 = value_74;
        uint32_t value_76 = value_75 & 0xffffu;
        uint32_t value_77 = value_72 + value_76;
        memory->write(memory->context, value_7 + 0x60u, 2u, value_77 & 0xffffu);
        uint32_t value_79 = memory->read(memory->context, value_67 + 0xfffff680u, 4u);
        uint32_t value_80 = mhx_bits32(mhx_float32(value_79) * mhx_float32(value_70));
        uint32_t value_81 = 0x46000000u;
        uint32_t value_82 = value_81;
        uint32_t value_83 = (memory->read(memory->context, value_7 + (100u), 2u) & 0xffffu);
        uint32_t value_84 = (uint32_t)(int32_t)mhx_float32(value_80);
        uint32_t value_85 = value_84;
        uint32_t value_86 = value_85 & 0xffffu;
        uint32_t value_87 = value_73 + value_86;
        memory->write(memory->context, value_7 + 0x62u, 2u, value_87 & 0xffffu);
        uint32_t value_89 = memory->read(memory->context, value_67 + 0xfffff680u, 4u);
        uint32_t value_90 = mhx_bits32(mhx_float32(value_89) * mhx_float32(value_82));
        uint32_t value_91 = value_7 | 0u;
        uint32_t value_92 = (uint32_t)(int32_t)mhx_float32(value_90);
        uint32_t value_93 = value_92;
        uint32_t value_94 = value_93 & 0xffffu;
        uint32_t value_95 = value_83 - value_94;
        memory->write(memory->context, value_7 + 0x64u, 2u, value_95 & 0xffffu);
        const uint32_t arguments_95[4] = { value_91, value_95, value_94, value_86 };
        mhx_call_registers returned_95;
        const mhx_floating_registers floating_in_95 = {
            {
                floating_out_64.fpr[0], floating_out_64.fpr[1], floating_out_64.fpr[2], floating_out_64.fpr[3],
                floating_out_64.fpr[4], floating_out_64.fpr[5], floating_out_64.fpr[6], floating_out_64.fpr[7],
                floating_out_64.fpr[8], floating_out_64.fpr[9], floating_out_64.fpr[10], floating_out_64.fpr[11],
                value_84, value_92, value_90, value_82,
                floating_out_64.fpr[16], floating_out_64.fpr[17], floating_out_64.fpr[18], floating_out_64.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_64.condition,
        };
        mhx_floating_return floating_out_95;
        environment->call(memory->context, 0x088044dcu, 0x088dacecu, sp, arguments_95, &floating_in_95, &returned_95, &floating_out_95);
        uint32_t value_98 = value_7 | 0u;
        uint32_t value_100 = floating_out_95.fpr[0];
        const uint32_t arguments_98[4] = { value_98, returned_95.a1, returned_95.a2, returned_95.a3 };
        mhx_call_registers returned_98;
        const mhx_floating_registers floating_in_98 = {
            {
                floating_out_95.fpr[0], floating_out_95.fpr[1], floating_out_95.fpr[2], floating_out_95.fpr[3],
                floating_out_95.fpr[4], floating_out_95.fpr[5], floating_out_95.fpr[6], floating_out_95.fpr[7],
                floating_out_95.fpr[8], floating_out_95.fpr[9], floating_out_95.fpr[10], floating_out_95.fpr[11],
                value_100, floating_out_95.fpr[13], floating_out_95.fpr[14], floating_out_95.fpr[15],
                floating_out_95.fpr[16], floating_out_95.fpr[17], floating_out_95.fpr[18], floating_out_95.fpr[19],
                in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
                in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
                in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
            },
            floating_out_95.condition,
        };
        mhx_floating_return floating_out_98;
        environment->call(memory->context, 0x088041e8u, 0x088dacf8u, sp, arguments_98, &floating_in_98, &returned_98, &floating_out_98);
        int take_branch_100 = returned_98.v0 == 0u;
        uint32_t value_102 = 0u | 0x3u;
        if (take_branch_100) {
            (void)memory->read(memory->context, sp + 40u, 4u);
            (void)memory->read(memory->context, sp + 44u, 4u);
            (void)memory->read(memory->context, sp + 48u, 4u);
            in->floating.fpr[0] = floating_out_98.fpr[0];
            in->floating.fpr[1] = floating_out_98.fpr[1];
            in->floating.fpr[2] = floating_out_98.fpr[2];
            in->floating.fpr[3] = floating_out_98.fpr[3];
            in->floating.fpr[4] = floating_out_98.fpr[4];
            in->floating.fpr[5] = floating_out_98.fpr[5];
            in->floating.fpr[6] = floating_out_98.fpr[6];
            in->floating.fpr[7] = floating_out_98.fpr[7];
            in->floating.fpr[8] = floating_out_98.fpr[8];
            in->floating.fpr[9] = floating_out_98.fpr[9];
            in->floating.fpr[10] = floating_out_98.fpr[10];
            in->floating.fpr[11] = floating_out_98.fpr[11];
            in->floating.fpr[12] = floating_out_98.fpr[12];
            in->floating.fpr[13] = floating_out_98.fpr[13];
            in->floating.fpr[14] = floating_out_98.fpr[14];
            in->floating.fpr[15] = floating_out_98.fpr[15];
            in->floating.fpr[16] = floating_out_98.fpr[16];
            in->floating.fpr[17] = floating_out_98.fpr[17];
            in->floating.fpr[18] = floating_out_98.fpr[18];
            in->floating.fpr[19] = floating_out_98.fpr[19];
            in->floating.condition = floating_out_98.condition;
            return returned_98.v0;
        }
        memory->write(memory->context, value_7 + 0x24u, 1u, value_102 & 0xffu);
        (void)memory->read(memory->context, sp + 40u, 4u);
        (void)memory->read(memory->context, sp + 44u, 4u);
        (void)memory->read(memory->context, sp + 48u, 4u);
        in->floating.fpr[0] = floating_out_98.fpr[0];
        in->floating.fpr[1] = floating_out_98.fpr[1];
        in->floating.fpr[2] = floating_out_98.fpr[2];
        in->floating.fpr[3] = floating_out_98.fpr[3];
        in->floating.fpr[4] = floating_out_98.fpr[4];
        in->floating.fpr[5] = floating_out_98.fpr[5];
        in->floating.fpr[6] = floating_out_98.fpr[6];
        in->floating.fpr[7] = floating_out_98.fpr[7];
        in->floating.fpr[8] = floating_out_98.fpr[8];
        in->floating.fpr[9] = floating_out_98.fpr[9];
        in->floating.fpr[10] = floating_out_98.fpr[10];
        in->floating.fpr[11] = floating_out_98.fpr[11];
        in->floating.fpr[12] = floating_out_98.fpr[12];
        in->floating.fpr[13] = floating_out_98.fpr[13];
        in->floating.fpr[14] = floating_out_98.fpr[14];
        in->floating.fpr[15] = floating_out_98.fpr[15];
        in->floating.fpr[16] = floating_out_98.fpr[16];
        in->floating.fpr[17] = floating_out_98.fpr[17];
        in->floating.fpr[18] = floating_out_98.fpr[18];
        in->floating.fpr[19] = floating_out_98.fpr[19];
        in->floating.condition = floating_out_98.condition;
        return returned_98.v0;
    }
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_7 + 0x25u, 1u, value_8 & 0xffu);
    uint32_t value_10 = memory->read(memory->context, value_7 + (112u), 4u);
    memory->write(memory->context, value_7 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_10 + 0x7cu, 4u, value_8);
    uint32_t value_13 = value_7 + (44u);
    uint32_t value_14 = memory->read(memory->context, value_13 + 0x8u, 4u);
    uint32_t value_15 = memory->read(memory->context, value_13 + 0x0u, 4u);
    uint32_t value_16 = value_14;
    uint32_t value_17 = memory->read(memory->context, value_13 + 0x4u, 4u);
    memory->write(memory->context, sp + 0x18u, 4u, value_16);
    uint32_t value_19 = value_15;
    uint32_t value_20 = memory->read(memory->context, sp + 0x18u, 4u);
    uint32_t value_21 = value_17;
    uint32_t value_22 = 0x41a00000u;
    uint32_t value_23 = value_22;
    memory->write(memory->context, sp + 0x10u, 4u, value_19);
    uint32_t value_25 = mhx_bits32(mhx_float32(value_20) + mhx_float32(value_23));
    memory->write(memory->context, sp + 0x14u, 4u, value_21);
    uint32_t value_27 = (memory->read(memory->context, value_7 + (102u), 2u) & 0xffffu);
    uint32_t value_28 = sp + (16u);
    uint32_t value_29 = 0u | 0u;
    memory->write(memory->context, sp + 0x18u, 4u, value_25);
    const uint32_t arguments_29[4] = { value_29, value_28, value_27, in->base.base.registers.a3 };
    mhx_call_registers returned_29;
    const mhx_floating_registers floating_in_29 = {
        {
            in->floating.fpr[0], in->floating.fpr[1], in->floating.fpr[2], in->floating.fpr[3],
            in->floating.fpr[4], in->floating.fpr[5], in->floating.fpr[6], in->floating.fpr[7],
            in->floating.fpr[8], in->floating.fpr[9], in->floating.fpr[10], in->floating.fpr[11],
            value_25, value_15, value_17, value_20,
            value_23, in->floating.fpr[17], in->floating.fpr[18], in->floating.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        in->floating.condition,
    };
    mhx_floating_return floating_out_29;
    environment->call(memory->context, 0x08952de8u, 0x088dabe4u, sp, arguments_29, &floating_in_29, &returned_29, &floating_out_29);
    uint32_t value_32 = sp + (28u);
    uint32_t value_33 = value_32 | 0u;
    uint32_t value_35 = value_7 | 0u;
    const uint32_t arguments_33[4] = { value_33, value_35, returned_29.a2, returned_29.a3 };
    mhx_call_registers returned_33;
    const mhx_floating_registers floating_in_33 = {
        {
            floating_out_29.fpr[0], floating_out_29.fpr[1], floating_out_29.fpr[2], floating_out_29.fpr[3],
            floating_out_29.fpr[4], floating_out_29.fpr[5], floating_out_29.fpr[6], floating_out_29.fpr[7],
            floating_out_29.fpr[8], floating_out_29.fpr[9], floating_out_29.fpr[10], floating_out_29.fpr[11],
            floating_out_29.fpr[12], floating_out_29.fpr[13], floating_out_29.fpr[14], floating_out_29.fpr[15],
            floating_out_29.fpr[16], floating_out_29.fpr[17], floating_out_29.fpr[18], floating_out_29.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_29.condition,
    };
    mhx_floating_return floating_out_33;
    environment->call(memory->context, 0x08805928u, 0x088dabf4u, sp, arguments_33, &floating_in_33, &returned_33, &floating_out_33);
    uint32_t value_36 = 0x3f000000u;
    uint32_t value_37 = value_32 | 0u;
    uint32_t value_38 = value_36;
    uint32_t value_40 = 0u | 0x5u;
    const uint32_t arguments_38[4] = { value_37, value_40, value_36, returned_33.a3 };
    mhx_call_registers returned_38;
    const mhx_floating_registers floating_in_38 = {
        {
            floating_out_33.fpr[0], floating_out_33.fpr[1], floating_out_33.fpr[2], floating_out_33.fpr[3],
            floating_out_33.fpr[4], floating_out_33.fpr[5], floating_out_33.fpr[6], floating_out_33.fpr[7],
            floating_out_33.fpr[8], floating_out_33.fpr[9], floating_out_33.fpr[10], floating_out_33.fpr[11],
            value_38, floating_out_33.fpr[13], floating_out_33.fpr[14], floating_out_33.fpr[15],
            floating_out_33.fpr[16], floating_out_33.fpr[17], floating_out_33.fpr[18], floating_out_33.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_33.condition,
    };
    mhx_floating_return floating_out_38;
    environment->call(memory->context, 0x08952f40u, 0x088dac08u, sp, arguments_38, &floating_in_38, &returned_38, &floating_out_38);
    uint32_t value_41 = memory->read(memory->context, value_7 + (196u), 4u);
    uint32_t value_42 = 0u | 0u;
    uint32_t value_44 = 0u | 0u;
    const uint32_t arguments_42[4] = { value_41, value_42, value_44, returned_38.a3 };
    mhx_call_registers returned_42;
    const mhx_floating_registers floating_in_42 = {
        {
            floating_out_38.fpr[0], floating_out_38.fpr[1], floating_out_38.fpr[2], floating_out_38.fpr[3],
            floating_out_38.fpr[4], floating_out_38.fpr[5], floating_out_38.fpr[6], floating_out_38.fpr[7],
            floating_out_38.fpr[8], floating_out_38.fpr[9], floating_out_38.fpr[10], floating_out_38.fpr[11],
            floating_out_38.fpr[12], floating_out_38.fpr[13], floating_out_38.fpr[14], floating_out_38.fpr[15],
            floating_out_38.fpr[16], floating_out_38.fpr[17], floating_out_38.fpr[18], floating_out_38.fpr[19],
            in->floating.fpr[20], in->floating.fpr[21], in->floating.fpr[22], in->floating.fpr[23],
            in->floating.fpr[24], in->floating.fpr[25], in->floating.fpr[26], in->floating.fpr[27],
            in->floating.fpr[28], in->floating.fpr[29], in->floating.fpr[30], in->floating.fpr[31],
        },
        floating_out_38.condition,
    };
    mhx_floating_return floating_out_42;
    environment->call(memory->context, 0x08962ef0u, 0x088dac18u, sp, arguments_42, &floating_in_42, &returned_42, &floating_out_42);
    uint32_t value_45 = 0x3fc00000u;
    uint32_t value_46 = 0u;
    uint32_t value_47 = value_45;
    uint32_t value_48 = 0x3dcc0000u;
    memory->write(memory->context, value_7 + 0x44u, 4u, value_47);
    uint32_t value_50 = value_48 | 0xcccdu;
    memory->write(memory->context, value_7 + 0x48u, 4u, value_47);
    uint32_t value_52 = value_50;
    uint32_t value_53 = 0xbd9f0000u;
    memory->write(memory->context, value_7 + 0x4cu, 4u, value_52);
    uint32_t value_55 = value_53 | 0xbe77u;
    memory->write(memory->context, value_7 + 0x50u, 4u, value_46);
    uint32_t value_57 = value_55;
    memory->write(memory->context, value_7 + 0x54u, 4u, value_57);
    memory->write(memory->context, value_7 + 0x58u, 4u, value_46);
    (void)memory->read(memory->context, sp + 40u, 4u);
    (void)memory->read(memory->context, sp + 44u, 4u);
    (void)memory->read(memory->context, sp + 48u, 4u);
    in->floating.fpr[0] = floating_out_42.fpr[0];
    in->floating.fpr[1] = floating_out_42.fpr[1];
    in->floating.fpr[2] = floating_out_42.fpr[2];
    in->floating.fpr[3] = floating_out_42.fpr[3];
    in->floating.fpr[4] = floating_out_42.fpr[4];
    in->floating.fpr[5] = floating_out_42.fpr[5];
    in->floating.fpr[6] = floating_out_42.fpr[6];
    in->floating.fpr[7] = floating_out_42.fpr[7];
    in->floating.fpr[8] = floating_out_42.fpr[8];
    in->floating.fpr[9] = floating_out_42.fpr[9];
    in->floating.fpr[10] = floating_out_42.fpr[10];
    in->floating.fpr[11] = floating_out_42.fpr[11];
    in->floating.fpr[12] = value_46;
    in->floating.fpr[13] = value_57;
    in->floating.fpr[14] = floating_out_42.fpr[14];
    in->floating.fpr[15] = floating_out_42.fpr[15];
    in->floating.fpr[16] = floating_out_42.fpr[16];
    in->floating.fpr[17] = floating_out_42.fpr[17];
    in->floating.fpr[18] = floating_out_42.fpr[18];
    in->floating.fpr[19] = floating_out_42.fpr[19];
    in->floating.condition = floating_out_42.condition;
    return returned_42.v0;
}

uint32_t mhx_088e2650(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 52u, 4u, gpr[16]);
    gpr[16] = gpr[4] | 0u;
    gpr[4] = 0u | 0x4u;
    gpr[5] = 0u | 0x94u;
    memory->write(memory->context, gpr[16] + 0x68u, 1u, gpr[4] & 0xffu);
    gpr[4] = 0u | 0x2u;
    memory->write(memory->context, gpr[16] + 0x69u, 1u, gpr[5] & 0xffu);
    memory->write(memory->context, sp + 56u, 4u, gpr[17]);
    gpr[17] = 0u | 0x1u;
    memory->write(memory->context, gpr[16] + 0x6au, 1u, gpr[4] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x314u, 2u, gpr[17] & 0xffffu);
    gpr[5] = 0x08a20000u;
    memory->write(memory->context, gpr[16] + 0x31du, 1u, gpr[17] & 0xffu);
    gpr[5] = gpr[5] + (30784u);
    gpr[5] = (memory->read(memory->context, gpr[5] + (18u), 1u) & 0xffu);
    memory->write(memory->context, sp + 0x30u, 4u, fpr[20]);
    fpr[20] = 0u;
    gpr[4] = 0u | 0x4u;
    memory->write(memory->context, sp + 60u, 4u, gpr[31]);
    int take_branch_20 = gpr[5] == 0u;
    if (take_branch_20) {
        gpr[4] = 0u | 0x2u;
        goto block_22;
    }
    block_22: ;
    memory->write(memory->context, gpr[16] + 0x316u, 2u, gpr[4] & 0xffffu);
    memory->write(memory->context, gpr[16] + 0x31cu, 1u, 0u & 0xffu);
    gpr[31] = 0x088e26b8u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_24[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_24;
    mhx_floating_registers floating_in_24;
    memcpy(floating_in_24.fpr, fpr, sizeof fpr);
    floating_in_24.condition = condition;
    mhx_floating_return floating_out_24;
    environment->call(memory->context, 0x08806918u, 0x088e26b8u, sp, arguments_24, &floating_in_24, &returned_24, &floating_out_24);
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
    gpr[31] = 0x088e26c0u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_26[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_26;
    mhx_floating_registers floating_in_26;
    memcpy(floating_in_26.fpr, fpr, sizeof fpr);
    floating_in_26.condition = condition;
    mhx_floating_return floating_out_26;
    environment->call(memory->context, 0x08806dd4u, 0x088e26c0u, sp, arguments_26, &floating_in_26, &returned_26, &floating_out_26);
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
    memory->write(memory->context, gpr[16] + 0x6cu, 1u, gpr[17] & 0xffu);
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0xcu;
    gpr[6] = 0u | 0u;
    gpr[31] = 0x088e26d8u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_32[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_32;
    mhx_floating_registers floating_in_32;
    memcpy(floating_in_32.fpr, fpr, sizeof fpr);
    floating_in_32.condition = condition;
    mhx_floating_return floating_out_32;
    environment->call(memory->context, 0x0880701cu, 0x088e26d8u, sp, arguments_32, &floating_in_32, &returned_32, &floating_out_32);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[13] = fpr[20];
    gpr[6] = 0x40a00000u;
    fpr[14] = fpr[20];
    gpr[4] = gpr[4] | 0x1u;
    fpr[15] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x2c4u, 2u, gpr[4] & 0xffffu);
    fpr[12] = gpr[6];
    gpr[5] = gpr[16] + (708u);
    gpr[31] = 0x088e2704u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_43[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_43;
    mhx_floating_registers floating_in_43;
    memcpy(floating_in_43.fpr, fpr, sizeof fpr);
    floating_in_43.condition = condition;
    mhx_floating_return floating_out_43;
    environment->call(memory->context, 0x0880dbc0u, 0x088e2704u, sp, arguments_43, &floating_in_43, &returned_43, &floating_out_43);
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
    gpr[6] = 0x40e30000u;
    gpr[6] = gpr[6] | 0x3333u;
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[12] = gpr[6];
    gpr[5] = 0u - 2u;
    gpr[6] = 0x40dc0000u;
    fpr[16] = fpr[20];
    gpr[4] = gpr[4] & gpr[5];
    fpr[17] = fpr[20];
    gpr[6] = gpr[6] | 0xcccdu;
    fpr[18] = fpr[20];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[13] = gpr[6];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[6] = 0xc06c0000u;
    gpr[6] = gpr[6] | 0xcccdu;
    gpr[4] = gpr[4] | 0x4u;
    fpr[15] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0xc0e00000u;
    gpr[5] = gpr[16] + (332u);
    fpr[14] = gpr[6];
    gpr[31] = 0x088e2764u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_67[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_67;
    mhx_floating_registers floating_in_67;
    memcpy(floating_in_67.fpr, fpr, sizeof fpr);
    floating_in_67.condition = condition;
    mhx_floating_return floating_out_67;
    environment->call(memory->context, 0x0880da90u, 0x088e2764u, sp, arguments_67, &floating_in_67, &returned_67, &floating_out_67);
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
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    gpr[31] = 0x088e2778u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_72[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_72;
    mhx_floating_registers floating_in_72;
    memcpy(floating_in_72.fpr, fpr, sizeof fpr);
    floating_in_72.condition = condition;
    mhx_floating_return floating_out_72;
    environment->call(memory->context, 0x08807100u, 0x088e2778u, sp, arguments_72, &floating_in_72, &returned_72, &floating_out_72);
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
    gpr[31] = 0x088e2780u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_74[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_74;
    mhx_floating_registers floating_in_74;
    memcpy(floating_in_74.fpr, fpr, sizeof fpr);
    floating_in_74.condition = condition;
    mhx_floating_return floating_out_74;
    environment->call(memory->context, 0x088072d4u, 0x088e2780u, sp, arguments_74, &floating_in_74, &returned_74, &floating_out_74);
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
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    gpr[31] = 0x088e278cu;
    gpr[5] = 0u | 0u;
    const uint32_t arguments_77[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_77;
    mhx_floating_registers floating_in_77;
    memcpy(floating_in_77.fpr, fpr, sizeof fpr);
    floating_in_77.condition = condition;
    mhx_floating_return floating_out_77;
    environment->call(memory->context, 0x0896454cu, 0x088e278cu, sp, arguments_77, &floating_in_77, &returned_77, &floating_out_77);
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
    gpr[17] = memory->read(memory->context, gpr[16] + (172u), 4u);
    int take_branch_80 = gpr[17] == 0u;
    gpr[4] = 0u | 0x3u;
    if (take_branch_80) {
        goto block_96;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (8u), 4u);
    gpr[5] = memory->read(memory->context, gpr[16] + (168u), 4u);
    int take_branch_84 = gpr[4] != gpr[5];
    if (take_branch_84) {
        goto block_97;
    }
    gpr[4] = memory->read(memory->context, gpr[16] + (196u), 4u);
    fpr[12] = fpr[20];
    gpr[6] = memory->read(memory->context, gpr[17] + (196u), 4u);
    fpr[13] = fpr[20];
    fpr[14] = fpr[20];
    gpr[5] = 0u | 0u;
    gpr[31] = 0x088e27c8u;
    gpr[7] = 0u | 0xcu;
    const uint32_t arguments_92[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_92;
    mhx_floating_registers floating_in_92;
    memcpy(floating_in_92.fpr, fpr, sizeof fpr);
    floating_in_92.condition = condition;
    mhx_floating_return floating_out_92;
    environment->call(memory->context, 0x08962dc4u, 0x088e27c8u, sp, arguments_92, &floating_in_92, &returned_92, &floating_out_92);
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
    goto block_97;
    block_96: ;
    memory->write(memory->context, gpr[16] + 0x24u, 1u, gpr[4] & 0xffu);
    block_97: ;
    memory->write(memory->context, gpr[16] + 0x78u, 4u, 0u);
    fpr[20] = memory->read(memory->context, sp + 0x30u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    (void)memory->read(memory->context, sp + 60u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}

uint32_t mhx_08897008(const mhx_cop1_call_environment *environment, mhx_cop1_call_inputs *in)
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
    memory->write(memory->context, sp + 52u, 4u, gpr[17]);
    memory->write(memory->context, sp + 56u, 4u, gpr[31]);
    gpr[31] = 0x08897020u;
    gpr[16] = gpr[4] | 0u;
    const uint32_t arguments_4[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_4;
    mhx_floating_registers floating_in_4;
    memcpy(floating_in_4.fpr, fpr, sizeof fpr);
    floating_in_4.condition = condition;
    mhx_floating_return floating_out_4;
    environment->call(memory->context, 0x08804000u, 0x08897020u, sp, arguments_4, &floating_in_4, &returned_4, &floating_out_4);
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
    gpr[31] = 0x08897028u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_6[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_6;
    mhx_floating_registers floating_in_6;
    memcpy(floating_in_6.fpr, fpr, sizeof fpr);
    floating_in_6.condition = condition;
    mhx_floating_return floating_out_6;
    environment->call(memory->context, 0x088040d8u, 0x08897028u, sp, arguments_6, &floating_in_6, &returned_6, &floating_out_6);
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
    gpr[31] = 0x08897030u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_8[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_8;
    mhx_floating_registers floating_in_8;
    memcpy(floating_in_8.fpr, fpr, sizeof fpr);
    floating_in_8.condition = condition;
    mhx_floating_return floating_out_8;
    environment->call(memory->context, 0x0880e1d0u, 0x08897030u, sp, arguments_8, &floating_in_8, &returned_8, &floating_out_8);
    memcpy(fpr, floating_out_8.fpr, sizeof floating_out_8.fpr);
    condition = floating_out_8.condition;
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
    gpr[5] = ((memory->read(memory->context, gpr[16] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[5] & 0x2u;
    int take_branch_12 = gpr[5] == 0u;
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    if (take_branch_12) {
        goto block_54;
    }
    gpr[5] = 0u | 0x1u;
    int take_branch_15 = gpr[4] != gpr[5];
    gpr[5] = 0x00010000u;
    if (take_branch_15) {
        goto block_21;
    }
    gpr[4] = 0x08a20000u;
    gpr[31] = 0x08897058u;
    gpr[4] = memory->read(memory->context, gpr[4] + (31232u), 4u);
    const uint32_t arguments_18[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_18;
    mhx_floating_registers floating_in_18;
    memcpy(floating_in_18.fpr, fpr, sizeof fpr);
    floating_in_18.condition = condition;
    mhx_floating_return floating_out_18;
    environment->call(memory->context, 0x08840248u, 0x08897058u, sp, arguments_18, &floating_in_18, &returned_18, &floating_out_18);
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
    gpr[5] = 0x00010000u;
    block_21: ;
    gpr[4] = gpr[16] | 0u;
    gpr[31] = 0x08897068u;
    gpr[5] = gpr[5] + (55u);
    const uint32_t arguments_22[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_22;
    mhx_floating_registers floating_in_22;
    memcpy(floating_in_22.fpr, fpr, sizeof fpr);
    floating_in_22.condition = condition;
    mhx_floating_return floating_out_22;
    environment->call(memory->context, 0x08804544u, 0x08897068u, sp, arguments_22, &floating_in_22, &returned_22, &floating_out_22);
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
    gpr[17] = 0u | 0x1u;
    gpr[4] = gpr[16] | 0u;
    gpr[5] = 0u | 0x7u;
    gpr[6] = 0u | 0x1u;
    gpr[31] = 0x08897080u;
    gpr[7] = 0u | 0x10u;
    const uint32_t arguments_28[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_28;
    mhx_floating_registers floating_in_28;
    memcpy(floating_in_28.fpr, fpr, sizeof fpr);
    floating_in_28.condition = condition;
    mhx_floating_return floating_out_28;
    environment->call(memory->context, 0x0880701cu, 0x08897080u, sp, arguments_28, &floating_in_28, &returned_28, &floating_out_28);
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
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    fpr[14] = 0u;
    gpr[5] = 0u - 5u;
    gpr[4] = gpr[4] & gpr[5];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    fpr[15] = fpr[14];
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[14]);
    fpr[16] = fpr[14];
    memory->write(memory->context, gpr[16] + 0x48u, 4u, fpr[14]);
    fpr[17] = fpr[14];
    gpr[4] = ((memory->read(memory->context, gpr[16] + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = 0u - 2u;
    gpr[6] = 0x41100000u;
    gpr[4] = gpr[4] & gpr[5];
    fpr[12] = gpr[6];
    memory->write(memory->context, gpr[16] + 0x14cu, 2u, gpr[4] & 0xffffu);
    gpr[6] = 0x40900000u;
    gpr[5] = gpr[16] + (708u);
    fpr[13] = gpr[6];
    gpr[31] = 0x088970d4u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_49[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_49;
    mhx_floating_registers floating_in_49;
    memcpy(floating_in_49.fpr, fpr, sizeof fpr);
    floating_in_49.condition = condition;
    mhx_floating_return floating_out_49;
    environment->call(memory->context, 0x0880dbfcu, 0x088970d4u, sp, arguments_49, &floating_in_49, &returned_49, &floating_out_49);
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
    memory->write(memory->context, gpr[16] + 0x25u, 1u, gpr[17] & 0xffu);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, 0u & 0xffu);
    goto block_98;
    block_54: ;
    gpr[5] = gpr[4] | 0u;
    gpr[17] = 0x08a20000u;
    int take_branch_56 = gpr[5] != 0u;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    if (take_branch_56) {
        goto block_87;
    }
    gpr[5] = gpr[4] | 0u;
    gpr[6] = sp + (32u);
    gpr[31] = 0x08897100u;
    gpr[4] = gpr[16] | 0u;
    const uint32_t arguments_60[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_60;
    mhx_floating_registers floating_in_60;
    memcpy(floating_in_60.fpr, fpr, sizeof fpr);
    floating_in_60.condition = condition;
    mhx_floating_return floating_out_60;
    environment->call(memory->context, 0x0880bf68u, 0x08897100u, sp, arguments_60, &floating_in_60, &returned_60, &floating_out_60);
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
    int take_branch_62 = gpr[2] == 0u;
    if (take_branch_62) {
        goto block_98;
    }
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    gpr[5] = ((memory->read(memory->context, gpr[4] + (334u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    gpr[5] = gpr[5] & 0x2u;
    int take_branch_67 = gpr[5] != 0u;
    gpr[4] = gpr[4] + (44u);
    if (take_branch_67) {
        goto block_98;
    }
    fpr[12] = memory->read(memory->context, gpr[4] + 0x0u, 4u);
    fpr[13] = memory->read(memory->context, gpr[4] + 0x4u, 4u);
    gpr[5] = gpr[16] + (44u);
    gpr[6] = fpr[12];
    fpr[14] = memory->read(memory->context, gpr[4] + 0x8u, 4u);
    gpr[4] = fpr[13];
    memory->write(memory->context, gpr[5] + 0x0u, 4u, gpr[6]);
    gpr[6] = fpr[14];
    memory->write(memory->context, gpr[5] + 0x4u, 4u, gpr[4]);
    memory->write(memory->context, gpr[5] + 0x8u, 4u, gpr[6]);
    gpr[31] = 0x0889714cu;
    gpr[4] = memory->read(memory->context, gpr[17] + (31232u), 4u);
    const uint32_t arguments_79[4] = { gpr[4], gpr[5], gpr[6], gpr[7] };
    mhx_call_registers returned_79;
    mhx_floating_registers floating_in_79;
    memcpy(floating_in_79.fpr, fpr, sizeof fpr);
    floating_in_79.condition = condition;
    mhx_floating_return floating_out_79;
    environment->call(memory->context, 0x088400c4u, 0x0889714cu, sp, arguments_79, &floating_in_79, &returned_79, &floating_out_79);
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
    gpr[4] = (memory->read(memory->context, gpr[16] + (38u), 1u) & 0xffu);
    fpr[12] = 0u;
    memory->write(memory->context, gpr[16] + 0x44u, 4u, fpr[12]);
    gpr[4] = gpr[4] + (1u);
    memory->write(memory->context, gpr[16] + 0x26u, 1u, gpr[4] & 0xffu);
    goto block_98;
    block_87: ;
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
    block_98: ;
    (void)memory->read(memory->context, sp + 48u, 4u);
    (void)memory->read(memory->context, sp + 52u, 4u);
    (void)memory->read(memory->context, sp + 56u, 4u);
    memcpy(in->floating.fpr, fpr, sizeof fpr);
    in->floating.condition = condition;
    return gpr[2];
}
