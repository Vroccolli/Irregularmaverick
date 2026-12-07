#include "boundary_08a0424c.h"
uint32_t boundary_08a0424c(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *data, uint32_t fp[33])
{
    (void)incoming_v0;
    (void)arguments;
    (void)data;
    arguments[0] = fp[12] & UINT32_C(0x7fffffff);
    arguments[1] = UINT32_C(0x7f800000);
    return (uint32_t)(arguments[0] < UINT32_C(0x7f800000));
}
