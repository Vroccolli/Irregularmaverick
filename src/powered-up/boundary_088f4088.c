#include "boundary_088f4088.h"
uint32_t boundary_088f4088(uint32_t arguments[7], uint32_t incoming_v0, uint8_t *data)
{
    (void)incoming_v0;
    uint32_t result = arguments[1] + UINT32_C(8);
    if (arguments[1] == UINT32_C(0)) return UINT32_C(0);
    for (uint32_t i=0; i<4; ++i) data[i] = (uint8_t)(result >> (i*8));
    return result;
}
