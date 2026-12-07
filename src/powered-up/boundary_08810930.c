#include "boundary_08810930.h"
uint32_t boundary_08810930(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *data, uint32_t fp[33])
{
    (void)incoming_v0;
    (void)arguments;
    (void)data;
    for (uint32_t i=0; i<4; ++i) data[0+i] = (uint8_t)(fp[12] >> (i*8));
    for (uint32_t i=0; i<4; ++i) data[4+i] = (uint8_t)(fp[13] >> (i*8));
    for (uint32_t i=0; i<4; ++i) data[8+i] = (uint8_t)(fp[14] >> (i*8));
    return incoming_v0;
}
