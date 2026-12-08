#include "cop1.h"

void mhx_08926478(const mhx_memory *memory, const mhx_inputs *in, uint32_t stack, uint32_t *fp0)
{
    uint32_t sp = stack - 16u;
    uint32_t lane_0_0 = memory->read(memory->context, in->a0 + 0x0u, 4u);
    uint32_t lane_1_0 = memory->read(memory->context, in->a0 + 0x4u, 4u);
    uint32_t lane_2_0 = memory->read(memory->context, in->a0 + 0x8u, 4u);
    uint32_t lane_3_0 = memory->read(memory->context, in->a1 + 0x0u, 4u);
    uint32_t lane_4_0 = memory->read(memory->context, in->a1 + 0x4u, 4u);
    uint32_t lane_5_0 = memory->read(memory->context, in->a1 + 0x8u, 4u);
    uint32_t dot_6_0 = mhx_bits32(0.0f
        + mhx_float32(lane_0_0) * mhx_float32(lane_3_0)
        + mhx_float32(lane_1_0) * mhx_float32(lane_4_0)
        + mhx_float32(lane_2_0) * mhx_float32(lane_5_0));
    memory->write(memory->context, sp + 0x0u, 4u, dot_6_0);
    *fp0 = memory->read(memory->context, sp + 0u, 4u);
}

void mhx_089264a8(const mhx_memory *memory, const mhx_inputs *in, uint32_t stack, uint32_t *fp0)
{
    uint32_t sp = stack - 16u;
    uint32_t lane_0_0 = memory->read(memory->context, in->a0 + 0x0u, 4u);
    uint32_t lane_0_1 = memory->read(memory->context, in->a0 + 0x4u, 4u);
    uint32_t lane_0_2 = memory->read(memory->context, in->a0 + 0x8u, 4u);
    uint32_t lane_0_3 = memory->read(memory->context, in->a0 + 0xcu, 4u);
    (void)lane_0_3;
    uint32_t lane_1_0 = memory->read(memory->context, in->a1 + 0x0u, 4u);
    uint32_t lane_1_1 = memory->read(memory->context, in->a1 + 0x4u, 4u);
    uint32_t lane_1_2 = memory->read(memory->context, in->a1 + 0x8u, 4u);
    uint32_t lane_1_3 = memory->read(memory->context, in->a1 + 0xcu, 4u);
    (void)lane_1_3;
    uint32_t dot_2_0 = mhx_bits32(0.0f
        + mhx_float32(lane_0_0) * mhx_float32(lane_1_0)
        + mhx_float32(lane_0_1) * mhx_float32(lane_1_1)
        + mhx_float32(lane_0_2) * mhx_float32(lane_1_2));
    memory->write(memory->context, sp + 0x0u, 4u, dot_2_0);
    *fp0 = memory->read(memory->context, sp + 0u, 4u);
}

