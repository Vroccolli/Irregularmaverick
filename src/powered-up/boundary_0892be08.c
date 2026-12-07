#include "boundary_0892be08.h"
uint32_t boundary_0892be08(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t low = (uint32_t)field[0] | ((uint32_t)field[1] << 8) | ((uint32_t)field[2] << 16) | ((uint32_t)field[3] << 24);
    const uint32_t high = (uint32_t)field[4] | ((uint32_t)field[5] << 8) | ((uint32_t)field[6] << 16) | ((uint32_t)field[7] << 24);
    (void)incoming_v0;
    arguments[0] = low;
    return high - low;
}
