#include "boundary_0892cb54.h"
uint32_t boundary_0892cb54(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t owner = arguments[1];
    const uint32_t index = (uint32_t)field[4] | ((uint32_t)field[5] << 8) | ((uint32_t)field[6] << 16) | ((uint32_t)field[7] << 24);
    const uint32_t table = (uint32_t)field[0] | ((uint32_t)field[1] << 8) | ((uint32_t)field[2] << 16) | ((uint32_t)field[3] << 24);
    const uint32_t effective = table + index * UINT32_C(4); const uint32_t offset = effective - owner - UINT32_C(16);
    for (unsigned int byte = 0; byte < 4; ++byte) field[offset + byte] = (uint8_t)(arguments[2] >> (byte * 8));
    arguments[0] = effective; arguments[1] = table;
    return incoming_v0;
}
