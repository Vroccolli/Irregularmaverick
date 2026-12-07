#include "leaf.h"

uint32_t mhx_088187c8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x00030000u;
    uint32_t value_2 = in->a0 + value_1;
    memory->write(memory->context, value_2 + 0x48e0u, 4u, in->a1);
    return in->v0;
}

uint32_t mhx_088187d8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x00030000u;
    uint32_t value_2 = in->a0 + value_1;
    memory->write(memory->context, value_2 + 0x48e4u, 4u, in->a1);
    return in->v0;
}

uint32_t mhx_088187fc(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x00030000u;
    uint32_t value_2 = in->a0 + value_1;
    memory->write(memory->context, value_2 + 0x48f1u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_08818844(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x00030000u;
    uint32_t value_2 = in->a0 + value_1;
    memory->write(memory->context, value_2 + 0x48f0u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_08820db8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0xbu;
    memory->write(memory->context, in->a0 + 0x10u, 1u, value_1 & 0xffu);
    memory->write(memory->context, in->a0 + 0x14u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_0882152c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (8u), 4u);
    uint32_t value_2 = value_1 | in->a1;
    memory->write(memory->context, in->a0 + 0x8u, 4u, value_2);
    return value_2;
}

uint32_t mhx_08821598(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffu;
    uint32_t value_2 = in->a0 + value_1;
    uint32_t value_3 = ((memory->read(memory->context, value_2 + (4u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    return value_3;
}

uint32_t mhx_088215a8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffu;
    uint32_t value_2 = in->a0 + value_1;
    memory->write(memory->context, value_2 + 0x4u, 1u, in->a2 & 0xffu);
    return in->v0;
}

uint32_t mhx_08821744(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffu;
    uint32_t value_2 = in->a0 + value_1;
    uint32_t value_3 = (memory->read(memory->context, value_2 + (15u), 1u) & 0xffu);
    return value_3;
}

uint32_t mhx_08840af0(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x362u, 1u, 0u & 0xffu);
    uint32_t value_2 = (memory->read(memory->context, in->a0 + (866u), 1u) & 0xffu);
    uint32_t value_3 = 0u < value_2;
    return value_3;
}

uint32_t mhx_088bf9a0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (168u), 4u);
    uint32_t value_2 = (memory->read(memory->context, value_1 + (788u), 2u) & 0xffffu);
    uint32_t value_3 = (value_2 ^ 0x80000000u) < 0x80000018u;
    return value_3;
}

uint32_t mhx_0891e688(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x0u, 4u, 0u);
    memory->write(memory->context, in->a0 + 0x4u, 2u, in->a1 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x6u, 2u, in->a2 & 0xffffu);
    return in->v0;
}

uint32_t mhx_0894e5c4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x1u;
    memory->write(memory->context, in->a0 + 0x74u, 4u, value_1);
    memory->write(memory->context, in->a0 + 0x70u, 4u, 0u);
    return in->v0;
}

uint32_t mhx_089a4d08(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    uint32_t value_1 = in->a0 + (15u);
    uint32_t value_2 = 0u - 16u;
    uint32_t value_3 = value_1 & value_2;
    return value_3;
}

uint32_t mhx_089a4ef0(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    uint32_t value_1 = in->a0 + (15u);
    uint32_t value_2 = 0u - 16u;
    uint32_t value_3 = value_1 & value_2;
    return value_3;
}

uint32_t mhx_089a4f00(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    uint32_t value_1 = in->a0 + (15u);
    uint32_t value_2 = 0u - 16u;
    uint32_t value_3 = value_1 & value_2;
    return value_3;
}

uint32_t mhx_08814ab4(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x11cu, 4u, 0u);
    memory->write(memory->context, in->a0 + 0x120u, 4u, 0u);
    return in->v0;
}

uint32_t mhx_08820180(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x6u, 1u, 0u & 0xffu);
    uint32_t value_2 = in->a0 | 0u;
    return value_2;
}

