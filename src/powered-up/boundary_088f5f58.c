#include "boundary_088f5f58.h"
uint32_t boundary_088f5f58(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t value = (uint32_t)field[0] | ((uint32_t)field[1] << 8) | ((uint32_t)field[2] << 16) | ((uint32_t)field[3] << 24);
    (void)incoming_v0;
    return value + arguments[1];
}
