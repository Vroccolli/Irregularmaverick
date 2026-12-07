#include "boundary_0890cb38.h"
uint32_t boundary_0890cb38(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    for (unsigned int index = 0; index < 4; ++index) field[index] = (uint8_t)(arguments[1] >> (index * 8));
    field[112] = (uint8_t)arguments[2]; field[113] = (uint8_t)(arguments[2] >> 8);
    return incoming_v0;
}
