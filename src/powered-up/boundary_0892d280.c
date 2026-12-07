#include "boundary_0892d280.h"
uint32_t boundary_0892d280(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t owner = arguments[1];
    const uint32_t index = (uint32_t)field[8] | ((uint32_t)field[9] << 8) | ((uint32_t)field[10] << 16) | ((uint32_t)field[11] << 24);
    const uint32_t table = (uint32_t)field[0] | ((uint32_t)field[1] << 8) | ((uint32_t)field[2] << 16) | ((uint32_t)field[3] << 24);
    const uint32_t source_index = table + index * UINT32_C(4) - owner - UINT32_C(12);
    const uint32_t value = (uint32_t)field[source_index] | ((uint32_t)field[source_index + 1] << 8) | ((uint32_t)field[source_index + 2] << 16) | ((uint32_t)field[source_index + 3] << 24);
    const uint32_t destination_index = arguments[2] - owner - UINT32_C(12);
    for (unsigned int byte = 0; byte < 4; ++byte) field[destination_index + byte] = (uint8_t)(value >> (byte * 8));
    arguments[0] = value; arguments[1] = table;
    return incoming_v0;
}
