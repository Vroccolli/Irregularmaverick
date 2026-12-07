#include "boundary_0883249c.h"
uint32_t boundary_0883249c(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t offset = (arguments[1] & UINT32_C(255)) * UINT32_C(2);
    field[offset] = (uint8_t)arguments[2]; field[offset + 1] = (uint8_t)(arguments[2] >> 8);
    arguments[0] += offset; arguments[1] = offset;
    return incoming_v0;
}
