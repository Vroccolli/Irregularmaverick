#include "boundary_0892bb24.h"
uint32_t boundary_0892bb24(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t owner = arguments[0]; const uint32_t first = arguments[1];
    for (unsigned int index = 0; index < 4; ++index) field[index] = (uint8_t)(first >> (index * 8));
    const uint32_t pointer = (uint32_t)field[4] | ((uint32_t)field[5] << 8) | ((uint32_t)field[6] << 16) | ((uint32_t)field[7] << 24);
    const uint32_t offset = pointer - owner + UINT32_C(1404); const uint32_t advanced = owner + UINT32_C(56);
    for (unsigned int index = 0; index < 4; ++index) field[offset + index] = (uint8_t)(advanced >> (index * 8));
    arguments[0] = advanced; arguments[1] = pointer;
    return incoming_v0;
}