void mhx_08926608(const mhx_memory *memory, const mhx_inputs *in, uint32_t stack, uint32_t *fp0)
{
    (void)stack;
    (void)fp0;
    uint32_t lane_0_0 = memory->read(memory->context, in->a1 + 0x0u, 4u);
    uint32_t lane_0_1 = memory->read(memory->context, in->a1 + 0x4u, 4u);
    uint32_t lane_0_2 = memory->read(memory->context, in->a1 + 0x8u, 4u);
    uint32_t lane_0_3 = memory->read(memory->context, in->a1 + 0xcu, 4u);
    uint32_t lane_1_0 = memory->read(memory->context, in->a1 + 0x10u, 4u);
    uint32_t lane_1_1 = memory->read(memory->context, in->a1 + 0x14u, 4u);
    uint32_t lane_1_2 = memory->read(memory->context, in->a1 + 0x18u, 4u);
    uint32_t lane_1_3 = memory->read(memory->context, in->a1 + 0x1cu, 4u);
    uint32_t lane_2_0 = memory->read(memory->context, in->a1 + 0x20u, 4u);
    uint32_t lane_2_1 = memory->read(memory->context, in->a1 + 0x24u, 4u);
    uint32_t lane_2_2 = memory->read(memory->context, in->a1 + 0x28u, 4u);
    uint32_t lane_2_3 = memory->read(memory->context, in->a1 + 0x2cu, 4u);
    uint32_t lane_3_0 = memory->read(memory->context, in->a1 + 0x30u, 4u);
    uint32_t lane_3_1 = memory->read(memory->context, in->a1 + 0x34u, 4u);
    uint32_t lane_3_2 = memory->read(memory->context, in->a1 + 0x38u, 4u);
    uint32_t lane_3_3 = memory->read(memory->context, in->a1 + 0x3cu, 4u);
    uint32_t lane_4_0 = memory->read(memory->context, in->a2 + 0x0u, 4u);
    uint32_t lane_5_0 = memory->read(memory->context, in->a2 + 0x4u, 4u);
    uint32_t lane_6_0 = memory->read(memory->context, in->a2 + 0x8u, 4u);
    uint32_t dot_8_0 = mhx_bits32(0.0f
        + mhx_float32(lane_0_0) * mhx_float32(lane_4_0)
        + mhx_float32(lane_1_0) * mhx_float32(lane_5_0)
        + mhx_float32(lane_2_0) * mhx_float32(lane_6_0)
        + mhx_float32(lane_3_0) * mhx_float32(0x3f800000u));
    uint32_t dot_8_1 = mhx_bits32(0.0f
        + mhx_float32(lane_0_1) * mhx_float32(lane_4_0)
        + mhx_float32(lane_1_1) * mhx_float32(lane_5_0)
        + mhx_float32(lane_2_1) * mhx_float32(lane_6_0)
        + mhx_float32(lane_3_1) * mhx_float32(0x3f800000u));
    uint32_t dot_8_2 = mhx_bits32(0.0f
        + mhx_float32(lane_0_2) * mhx_float32(lane_4_0)
        + mhx_float32(lane_1_2) * mhx_float32(lane_5_0)
        + mhx_float32(lane_2_2) * mhx_float32(lane_6_0)
        + mhx_float32(lane_3_2) * mhx_float32(0x3f800000u));
    uint32_t dot_8_3 = mhx_bits32(0.0f
        + mhx_float32(lane_0_3) * mhx_float32(lane_4_0)
        + mhx_float32(lane_1_3) * mhx_float32(lane_5_0)
        + mhx_float32(lane_2_3) * mhx_float32(lane_6_0)
        + mhx_float32(lane_3_3) * mhx_float32(0x3f800000u));
    (void)dot_8_3;
    memory->write(memory->context, in->a0 + 0x0u, 4u, dot_8_0);
    memory->write(memory->context, in->a0 + 0x4u, 4u, dot_8_1);
    memory->write(memory->context, in->a0 + 0x8u, 4u, dot_8_2);
}

