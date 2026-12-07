#include "boundary_08805418.h"
uint32_t boundary_08805418(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t owner = arguments[0];
    uint32_t pointer = UINT32_C(0);
    for (unsigned int b = 0; b < 4; ++b) pointer |= (uint32_t)field[4+b] << (8*b);
    const uint32_t threshold = (uint32_t)field[14] | ((uint32_t)field[15] << 8);
    const uint32_t offset = pointer - owner + UINT32_C(8);
    uint32_t value = UINT32_C(0);
    for (unsigned int b = 0; b < 4; ++b) value |= (uint32_t)field[offset+b] << (8*b);
    const uint32_t adjusted = value - UINT32_C(1);
    arguments[0] = adjusted; arguments[1] = pointer;
    (void)incoming_v0;
    return (uint32_t)(adjusted < threshold);
}