uint32_t mhx_0882153c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (0u), 1u) & 0xffu);
    uint32_t value_2 = 0u < value_1;
    return value_2;
}

uint32_t mhx_08821874(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffu;
    memory->write(memory->context, in->a0 + 0x13u, 1u, in->a1 & 0xffu);
    return value_1;
}

uint32_t mhx_088407f8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (1018u), 2u) & 0xffffu);
    uint32_t value_2 = 0u < value_1;
    return value_2;
}

uint32_t mhx_08840844(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (876u), 2u) & 0xffffu);
    uint32_t value_2 = 0u < value_1;
    return value_2;
}

uint32_t mhx_088d7dfc(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x3u;
    memory->write(memory->context, in->a0 + 0x24u, 1u, value_1 & 0xffu);
    return in->v0;
}

uint32_t mhx_08920244(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u < in->a1;
    memory->write(memory->context, in->a0 + 0x60u, 4u, value_1);
    return in->v0;
}

uint32_t mhx_089249e0(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x0u, 4u, 0u);
    memory->write(memory->context, in->a0 + 0x4u, 4u, 0u);
    return in->v0;
}

uint32_t mhx_089251f8(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x0u, 4u, 0u);
    memory->write(memory->context, in->a0 + 0x4u, 4u, 0u);
    return in->v0;
}

uint32_t mhx_08949d0c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x1u;
    memory->write(memory->context, in->a0 + 0x25u, 1u, value_1 & 0xffu);
    return in->v0;
}

uint32_t mhx_088214d4(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x0u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x1u, 1u, 0u & 0xffu);
    uint32_t value_3 = 0u - 1u;
    memory->write(memory->context, in->a0 + 0x2u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x4u, 1u, value_3 & 0xffu);
    memory->write(memory->context, in->a0 + 0x5u, 1u, value_3 & 0xffu);
    memory->write(memory->context, in->a0 + 0x6u, 1u, value_3 & 0xffu);
    memory->write(memory->context, in->a0 + 0x7u, 1u, value_3 & 0xffu);
    memory->write(memory->context, in->a0 + 0xfu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x10u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x11u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x12u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x8u, 4u, 0u);
    memory->write(memory->context, in->a0 + 0xcu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0xdu, 1u, 0u & 0xffu);
    uint32_t value_16 = 0u | 0x2u;
    memory->write(memory->context, in->a0 + 0xeu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x3u, 1u, value_16 & 0xffu);
    memory->write(memory->context, in->a0 + 0x13u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_0880da28(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a1 + 0x2u, 2u, 0u & 0xffffu);
    memory->write(memory->context, in->a1 + 0x74u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a1 + 0xb0u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a1 + 0xecu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a1 + 0x128u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a1 + 0x76u, 2u, 0u & 0xffffu);
    memory->write(memory->context, in->a1 + 0xb2u, 2u, 0u & 0xffffu);
    uint32_t value_8 = memory->read(memory->context, in->a1 + (300u), 4u);
    memory->write(memory->context, in->a1 + 0xeeu, 2u, 0u & 0xffffu);
    memory->write(memory->context, in->a1 + 0x12au, 2u, 0u & 0xffffu);
    memory->write(memory->context, in->a1 + 0x130u, 4u, value_8);
    memory->write(memory->context, in->a1 + 0x12cu, 4u, 0u);
    return in->v0;
}

uint32_t mhx_08818510(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 >> 5u;
    uint32_t value_2 = value_1 << 2u;
    uint32_t value_3 = in->a0 + value_2;
    uint32_t value_4 = 0x00030000u;
    uint32_t value_5 = value_3 + value_4;
    uint32_t value_6 = in->a1 & 0x1fu;
    uint32_t value_7 = 0u | 0x1u;
    uint32_t value_8 = memory->read(memory->context, value_5 + (18392u), 4u);
    uint32_t value_9 = value_7 << (value_6 & 31u);
    uint32_t value_10 = ~(value_9 | 0u);
    uint32_t value_11 = value_8 & value_10;
    memory->write(memory->context, value_5 + 0x47d8u, 4u, value_11);
    return in->v0;
}

