#include "boundary_08998dd0.h"
uint32_t boundary_08998dd0(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *data, uint32_t fp[33])
{
    arguments[1] = ((uint32_t)data[80] | ((uint32_t)data[80+1]<<8) | ((uint32_t)data[80+2]<<16) | ((uint32_t)data[80+3]<<24));
    uint32_t source = arguments[1] - arguments[0] + UINT32_C(12);
    fp[12] = ((uint32_t)data[source+0] | ((uint32_t)data[source+0+1]<<8) | ((uint32_t)data[source+0+2]<<16) | ((uint32_t)data[source+0+3]<<24));
    for (uint32_t i=0; i<4; ++i) data[8+i] = (uint8_t)(fp[12] >> (i*8));
    fp[12] = ((uint32_t)data[source+4] | ((uint32_t)data[source+4+1]<<8) | ((uint32_t)data[source+4+2]<<16) | ((uint32_t)data[source+4+3]<<24));
    for (uint32_t i=0; i<4; ++i) data[12+i] = (uint8_t)(fp[12] >> (i*8));
    fp[12] = ((uint32_t)data[source+8] | ((uint32_t)data[source+8+1]<<8) | ((uint32_t)data[source+8+2]<<16) | ((uint32_t)data[source+8+3]<<24));
    for (uint32_t i=0; i<4; ++i) data[16+i] = (uint8_t)(fp[12] >> (i*8));
    return incoming_v0;
}