void mhx_08926644(const mhx_memory *memory, const mhx_inputs *in, uint32_t stack, uint32_t *fp0)
{
    (void)stack;
    (void)fp0;
    uint32_t lane_0_0 = memory->read(memory->context, in->a1 + 0x0u, 4u);
    uint32_t lane_0_1 = memory->read(memory->context, in->a1 + 0x4u, 4u);
    uint32_t lane_0_2 = memory->read(memory->context, in->a1 + 0x8u, 4u);
    uint32_t lane_0_3 = memory->read(memory->context, in->a1 + 0xcu, 4u);
    uint32_t lane_1_0 = memory->read(memory->context, in->a1 + 0x10u, 4u);
    uint32_t lane_1_1 = memory->read(memory->context, in->a1 + 0x14u, 4u);
    uint32_t lane_1_2 = memory->read(memory->context, in->a1 + 0x18u, 4u);
    uint32_t lane_1_3 = memory->read(memory->context, in->a1 + 0x1cu, 4u);
    uint32_t lane_2_0 = memory->read(memory->context, in->a1 + 0x20u, 4u);
    uint32_t lane_2_1 = memory->read(memory->context, in->a1 + 0x24u, 4u);
    uint32_t lane_2_2 = memory->read(memory->context, in->a1 + 0x28u, 4u);
    uint32_t lane_2_3 = memory->read(memory->context, in->a1 + 0x2cu, 4u);
    uint32_t lane_3_0 = memory->read(memory->context, in->a1 + 0x30u, 4u);
    uint32_t lane_3_1 = memory->read(memory->context, in->a1 + 0x34u, 4u);
    uint32_t lane_3_2 = memory->read(memory->context, in->a1 + 0x38u, 4u);
    uint32_t lane_3_3 = memory->read(memory->context, in->a1 + 0x3cu, 4u);
    uint32_t lane_4_0 = memory->read(memory->context, in->a2 + 0x0u, 4u);
    uint32_t lane_4_1 = memory->read(memory->context, in->a2 + 0x4u, 4u);
    uint32_t lane_4_2 = memory->read(memory->context, in->a2 + 0x8u, 4u);
    uint32_t lane_4_3 = memory->read(memory->context, in->a2 + 0xcu, 4u);
    uint32_t dot_5_0 = mhx_bits32(0.0f
        + mhx_float32(lane_0_0) * mhx_float32(lane_4_0)
        + mhx_float32(lane_1_0) * mhx_float32(lane_4_1)
        + mhx_float32(lane_2_0) * mhx_float32(lane_4_2)
        + mhx_float32(lane_3_0) * mhx_float32(lane_4_3));
    uint32_t dot_5_1 = mhx_bits32(0.0f
        + mhx_float32(lane_0_1) * mhx_float32(lane_4_0)
        + mhx_float32(lane_1_1) * mhx_float32(lane_4_1)
        + mhx_float32(lane_2_1) * mhx_float32(lane_4_2)
        + mhx_float32(lane_3_1) * mhx_float32(lane_4_3));
    uint32_t dot_5_2 = mhx_bits32(0.0f
        + mhx_float32(lane_0_2) * mhx_float32(lane_4_0)
        + mhx_float32(lane_1_2) * mhx_float32(lane_4_1)
        + mhx_float32(lane_2_2) * mhx_float32(lane_4_2)
        + mhx_float32(lane_3_2) * mhx_float32(lane_4_3));
    uint32_t dot_5_3 = mhx_bits32(0.0f
        + mhx_float32(lane_0_3) * mhx_float32(lane_4_0)
        + mhx_float32(lane_1_3) * mhx_float32(lane_4_1)
        + mhx_float32(lane_2_3) * mhx_float32(lane_4_2)
        + mhx_float32(lane_3_3) * mhx_float32(lane_4_3));
    memory->write(memory->context, in->a0 + 0x0u, 4u, dot_5_0);
    memory->write(memory->context, in->a0 + 0x4u, 4u, dot_5_1);
    memory->write(memory->context, in->a0 + 0x8u, 4u, dot_5_2);
    memory->write(memory->context, in->a0 + 0xcu, 4u, dot_5_3);
}

void mhx_08926668(const mhx_memory *memory, const mhx_inputs *in, uint32_t stack, uint32_t *fp0)
{
    (void)stack;
    (void)fp0;
    uint32_t lane_0_0 = memory->read(memory->context, in->a1 + 0x0u, 4u);
    uint32_t lane_1_0 = memory->read(memory->context, in->a1 + 0x4u, 4u);
    uint32_t lane_2_0 = memory->read(memory->context, in->a1 + 0x8u, 4u);
    uint32_t lane_3_0 = memory->read(memory->context, in->a1 + 0x10u, 4u);
    uint32_t lane_4_0 = memory->read(memory->context, in->a1 + 0x14u, 4u);
    uint32_t lane_5_0 = memory->read(memory->context, in->a1 + 0x18u, 4u);
    uint32_t lane_6_0 = memory->read(memory->context, in->a1 + 0x20u, 4u);
    uint32_t lane_7_0 = memory->read(memory->context, in->a1 + 0x24u, 4u);
    uint32_t lane_8_0 = memory->read(memory->context, in->a1 + 0x28u, 4u);
    uint32_t lane_9_0 = memory->read(memory->context, in->a2 + 0x0u, 4u);
    uint32_t lane_10_0 = memory->read(memory->context, in->a2 + 0x4u, 4u);
    uint32_t lane_11_0 = memory->read(memory->context, in->a2 + 0x8u, 4u);
    uint32_t dot_12_0 = mhx_bits32(0.0f
        + mhx_float32(lane_0_0) * mhx_float32(lane_9_0)
        + mhx_float32(lane_3_0) * mhx_float32(lane_10_0)
        + mhx_float32(lane_6_0) * mhx_float32(lane_11_0));
    uint32_t dot_12_1 = mhx_bits32(0.0f
        + mhx_float32(lane_1_0) * mhx_float32(lane_9_0)
        + mhx_float32(lane_4_0) * mhx_float32(lane_10_0)
        + mhx_float32(lane_7_0) * mhx_float32(lane_11_0));
    uint32_t dot_12_2 = mhx_bits32(0.0f
        + mhx_float32(lane_2_0) * mhx_float32(lane_9_0)
        + mhx_float32(lane_5_0) * mhx_float32(lane_10_0)
        + mhx_float32(lane_8_0) * mhx_float32(lane_11_0));
    memory->write(memory->context, in->a0 + 0x0u, 4u, dot_12_0);
    memory->write(memory->context, in->a0 + 0x4u, 4u, dot_12_1);
    memory->write(memory->context, in->a0 + 0x8u, 4u, dot_12_2);
}

