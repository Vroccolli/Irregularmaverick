#include "boundary_0890b92c.h"
uint32_t boundary_0890b92c(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *data, uint32_t fp[33])
{
    (void)incoming_v0;
    (void)arguments;
    (void)data;
    uint32_t at = arguments[1] - arguments[0];
    uint32_t temporary[3];
    temporary[0] = ((uint32_t)data[at+0] | ((uint32_t)data[at+0+1]<<8) | ((uint32_t)data[at+0+2]<<16) | ((uint32_t)data[at+0+3]<<24));
    temporary[1] = ((uint32_t)data[at+4] | ((uint32_t)data[at+4+1]<<8) | ((uint32_t)data[at+4+2]<<16) | ((uint32_t)data[at+4+3]<<24));
    temporary[2] = ((uint32_t)data[at+8] | ((uint32_t)data[at+8+1]<<8) | ((uint32_t)data[at+8+2]<<16) | ((uint32_t)data[at+8+3]<<24));
    fp[12] = temporary[0];
    fp[13] = temporary[1];
    fp[14] = temporary[2];
    for (uint32_t i=0; i<4; ++i) data[224+i] = (uint8_t)(temporary[0] >> (i*8));
    for (uint32_t i=0; i<4; ++i) data[228+i] = (uint8_t)(temporary[1] >> (i*8));
    for (uint32_t i=0; i<4; ++i) data[232+i] = (uint8_t)(temporary[2] >> (i*8));
    return incoming_v0;
}
