#include "boundary_0892d24c.h"
uint32_t boundary_0892d24c(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t owner = arguments[1];
    uint32_t value = arguments[2];
    if (value == UINT32_C(0xffffffff)) {
        uint32_t accumulator = UINT32_C(0), addition = UINT32_C(0);
        const uint32_t input = arguments[0] - owner + UINT32_C(156);
        for (unsigned int b = 0; b < 4; ++b) { accumulator |= (uint32_t)field[36+b] << (8*b); addition |= (uint32_t)field[input+b] << (8*b); }
        value = accumulator + addition;
    }
    uint32_t index = UINT32_C(0), table = UINT32_C(0);
    for (unsigned int b = 0; b < 4; ++b) { index |= (uint32_t)field[16+b] << (8*b); table |= (uint32_t)field[12+b] << (8*b); }
    const uint32_t output = table - owner + (index << 2);
    for (unsigned int b = 0; b < 4; ++b) field[36+b] = (uint8_t)(value >> (8*b));
    for (unsigned int b = 0; b < 4; ++b) field[output+b] = (uint8_t)(value >> (8*b));
    arguments[0] = table + (index << 2); arguments[2] = value; arguments[3] = table;
    return incoming_v0;
}
