#include "boundary_08807b8c.h"
uint32_t boundary_08807b8c(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *data)
{
    (void)incoming_v0;
    arguments[1] = data[3];
    if (arguments[1] != UINT32_C(0)) return (uint32_t)data[0] | ((uint32_t)data[1] << 8);
    return UINT32_C(0);
}
