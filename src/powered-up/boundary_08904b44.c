#include "boundary_08904b44.h"
uint32_t boundary_08904b44(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t owner = arguments[0];
    const uint32_t first_output = arguments[1] - owner;
    const uint32_t second_output = arguments[2] - owner;
    uint32_t value = UINT32_C(0), count = UINT32_C(0);
    for (unsigned int b = 0; b < 4; ++b) { value |= (uint32_t)field[16+b] << (8*b); count |= (uint32_t)field[20+b] << (8*b); }
    const uint32_t end = value + (count << 3);
    for (unsigned int b = 0; b < 4; ++b) field[first_output+b] = (uint8_t)(value >> (8*b));
    for (unsigned int b = 0; b < 4; ++b) field[second_output+b] = (uint8_t)(end >> (8*b));
    arguments[0] = value; arguments[3] = end;
    return incoming_v0;
}
