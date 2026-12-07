#ifndef STUDY_VFPU_QUATERNION_H
#define STUDY_VFPU_QUATERNION_H

#include "vfpu_dot.h"

static inline void study_vfpu_quaternion_product(uint32_t result[4],
                                                 const uint32_t left[4],
                                                 const uint32_t right[4])
{
    const uint32_t sign = UINT32_C(0x80000000);
    const uint32_t x[4] = {right[3], right[2], right[1] ^ sign, right[0]};
    const uint32_t y[4] = {right[2] ^ sign, right[3], right[0], right[1]};
    const uint32_t z[4] = {right[1], right[0] ^ sign, right[3], right[2]};
    const uint32_t w[4] = {right[0] ^ sign, right[1] ^ sign, right[2] ^ sign, right[3]};

    result[0] = mmpu_vfpu_dot4(left, x);
    result[1] = mmpu_vfpu_dot4(left, y);
    result[2] = mmpu_vfpu_dot4(left, z);
    result[3] = mmpu_vfpu_dot4(left, w);
}

#endif
