#include "boundary_089fd6d0.h"
uint32_t boundary_089fd6d0(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t source_index = arguments[1] - arguments[0] + UINT32_C(12);
    uint32_t first = UINT32_C(0), last = UINT32_C(0);
    (void)incoming_v0;
    for (unsigned int word = 0; word < 4; ++word) {
        const uint32_t offset = source_index + word * 4;
        const uint32_t value = (uint32_t)field[offset] | ((uint32_t)field[offset + 1] << 8) | ((uint32_t)field[offset + 2] << 16) | ((uint32_t)field[offset + 3] << 24);
        if (word == 0) first = value;
        last = value;
        for (unsigned int byte = 0; byte < 4; ++byte) field[12 + word * 4 + byte] = (uint8_t)(value >> (byte * 8));
    }
    arguments[2] = last; arguments[3] = first;
    return arguments[0];
}
