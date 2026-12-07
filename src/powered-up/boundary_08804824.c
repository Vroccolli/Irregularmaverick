#include "boundary_08804824.h"
uint32_t boundary_08804824(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t value = arguments[1];
    for (unsigned int index = 0; index < 4; ++index) field[index] = (uint8_t)(value >> (index * 8));
    field[4] = UINT8_C(0);
    return incoming_v0;
}
