/* Portable integer reconstruction of PSP four-term dot accumulation.
 * Two retained product guard bits, odd-jammed products, truncated alignment,
 * signed sum, guard removal, then nearest-even normalization. See
 * docs/research/VFPU_BOUNDARY.md for hardware evidence and explicit scope.
 * This support routine is not counted as an original game function.
 */
#ifndef MMPU_VFPU_DOT_H
#define MMPU_VFPU_DOT_H
#include <stdint.h>

static inline uint32_t mmpu_vfpu_dot4(const uint32_t a[4], const uint32_t b[4])
{
    uint32_t product[4] = {0}, negative[4], magnitude, sign, kept;
    int exponent[4] = {-254,-254,-254,-254}, grid = -254, infinite = 0;
    int32_t sum = 0;
    int i, displacement;
    for (i = 0; i < 4; ++i) {
        uint32_t ea = (a[i] >> 23) & 255, eb = (b[i] >> 23) & 255;
        uint32_t fa = a[i] & 0x7fffff, fb = b[i] & 0x7fffff;
        negative[i] = (a[i] ^ b[i]) >> 31;
        if (ea == 255 || eb == 255) {
            int direction = negative[i] ? -1 : 1;
            if ((ea == 255 && fa) || (eb == 255 && fb) ||
                ea == 0 || eb == 0 || (infinite && infinite != direction))
                return 0x7f800001;
            infinite = direction;
        }
        if (ea && eb && ea != 255 && eb != 255) {
            uint64_t exact = (uint64_t)(0x800000 + fa) * (0x800000 + fb);
            product[i] = (uint32_t)(exact >> 21) | ((exact & 0x1fffff) != 0);
            exponent[i] = (int)ea + (int)eb - 254;
            if (exponent[i] > grid) grid = exponent[i];
        }
    }
    if (infinite) return infinite < 0 ? 0xff800000 : 0x7f800000;
    for (i = 0; i < 4; ++i) {
        int distance = grid - exponent[i];
        uint32_t aligned = distance >= 32 ? 0 : product[i] >> distance;
        sum += negative[i] ? -(int32_t)aligned : (int32_t)aligned;
    }
    sign = sum < 0 ? 0x80000000 : 0;
    magnitude = (uint32_t)(sum < 0 ? -sum : sum) >> 2;
    if (!magnitude) return sign;
    kept = magnitude;
    displacement = 0;
    while (kept >= 0x1000000) { kept >>= 1; ++displacement; }
    if (displacement) {
        uint32_t quantum = (uint32_t)1 << displacement;
        uint32_t remainder = magnitude & (quantum - 1);
        if (remainder > quantum / 2 || (remainder == quantum / 2 && (kept & 1))) ++kept;
    } else {
        while (kept < 0x800000) { kept <<= 1; --displacement; }
    }
    grid += displacement;
    if (kept == 0x1000000) { kept >>= 1; ++grid; }
    if (grid < -126) return sign;
    if (grid > 127) return sign | 0x7f800000;
    return sign | (uint32_t)(grid + 127) << 23 | (kept & 0x7fffff);
}
#endif