void mhx_089266d4(const mhx_memory *memory, const mhx_inputs *in, uint32_t stack, uint32_t *fp0)
{
    (void)stack;
    (void)fp0;
    uint32_t lane_0_0 = memory->read(memory->context, in->a1 + 0x0u, 4u);
    uint32_t lane_0_1 = memory->read(memory->context, in->a1 + 0x4u, 4u);
    uint32_t lane_0_2 = memory->read(memory->context, in->a1 + 0x8u, 4u);
    uint32_t lane_0_3 = memory->read(memory->context, in->a1 + 0xcu, 4u);
    uint32_t lane_1_0 = memory->read(memory->context, in->a1 + 0x10u, 4u);
    uint32_t lane_1_1 = memory->read(memory->context, in->a1 + 0x14u, 4u);
    uint32_t lane_1_2 = memory->read(memory->context, in->a1 + 0x18u, 4u);
    uint32_t lane_1_3 = memory->read(memory->context, in->a1 + 0x1cu, 4u);
    uint32_t lane_2_0 = memory->read(memory->context, in->a1 + 0x20u, 4u);
    uint32_t lane_2_1 = memory->read(memory->context, in->a1 + 0x24u, 4u);
    uint32_t lane_2_2 = memory->read(memory->context, in->a1 + 0x28u, 4u);
    uint32_t lane_2_3 = memory->read(memory->context, in->a1 + 0x2cu, 4u);
    uint32_t lane_3_0 = memory->read(memory->context, in->a1 + 0x30u, 4u);
    uint32_t lane_3_1 = memory->read(memory->context, in->a1 + 0x34u, 4u);
    uint32_t lane_3_2 = memory->read(memory->context, in->a1 + 0x38u, 4u);
    uint32_t lane_3_3 = memory->read(memory->context, in->a1 + 0x3cu, 4u);
    uint32_t lane_4_0 = memory->read(memory->context, in->a2 + 0x0u, 4u);
    uint32_t lane_4_1 = memory->read(memory->context, in->a2 + 0x4u, 4u);
    uint32_t lane_4_2 = memory->read(memory->context, in->a2 + 0x8u, 4u);
    uint32_t lane_4_3 = memory->read(memory->context, in->a2 + 0xcu, 4u);
    uint32_t lane_5_0 = memory->read(memory->context, in->a2 + 0x10u, 4u);
    uint32_t lane_5_1 = memory->read(memory->context, in->a2 + 0x14u, 4u);
    uint32_t lane_5_2 = memory->read(memory->context, in->a2 + 0x18u, 4u);
    uint32_t lane_5_3 = memory->read(memory->context, in->a2 + 0x1cu, 4u);
    uint32_t lane_6_0 = memory->read(memory->context, in->a2 + 0x20u, 4u);
    uint32_t lane_6_1 = memory->read(memory->context, in->a2 + 0x24u, 4u);
    uint32_t lane_6_2 = memory->read(memory->context, in->a2 + 0x28u, 4u);
    uint32_t lane_6_3 = memory->read(memory->context, in->a2 + 0x2cu, 4u);
    uint32_t lane_7_0 = memory->read(memory->context, in->a2 + 0x30u, 4u);
    uint32_t lane_7_1 = memory->read(memory->context, in->a2 + 0x34u, 4u);
    uint32_t lane_7_2 = memory->read(memory->context, in->a2 + 0x38u, 4u);
    uint32_t lane_7_3 = memory->read(memory->context, in->a2 + 0x3cu, 4u);
    uint32_t dot_8_0 = mhx_bits32(0.0f
        + mhx_float32(lane_4_0) * mhx_float32(lane_0_0)
        + mhx_float32(lane_4_1) * mhx_float32(lane_1_0)
        + mhx_float32(lane_4_2) * mhx_float32(lane_2_0)
        + mhx_float32(lane_4_3) * mhx_float32(lane_3_0));
    uint32_t dot_8_1 = mhx_bits32(0.0f
        + mhx_float32(lane_5_0) * mhx_float32(lane_0_0)
        + mhx_float32(lane_5_1) * mhx_float32(lane_1_0)
        + mhx_float32(lane_5_2) * mhx_float32(lane_2_0)
        + mhx_float32(lane_5_3) * mhx_float32(lane_3_0));
    uint32_t dot_8_2 = mhx_bits32(0.0f
        + mhx_float32(lane_6_0) * mhx_float32(lane_0_0)
        + mhx_float32(lane_6_1) * mhx_float32(lane_1_0)
        + mhx_float32(lane_6_2) * mhx_float32(lane_2_0)
        + mhx_float32(lane_6_3) * mhx_float32(lane_3_0));
    uint32_t dot_8_3 = mhx_bits32(0.0f
        + mhx_float32(lane_7_0) * mhx_float32(lane_0_0)
        + mhx_float32(lane_7_1) * mhx_float32(lane_1_0)
        + mhx_float32(lane_7_2) * mhx_float32(lane_2_0)
        + mhx_float32(lane_7_3) * mhx_float32(lane_3_0));
    uint32_t dot_8_4 = mhx_bits32(0.0f
        + mhx_float32(lane_4_0) * mhx_float32(lane_0_1)
        + mhx_float32(lane_4_1) * mhx_float32(lane_1_1)
        + mhx_float32(lane_4_2) * mhx_float32(lane_2_1)
        + mhx_float32(lane_4_3) * mhx_float32(lane_3_1));
    uint32_t dot_8_5 = mhx_bits32(0.0f
        + mhx_float32(lane_5_0) * mhx_float32(lane_0_1)
        + mhx_float32(lane_5_1) * mhx_float32(lane_1_1)
        + mhx_float32(lane_5_2) * mhx_float32(lane_2_1)
        + mhx_float32(lane_5_3) * mhx_float32(lane_3_1));
    uint32_t dot_8_6 = mhx_bits32(0.0f
        + mhx_float32(lane_6_0) * mhx_float32(lane_0_1)
        + mhx_float32(lane_6_1) * mhx_float32(lane_1_1)
        + mhx_float32(lane_6_2) * mhx_float32(lane_2_1)
        + mhx_float32(lane_6_3) * mhx_float32(lane_3_1));
    uint32_t dot_8_7 = mhx_bits32(0.0f
        + mhx_float32(lane_7_0) * mhx_float32(lane_0_1)
        + mhx_float32(lane_7_1) * mhx_float32(lane_1_1)
        + mhx_float32(lane_7_2) * mhx_float32(lane_2_1)
        + mhx_float32(lane_7_3) * mhx_float32(lane_3_1));
    uint32_t dot_8_8 = mhx_bits32(0.0f
        + mhx_float32(lane_4_0) * mhx_float32(lane_0_2)
        + mhx_float32(lane_4_1) * mhx_float32(lane_1_2)
        + mhx_float32(lane_4_2) * mhx_float32(lane_2_2)
        + mhx_float32(lane_4_3) * mhx_float32(lane_3_2));
    uint32_t dot_8_9 = mhx_bits32(0.0f
        + mhx_float32(lane_5_0) * mhx_float32(lane_0_2)
        + mhx_float32(lane_5_1) * mhx_float32(lane_1_2)
        + mhx_float32(lane_5_2) * mhx_float32(lane_2_2)
        + mhx_float32(lane_5_3) * mhx_float32(lane_3_2));
    uint32_t dot_8_10 = mhx_bits32(0.0f
        + mhx_float32(lane_6_0) * mhx_float32(lane_0_2)
        + mhx_float32(lane_6_1) * mhx_float32(lane_1_2)
        + mhx_float32(lane_6_2) * mhx_float32(lane_2_2)
        + mhx_float32(lane_6_3) * mhx_float32(lane_3_2));
    uint32_t dot_8_11 = mhx_bits32(0.0f
        + mhx_float32(lane_7_0) * mhx_float32(lane_0_2)
        + mhx_float32(lane_7_1) * mhx_float32(lane_1_2)
        + mhx_float32(lane_7_2) * mhx_float32(lane_2_2)
        + mhx_float32(lane_7_3) * mhx_float32(lane_3_2));
    uint32_t dot_8_12 = mhx_bits32(0.0f
        + mhx_float32(lane_4_0) * mhx_float32(lane_0_3)
        + mhx_float32(lane_4_1) * mhx_float32(lane_1_3)
        + mhx_float32(lane_4_2) * mhx_float32(lane_2_3)
        + mhx_float32(lane_4_3) * mhx_float32(lane_3_3));
    uint32_t dot_8_13 = mhx_bits32(0.0f
        + mhx_float32(lane_5_0) * mhx_float32(lane_0_3)
        + mhx_float32(lane_5_1) * mhx_float32(lane_1_3)
        + mhx_float32(lane_5_2) * mhx_float32(lane_2_3)
        + mhx_float32(lane_5_3) * mhx_float32(lane_3_3));
    uint32_t dot_8_14 = mhx_bits32(0.0f
        + mhx_float32(lane_6_0) * mhx_float32(lane_0_3)
        + mhx_float32(lane_6_1) * mhx_float32(lane_1_3)
        + mhx_float32(lane_6_2) * mhx_float32(lane_2_3)
        + mhx_float32(lane_6_3) * mhx_float32(lane_3_3));
    uint32_t dot_8_15 = mhx_bits32(0.0f
        + mhx_float32(lane_7_0) * mhx_float32(lane_0_3)
        + mhx_float32(lane_7_1) * mhx_float32(lane_1_3)
        + mhx_float32(lane_7_2) * mhx_float32(lane_2_3)
        + mhx_float32(lane_7_3) * mhx_float32(lane_3_3));
    memory->write(memory->context, in->a0 + 0x0u, 4u, dot_8_0);
    memory->write(memory->context, in->a0 + 0x4u, 4u, dot_8_4);
    memory->write(memory->context, in->a0 + 0x8u, 4u, dot_8_8);
    memory->write(memory->context, in->a0 + 0xcu, 4u, dot_8_12);
    memory->write(memory->context, in->a0 + 0x10u, 4u, dot_8_1);
    memory->write(memory->context, in->a0 + 0x14u, 4u, dot_8_5);
    memory->write(memory->context, in->a0 + 0x18u, 4u, dot_8_9);
    memory->write(memory->context, in->a0 + 0x1cu, 4u, dot_8_13);
    memory->write(memory->context, in->a0 + 0x20u, 4u, dot_8_2);
    memory->write(memory->context, in->a0 + 0x24u, 4u, dot_8_6);
    memory->write(memory->context, in->a0 + 0x28u, 4u, dot_8_10);
    memory->write(memory->context, in->a0 + 0x2cu, 4u, dot_8_14);
    memory->write(memory->context, in->a0 + 0x30u, 4u, dot_8_3);
    memory->write(memory->context, in->a0 + 0x34u, 4u, dot_8_7);
    memory->write(memory->context, in->a0 + 0x38u, 4u, dot_8_11);
    memory->write(memory->context, in->a0 + 0x3cu, 4u, dot_8_15);
}