uint32_t mhx_08917304(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (1760u), 4u);
    uint32_t value_2 = memory->read(memory->context, in->a0 + (1764u), 4u);
    memory->write(memory->context, in->a0 + 0x6f8u, 4u, value_1);
    uint32_t value_4 = memory->read(memory->context, in->a0 + (1768u), 4u);
    memory->write(memory->context, in->a0 + 0x6fcu, 4u, value_2);
    uint32_t value_6 = memory->read(memory->context, in->a0 + (1772u), 4u);
    memory->write(memory->context, in->a0 + 0x700u, 4u, value_4);
    uint32_t value_8 = memory->read(memory->context, in->a0 + (1776u), 4u);
    memory->write(memory->context, in->a0 + 0x704u, 4u, value_6);
    uint32_t value_10 = memory->read(memory->context, in->a0 + (1780u), 4u);
    memory->write(memory->context, in->a0 + 0x708u, 4u, value_8);
    memory->write(memory->context, in->a0 + 0x70cu, 4u, value_10);
    return in->v0;
}

uint32_t mhx_08922efc(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (4u), 4u);
    uint32_t value_2 = memory->read(memory->context, in->a0 + (0u), 4u);
    uint32_t value_3 = value_1 << 25u;
    uint32_t value_4 = value_2 >> 7u;
    uint32_t value_5 = value_3 | value_4;
    uint32_t value_6 = value_1 << 29u;
    uint32_t value_7 = value_2 >> 3u;
    uint32_t value_8 = value_6 | value_7;
    uint32_t value_9 = value_5 ^ value_8;
    uint32_t value_10 = value_2 & 0x7fu;
    memory->write(memory->context, in->a0 + 0x4u, 4u, value_10);
    memory->write(memory->context, in->a0 + 0x0u, 4u, value_9);
    return value_9;
}

uint32_t mhx_088184e0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 >> 5u;
    uint32_t value_2 = value_1 << 2u;
    uint32_t value_3 = in->a0 + value_2;
    uint32_t value_4 = 0x00030000u;
    uint32_t value_5 = value_3 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (18392u), 4u);
    uint32_t value_7 = in->a1 & 0x1fu;
    uint32_t value_8 = 0u | 0x1u;
    uint32_t value_9 = value_8 << (value_7 & 31u);
    uint32_t value_10 = value_6 | value_9;
    memory->write(memory->context, value_5 + 0x47d8u, 4u, value_10);
    return in->v0;
}

uint32_t mhx_08818544(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 >> 5u;
    uint32_t value_2 = value_1 << 2u;
    uint32_t value_3 = in->a0 + value_2;
    uint32_t value_4 = 0x00030000u;
    uint32_t value_5 = value_3 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (18392u), 4u);
    uint32_t value_7 = in->a1 & 0x1fu;
    uint32_t value_8 = 0u | 0x1u;
    uint32_t value_9 = value_8 << (value_7 & 31u);
    uint32_t value_10 = value_6 & value_9;
    uint32_t value_11 = 0u < value_10;
    return value_11;
}

uint32_t mhx_0883f8e4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (872u), 2u) & 0xffffu);
    memory->write(memory->context, in->a0 + 0x368u, 2u, in->a1 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x374u, 2u, value_1 & 0xffffu);
    uint32_t value_4 = (memory->read(memory->context, in->a0 + (884u), 2u) & 0xffffu);
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (872u), 2u) & 0xffffu);
    uint32_t value_6 = value_4 ^ value_5;
    uint32_t value_7 = value_6 & value_5;
    uint32_t value_8 = ~(value_5 | 0u);
    memory->write(memory->context, in->a0 + 0x36cu, 2u, value_7 & 0xffffu);
    uint32_t value_10 = value_6 & value_8;
    memory->write(memory->context, in->a0 + 0x370u, 2u, value_10 & 0xffffu);
    return in->v0;
}

