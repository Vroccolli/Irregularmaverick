#include "leaf.h"

uint32_t mhx_0894051c(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (122u), 1u) & 0xffu);
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = 0u | 0x2u;
    if (take_branch_2) {
        return in->v0;
    }
    memory->write(memory->context, in->a0 + 0x26u, 1u, value_3 & 0xffu);
    memory->write(memory->context, in->a0 + 0x27u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_08943364(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (122u), 1u) & 0xffu);
    int take_branch_2 = value_1 == 0u;
    uint32_t value_3 = 0u | 0x2u;
    if (take_branch_2) {
        return in->v0;
    }
    memory->write(memory->context, in->a0 + 0x26u, 1u, value_3 & 0xffu);
    memory->write(memory->context, in->a0 + 0x27u, 1u, 0u & 0xffu);
    return in->v0;
}

uint32_t mhx_08840230(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (36u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0x1u;
    int take_branch_3 = value_1 == value_2;
    if (take_branch_3) {
        memory->write(memory->context, in->a0 + 0x3fau, 2u, 0u & 0xffffu);
        return in->v0;
    }
    return in->v0;
}

uint32_t mhx_088b9db0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (114u), 2u) & 0xffffu);
    uint32_t value_2 = 0u | 0xffffu;
    int take_branch_3 = value_1 == value_2;
    if (take_branch_3) {
        memory->write(memory->context, in->a0 + 0x72u, 2u, 0u & 0xffffu);
        return in->v0;
    }
    return in->v0;
}

uint32_t mhx_089249c8(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    uint32_t value_1 = 0u | 0x2u;
    uint32_t value_2 = in->a0 & 0x4u;
    int take_branch_3 = value_2 != 0u;
    if (take_branch_3) {
        uint32_t value_4 = 0u | 0x3u;
        return value_4;
    }
    return value_1;
}

uint32_t mhx_089949bc(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)memory;
    uint32_t value_1 = in->a0 | 0u;
    int take_branch_2 = (in->a0 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_2) {
        uint32_t value_3 = 0u - in->a0;
        return value_3;
    }
    return value_1;
}
