#include "leaf.h"

uint32_t mhx_088147f0(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    return in->a1 | 0u;
}

uint32_t mhx_0881baf8(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x2u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_0881be48(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x58u, 4u, 0u);
    return in->v0;
}

uint32_t mhx_08821524(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x8u, 4u);
}

uint32_t mhx_0882155c(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x2u, 1u) & 0xffu;
}

uint32_t mhx_08821578(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x1u, 1u) & 0xffu;
}

uint32_t mhx_08821640(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0xdu, 1u) & 0xffu;
}

uint32_t mhx_08821690(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0xcu, 1u) & 0xffu;
}

uint32_t mhx_088216b0(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0xeu, 1u) & 0xffu;
}

uint32_t mhx_088216ec(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x3u, 1u) & 0xffu;
}

uint32_t mhx_08821880(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x13u, 1u) & 0xffu;
}

uint32_t mhx_08822cb0(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_08829d7c(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_088342b0(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0xbu, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_08840530(const mhx_memory *memory, const mhx_inputs *in)
{
    memory->write(memory->context, in->a0 + 0x325u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_08840870(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x3d5u, 1u) & 0xffu;
}

uint32_t mhx_08840930(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x36cu, 2u) & 0xffffu;
}

uint32_t mhx_08840938(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x368u, 2u) & 0xffffu;
}

uint32_t mhx_08903cf8(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0, 4u);
}

uint32_t mhx_089168fc(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t field = memory->read(memory->context, in->a0 + 0x204u, 2u) & 0xffffu;
    return (field ^ 0x8000u) - 0x8000u;
}

uint32_t mhx_0891693c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t field = memory->read(memory->context, in->a0 + 0x20au, 2u) & 0xffffu;
    return (field ^ 0x8000u) - 0x8000u;
}

uint32_t mhx_0891a434(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    (void)memory;
    return 0u | 0u;
}

uint32_t mhx_0891c7f8(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    (void)memory;
    return 0u | 0u;
}

uint32_t mhx_0891ed68(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    (void)memory;
    return 0u | 0u;
}

uint32_t mhx_08920250(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x54u, 4u);
}

uint32_t mhx_08920258(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x60u, 4u);
}

uint32_t mhx_08920378(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x84u, 4u);
}

uint32_t mhx_0892064c(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0xa4u, 4u);
}

uint32_t mhx_08922e9c(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    return in->a1 | 0u;
}

uint32_t mhx_08929988(const mhx_memory *memory, const mhx_inputs *in)
{
    return memory->read(memory->context, in->a0 + 0x8u, 4u);
}

uint32_t mhx_0896ba88(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    return in->a1 | 0u;
}

uint32_t mhx_08988df4(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    (void)memory;
    return 0u | 0u;
}

uint32_t mhx_089a4ce4(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    return in->a0 + in->a1;
}

uint32_t mhx_089a4e28(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    return in->a0 + in->a1;
}

uint32_t mhx_08821580(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (1u), 1u) & 0xffu);
    uint32_t value_2 = in->a1 & 0xffu;
    uint32_t value_3 = value_1 | value_2;
    memory->write(memory->context, in->a0 + 0x1u, 1u, value_3 & 0xffu);
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (1u), 1u) & 0xffu);
    return value_5;
}

uint32_t mhx_08821698(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (12u), 1u) & 0xffu);
    uint32_t value_2 = in->a1 & 0xffu;
    uint32_t value_3 = value_1 | value_2;
    memory->write(memory->context, in->a0 + 0xcu, 1u, value_3 & 0xffu);
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (12u), 1u) & 0xffu);
    return value_5;
}

uint32_t mhx_088216b8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (14u), 1u) & 0xffu);
    uint32_t value_2 = in->a1 & 0xffu;
    uint32_t value_3 = value_1 | value_2;
    memory->write(memory->context, in->a0 + 0xeu, 1u, value_3 & 0xffu);
    uint32_t value_5 = (memory->read(memory->context, in->a0 + (14u), 1u) & 0xffu);
    return value_5;
}