uint32_t mhx_08921d44(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x2u;
    uint32_t value_2 = 0u | 0x0u;
    memory->write(memory->context, in->a0 + 0x0u, 1u, value_1 & 0xffu);
    memory->write(memory->context, in->a0 + 0x1u, 1u, value_2 & 0xffu);
    uint32_t value_5 = 0u | 0x0u;
    uint32_t value_6 = memory->read(memory->context, in->a0 + (8u), 4u);
    uint32_t value_7 = 0u | 0x0u;
    memory->write(memory->context, in->a0 + 0x2u, 1u, value_5 & 0xffu);
    memory->write(memory->context, in->a0 + 0x3u, 1u, value_7 & 0xffu);
    uint32_t value_10 = value_6 | 0x2u;
    memory->write(memory->context, in->a0 + 0x8u, 4u, value_10);
    return in->v0;
}

uint32_t mhx_089340f4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (114u), 1u) & 0xffu);
    uint32_t value_2 = memory->read(memory->context, in->a0 + (196u), 4u);
    uint32_t value_3 = 0x5d000000u;
    uint32_t value_4 = memory->read(memory->context, value_2 + (124u), 4u);
    uint32_t value_5 = value_1 | value_3;
    memory->write(memory->context, value_4 + 0xa4u, 4u, value_5);
    uint32_t value_7 = (memory->read(memory->context, in->a0 + (114u), 1u) & 0xffu);
    uint32_t value_8 = memory->read(memory->context, in->a0 + (196u), 4u);
    uint32_t value_9 = value_7 | value_3;
    uint32_t value_10 = memory->read(memory->context, value_8 + (124u), 4u);
    memory->write(memory->context, value_10 + 0x194u, 4u, value_9);
    return in->v0;
}

uint32_t mhx_08963a6c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 << 8u;
    uint32_t value_2 = memory->read(memory->context, in->a0 + (124u), 4u);
    uint32_t value_3 = in->a1 << 4u;
    uint32_t value_4 = value_1 - value_3;
    uint32_t value_5 = value_2 + value_4;
    uint32_t value_6 = memory->read(memory->context, value_5 + (8u), 4u);
    uint32_t value_7 = 0x22000000u;
    memory->write(memory->context, value_6 + 0x28u, 4u, value_7);
    memory->write(memory->context, value_6 + 0x24u, 4u, 0u);
    return in->v0;
}

uint32_t mhx_0897d6ac(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (11264u), 4u);
    uint32_t value_2 = value_1 << 9u;
    uint32_t value_3 = 0u - value_2;
    uint32_t value_4 = value_2 << 2u;
    uint32_t value_5 = value_3 + value_4;
    uint32_t value_6 = value_4 << 1u;
    uint32_t value_7 = value_5 + value_6;
    uint32_t value_8 = in->a0 + value_7;
    memory->write(memory->context, value_8 + 0x130u, 4u, in->a1);
    return in->v0;
}

