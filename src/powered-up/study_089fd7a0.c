#include <float.h>
#include <stdint.h>
#include <string.h>

#if FLT_RADIX != 2 || FLT_MANT_DIG != 24 || FLT_MAX_EXP != 128
#error "This study requires IEEE binary32 float"
#endif

typedef void (*read_quad)(void *context, uint32_t address, uint32_t words[4]);
typedef void (*write_quad)(void *context, uint32_t address, const uint32_t words[4]);

uint32_t study_089fd7a0(uint32_t output, uint32_t left, uint32_t right,
                        uint32_t lanes[128], uint32_t prefixes[3],
                        read_quad read, write_quad write, void *context)
{
    read(context, left, &lanes[4]);
    read(context, right, &lanes[8]);
    for (unsigned i = 0; i < 4; ++i) {
        float a, b, difference;
        memcpy(&a, &lanes[4 + i], sizeof(a));
        memcpy(&b, &lanes[8 + i], sizeof(b));
        difference = a - b;
        memcpy(&lanes[i], &difference, sizeof(difference));
    }
    prefixes[0] = UINT32_C(0xe4);
    prefixes[1] = UINT32_C(0xe4);
    prefixes[2] = 0;
    write(context, output, lanes);
    return output;
}
