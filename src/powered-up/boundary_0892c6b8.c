#include "boundary_0892c6b8.h"
uint32_t boundary_0892c6b8(uint32_t arguments[7], uint32_t incoming_v0, uint8_t *data)
{
    (void)incoming_v0;
    for (uint32_t i=0; i<4; ++i) data[0+i] = (uint8_t)(arguments[2] >> (i*8));
    for (uint32_t i=0; i<4; ++i) data[8+i] = (uint8_t)(arguments[4] >> (i*8));
    for (uint32_t i=0; i<4; ++i) data[4+i] = (uint8_t)(arguments[3] >> (i*8));
    for (uint32_t i=0; i<4; ++i) data[12+i] = (uint8_t)(arguments[5] >> (i*8));
    for (uint32_t i=0; i<4; ++i) data[16+i] = (uint8_t)(arguments[6] >> (i*8));
    return incoming_v0;
}
