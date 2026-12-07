#include "boundary_08a190a0.h"
uint32_t boundary_08a190a0(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *data, uint32_t fp[33])
{
    (void)incoming_v0;
    (void)arguments;
    (void)data;
    uint32_t low = arguments[0] & UINT32_C(0xffff);
    uint32_t negative = low & UINT32_C(0x8000);
    uint32_t magnitude = negative ? UINT32_C(0x10000) - low : low;
    fp[12] = negative ? (low | UINT32_C(0xffff0000)) : low;
    arguments[0] = UINT32_C(0x3b800000);
    fp[13] = arguments[0];
    fp[0] = UINT32_C(0);
    if (magnitude != UINT32_C(0)) {
        uint32_t power = UINT32_C(0);
        while ((magnitude >> (power + UINT32_C(1))) != UINT32_C(0)) ++power;
        fp[0] = (negative ? UINT32_C(0x80000000) : UINT32_C(0)) |
                ((UINT32_C(127) + power - UINT32_C(8)) << 23) |
                ((magnitude << (UINT32_C(23) - power)) & UINT32_C(0x7fffff));
    }
    fp[32] &= ~UINT32_C(0x1000);
    return incoming_v0;
}