uint32_t mhx_08916dfc(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a0 + (1724u);
    memory->write(memory->context, value_1 + 0x14u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_1 + 0x0u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_1 + 0x2u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_1 + 0x3u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_1 + 0x10u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_1 + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_1 + 0x5u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_08916e20(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 << 24u;
    uint32_t value_2 = ((value_1 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_3 = value_2 << 3u;
    uint32_t value_4 = value_3 + value_3;
    uint32_t value_5 = value_3 + value_4;
    uint32_t value_6 = in->a0 + value_5;
    uint32_t value_7 = value_6 + (1700u);
    uint32_t value_8 = ((memory->read(memory->context, value_7 + (20u), 1u) & 0xffu) ^ 0x80u) - 0x80u;
    return value_8;
}

uint32_t mhx_08921d74(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x1u;
    uint32_t value_2 = 0u | 0x0u;
    memory->write(memory->context, in->a0 + 0x0u, 1u, value_1 & 0xffu);
    uint32_t value_4 = 0u | 0x0u;
    memory->write(memory->context, in->a0 + 0x1u, 1u, value_2 & 0xffu);
    uint32_t value_6 = 0u | 0x0u;
    memory->write(memory->context, in->a0 + 0x2u, 1u, value_4 & 0xffu);
    memory->write(memory->context, in->a0 + 0x3u, 1u, value_6 & 0xffu);
    return in->v0;
}

uint32_t mhx_089228f4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x0u;
    uint32_t value_2 = 0u | 0x0u;
    memory->write(memory->context, in->a0 + 0x0u, 1u, value_1 & 0xffu);
    uint32_t value_4 = 0u | 0x0u;
    memory->write(memory->context, in->a0 + 0x1u, 1u, value_2 & 0xffu);
    uint32_t value_6 = 0u | 0x0u;
    memory->write(memory->context, in->a0 + 0x2u, 1u, value_4 & 0xffu);
    memory->write(memory->context, in->a0 + 0x3u, 1u, value_6 & 0xffu);
    return in->v0;
}

uint32_t mhx_08837dc4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (857u), 1u) & 0xffu);
    uint32_t value_2 = value_1 << 2u;
    uint32_t value_3 = in->a0 + value_2;
    uint32_t value_4 = value_1 + (1u);
    memory->write(memory->context, value_3 + 0x334u, 4u, in->a1);
    uint32_t value_6 = value_4 & 0x7u;
    memory->write(memory->context, in->a0 + 0x359u, 1u, value_6 & 0xffu);
    return in->v0;
}

uint32_t mhx_0891e54c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0xfffu;
    memory->write(memory->context, in->a0 + 0x0u, 2u, value_1 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x2u, 2u, value_1 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x6u, 2u, value_1 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x4u, 2u, 0u & 0xffffu);
    memory->write(memory->context, in->a0 + 0x8u, 4u, 0u);
    memory->write(memory->context, in->a0 + 0xcu, 2u, 0u & 0xffffu);
    return in->v0;
}

uint32_t mhx_08922edc(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0xdeae0000u;
    uint32_t value_2 = value_1 - 16657u;
    uint32_t value_3 = in->a1 ^ value_2;
    uint32_t value_4 = in->a1 | value_2;
    memory->write(memory->context, in->a0 + 0x0u, 4u, value_3);
    uint32_t value_6 = value_4 & 0x7fu;
    memory->write(memory->context, in->a0 + 0x4u, 4u, value_6);
    return in->v0;
}

uint32_t mhx_08922794(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 << 4u;
    uint32_t value_2 = in->a1 + value_1;
    uint32_t value_3 = value_2 << 2u;
    uint32_t value_4 = value_3 - value_1;
    uint32_t value_5 = in->a0 + value_4;
    uint32_t value_6 = (memory->read(memory->context, value_5 + (4u), 1u) & 0xffu);
    return value_6;
}

uint32_t mhx_089a4cc8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (0u), 4u);
    uint32_t value_2 = in->a1 - 1u;
    uint32_t value_3 = value_1 + value_2;
    uint32_t value_4 = ~(value_2 | 0u);
    uint32_t value_5 = value_3 & value_4;
    memory->write(memory->context, in->a0 + 0x0u, 4u, value_5);
    return in->v0;
}

uint32_t mhx_089a4cec(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (0u), 4u);
    uint32_t value_2 = in->a1 - 1u;
    uint32_t value_3 = value_1 + value_2;
    uint32_t value_4 = ~(value_2 | 0u);
    uint32_t value_5 = value_3 & value_4;
    memory->write(memory->context, in->a0 + 0x0u, 4u, value_5);
    return in->v0;
}

uint32_t mhx_089a4f10(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (0u), 4u);
    uint32_t value_2 = in->a1 - 1u;
    uint32_t value_3 = value_1 + value_2;
    uint32_t value_4 = ~(value_2 | 0u);
    uint32_t value_5 = value_3 & value_4;
    memory->write(memory->context, in->a0 + 0x0u, 4u, value_5);
    return in->v0;
}