uint32_t mhx_08834158(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x1u;
    memory->write(memory->context, in->a0 + 0x0u, 2u, value_1 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x2u, 2u, value_1 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x4u, 2u, value_1 & 0xffffu);
    memory->write(memory->context, in->a0 + 0x6u, 2u, 0u & 0xffffu);
    return in->v0;
}

uint32_t mhx_088c73ac(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x12u;
    memory->write(memory->context, in->a0 + 0x31cu, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x25u, 1u, value_1 & 0xffu);
    memory->write(memory->context, in->a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x27u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_08916e44(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 << 24u;
    uint32_t value_2 = ((value_1 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_3 = value_2 << 2u;
    uint32_t value_4 = in->a0 + value_3;
    memory->write(memory->context, value_4 + 0x42cu, 4u, in->a2);
    return in->v0;
}

uint32_t mhx_088187e8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x00030000u;
    uint32_t value_2 = 0u | 0x1u;
    uint32_t value_3 = in->a0 + value_1;
    memory->write(memory->context, value_3 + 0x48f1u, 1u, value_2 & 0xffu);
    return in->v0;
}

uint32_t mhx_0881880c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x00030000u;
    uint32_t value_2 = 0u | 0x1u;
    uint32_t value_3 = in->a0 + value_1;
    memory->write(memory->context, value_3 + 0x48f2u, 1u, value_2 & 0xffu);
    return in->v0;
}

uint32_t mhx_08818830(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x00030000u;
    uint32_t value_2 = 0u | 0x1u;
    uint32_t value_3 = in->a0 + value_1;
    memory->write(memory->context, value_3 + 0x48f0u, 1u, value_2 & 0xffu);
    return in->v0;
}

uint32_t mhx_0881c420(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (56u), 1u) & 0xffu);
    uint32_t value_2 = memory->read(memory->context, in->a0 + (20u), 4u);
    memory->write(memory->context, in->a0 + 0x4u, 1u, value_1 & 0xffu);
    memory->write(memory->context, in->a0 + 0x8u, 4u, value_2);
    return in->v0;
}

uint32_t mhx_08821548(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x1u;
    memory->write(memory->context, in->a0 + 0x0u, 1u, value_1 & 0xffu);
    uint32_t value_3 = (memory->read(memory->context, in->a0 + (0u), 1u) & 0xffu);
    uint32_t value_4 = 0u < value_3;
    return value_4;
}

uint32_t mhx_08821564(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (2u), 1u) & 0xffu);
    uint32_t value_2 = value_1 + (1u);
    memory->write(memory->context, in->a0 + 0x2u, 1u, value_2 & 0xffu);
    uint32_t value_4 = (memory->read(memory->context, in->a0 + (2u), 1u) & 0xffu);
    return value_4;
}

uint32_t mhx_08821730(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = in->a1 & 0xffu;
    uint32_t value_2 = in->a0 + value_1;
    uint32_t value_3 = in->a2 & 0xffu;
    memory->write(memory->context, value_2 + 0xfu, 1u, in->a2 & 0xffu);
    return value_3;
}

uint32_t mhx_088be4a4(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x3u;
    memory->write(memory->context, in->a0 + 0x25u, 1u, value_1 & 0xffu);
    memory->write(memory->context, in->a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x27u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_088c6774(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0u | 0x3u;
    memory->write(memory->context, in->a0 + 0x25u, 1u, value_1 & 0xffu);
    memory->write(memory->context, in->a0 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->a0 + 0x27u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_0891e6b8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = memory->read(memory->context, in->a0 + (0u), 4u);
    uint32_t value_2 = (memory->read(memory->context, in->a0 + (4u), 2u) & 0xffffu);
    uint32_t value_3 = value_1 + value_2;
    memory->write(memory->context, in->a0 + 0x0u, 4u, value_3);
    return in->v0;
}
