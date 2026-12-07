#include "boundary_0892d418.h"
uint32_t boundary_0892d418(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t pointer = (uint32_t)field[0] | ((uint32_t)field[1] << 8) | ((uint32_t)field[2] << 16) | ((uint32_t)field[3] << 24);
    const uint32_t offset = pointer - arguments[1] + UINT32_C(32);
    const uint32_t value = arguments[2];
    for (unsigned int index = 0; index < 4; ++index) field[24 + index] = (uint8_t)(value >> (index * 8));
    for (unsigned int index = 0; index < 4; ++index) field[offset + index] = (uint8_t)(value >> (index * 8));
    arguments[0] = pointer;
    return incoming_v0;
}
