#include "boundary_08a11fe4.h"
uint32_t boundary_08a11fe4(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *data, uint32_t fp[33])
{
    (void)incoming_v0;
    (void)arguments;
    (void)data;
    uint32_t bits = fp[12];
    uint32_t less = (uint32_t)((bits & UINT32_C(0x80000000)) != UINT32_C(0) && (bits & UINT32_C(0x7fffffff)) != UINT32_C(0));
    fp[13] = UINT32_C(0);
    fp[0] = less ? (bits ^ UINT32_C(0x80000000)) : bits;
    fp[32] = (fp[32] & ~UINT32_C(0x801000)) | (less ? UINT32_C(0x800000) : UINT32_C(0));
    return incoming_v0;
}
