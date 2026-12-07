#include "boundary_0893f620.h"
uint32_t boundary_0893f620(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    static const uint32_t values[16] = {UINT32_C(0x3f800000),0,0,0,0,UINT32_C(0x3f800000),0,0,0,0,UINT32_C(0x3f800000),0,0,0,0,UINT32_C(0x3f800000)};
    (void)arguments;
    for (unsigned int i = 0; i < 16; ++i)
        for (unsigned int b = 0; b < 4; ++b) field[4*i+b] = (uint8_t)(values[i] >> (8*b));
    return incoming_v0;
}