void mhx_08926710(const mhx_memory *memory, const mhx_inputs *in, uint32_t stack, uint32_t *fp0)
{
    (void)stack;
    (void)fp0;
    uint32_t lane_0_0 = memory->read(memory->context, in->a1 + 0x0u, 4u);
    uint32_t lane_1_0 = memory->read(memory->context, in->a1 + 0x4u, 4u);
    uint32_t lane_2_0 = memory->read(memory->context, in->a1 + 0x8u, 4u);
    uint32_t lane_3_0 = memory->read(memory->context, in->a1 + 0x10u, 4u);
    uint32_t lane_4_0 = memory->read(memory->context, in->a1 + 0x14u, 4u);
    uint32_t lane_5_0 = memory->read(memory->context, in->a1 + 0x18u, 4u);
    uint32_t lane_6_0 = memory->read(memory->context, in->a1 + 0x20u, 4u);
    uint32_t lane_7_0 = memory->read(memory->context, in->a1 + 0x24u, 4u);
    uint32_t lane_8_0 = memory->read(memory->context, in->a1 + 0x28u, 4u);
    uint32_t lane_9_0 = memory->read(memory->context, in->a2 + 0x0u, 4u);
    uint32_t lane_10_0 = memory->read(memory->context, in->a2 + 0x4u, 4u);
    uint32_t lane_11_0 = memory->read(memory->context, in->a2 + 0x8u, 4u);
    uint32_t lane_12_0 = memory->read(memory->context, in->a2 + 0x10u, 4u);
    uint32_t lane_13_0 = memory->read(memory->context, in->a2 + 0x14u, 4u);
    uint32_t lane_14_0 = memory->read(memory->context, in->a2 + 0x18u, 4u);
    uint32_t lane_15_0 = memory->read(memory->context, in->a2 + 0x20u, 4u);
    uint32_t lane_16_0 = memory->read(memory->context, in->a2 + 0x24u, 4u);
    uint32_t lane_17_0 = memory->read(memory->context, in->a2 + 0x28u, 4u);
    uint32_t dot_18_0 = mhx_bits32(0.0f
        + mhx_float32(lane_9_0) * mhx_float32(lane_0_0)
        + mhx_float32(lane_10_0) * mhx_float32(lane_3_0)
        + mhx_float32(lane_11_0) * mhx_float32(lane_6_0));
    uint32_t dot_18_1 = mhx_bits32(0.0f
        + mhx_float32(lane_12_0) * mhx_float32(lane_0_0)
        + mhx_float32(lane_13_0) * mhx_float32(lane_3_0)
        + mhx_float32(lane_14_0) * mhx_float32(lane_6_0));
    uint32_t dot_18_2 = mhx_bits32(0.0f
        + mhx_float32(lane_15_0) * mhx_float32(lane_0_0)
        + mhx_float32(lane_16_0) * mhx_float32(lane_3_0)
        + mhx_float32(lane_17_0) * mhx_float32(lane_6_0));
    uint32_t dot_18_3 = mhx_bits32(0.0f
        + mhx_float32(lane_9_0) * mhx_float32(lane_1_0)
        + mhx_float32(lane_10_0) * mhx_float32(lane_4_0)
        + mhx_float32(lane_11_0) * mhx_float32(lane_7_0));
    uint32_t dot_18_4 = mhx_bits32(0.0f
        + mhx_float32(lane_12_0) * mhx_float32(lane_1_0)
        + mhx_float32(lane_13_0) * mhx_float32(lane_4_0)
        + mhx_float32(lane_14_0) * mhx_float32(lane_7_0));
    uint32_t dot_18_5 = mhx_bits32(0.0f
        + mhx_float32(lane_15_0) * mhx_float32(lane_1_0)
        + mhx_float32(lane_16_0) * mhx_float32(lane_4_0)
        + mhx_float32(lane_17_0) * mhx_float32(lane_7_0));
    uint32_t dot_18_6 = mhx_bits32(0.0f
        + mhx_float32(lane_9_0) * mhx_float32(lane_2_0)
        + mhx_float32(lane_10_0) * mhx_float32(lane_5_0)
        + mhx_float32(lane_11_0) * mhx_float32(lane_8_0));
    uint32_t dot_18_7 = mhx_bits32(0.0f
        + mhx_float32(lane_12_0) * mhx_float32(lane_2_0)
        + mhx_float32(lane_13_0) * mhx_float32(lane_5_0)
        + mhx_float32(lane_14_0) * mhx_float32(lane_8_0));
    uint32_t dot_18_8 = mhx_bits32(0.0f
        + mhx_float32(lane_15_0) * mhx_float32(lane_2_0)
        + mhx_float32(lane_16_0) * mhx_float32(lane_5_0)
        + mhx_float32(lane_17_0) * mhx_float32(lane_8_0));
    memory->write(memory->context, in->a0 + 0x0u, 4u, dot_18_0);
    memory->write(memory->context, in->a0 + 0x4u, 4u, dot_18_3);
    memory->write(memory->context, in->a0 + 0x8u, 4u, dot_18_6);
    memory->write(memory->context, in->a0 + 0x10u, 4u, dot_18_1);
    memory->write(memory->context, in->a0 + 0x14u, 4u, dot_18_4);
    memory->write(memory->context, in->a0 + 0x18u, 4u, dot_18_7);
    memory->write(memory->context, in->a0 + 0x20u, 4u, dot_18_2);
    memory->write(memory->context, in->a0 + 0x24u, 4u, dot_18_5);
    memory->write(memory->context, in->a0 + 0x28u, 4u, dot_18_8);
}
