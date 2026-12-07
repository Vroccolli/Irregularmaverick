#include "boundary_0890b7f8.h"
uint32_t boundary_0890b7f8(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *data)
{
    (void)incoming_v0;
    if (arguments[0] == UINT32_C(0)) return UINT32_C(0);
    return (uint32_t)data[2] | ((uint32_t)data[3] << 8);
}
