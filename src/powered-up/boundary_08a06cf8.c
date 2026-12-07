#include "boundary_08a06cf8.h"
uint32_t boundary_08a06cf8(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *data, uint32_t fp[33])
{
    (void)incoming_v0;
    (void)arguments;
    (void)data;
    (void)fp;
    arguments[1] = UINT32_C(0x7fffffff);
    arguments[0] = fp[12] & UINT32_C(0x7fffffff);
    fp[0] = arguments[0];
    return incoming_v0;
}
