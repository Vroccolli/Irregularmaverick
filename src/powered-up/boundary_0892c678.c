#include "boundary_0892c678.h"
uint32_t boundary_0892c678(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t owner = arguments[1];
    const uint32_t output = arguments[2] - owner;
    uint32_t index = UINT32_C(0), table = UINT32_C(0);
    for (unsigned int b = 0; b < 4; ++b) { index |= (uint32_t)field[16+b] << (8*b); table |= (uint32_t)field[8+b] << (8*b); }
    const uint32_t input = table - owner + (index << 2);
    uint32_t value = UINT32_C(0);
    for (unsigned int b = 0; b < 4; ++b) value |= (uint32_t)field[input+b] << (8*b);
    for (unsigned int b = 0; b < 4; ++b) field[output+b] = (uint8_t)(value >> (8*b));
    uint32_t reread = UINT32_C(0), capacity = UINT32_C(0), count = UINT32_C(0);
    for (unsigned int b = 0; b < 4; ++b) { reread |= (uint32_t)field[16+b] << (8*b); capacity |= (uint32_t)field[24+b] << (8*b); }
    const uint32_t increment = reread + UINT32_C(1);
    const int64_t signed_increment = increment < UINT32_C(0x80000000) ? (int64_t)increment : (int64_t)increment - INT64_C(4294967296);
    const uint32_t remainder = (uint32_t)(signed_increment % (int64_t)capacity);
    for (unsigned int b = 0; b < 4; ++b) count |= (uint32_t)field[20+b] << (8*b);
    count -= UINT32_C(1);
    for (unsigned int b = 0; b < 4; ++b) field[20+b] = (uint8_t)(count >> (8*b));
    for (unsigned int b = 0; b < 4; ++b) field[16+b] = (uint8_t)(remainder >> (8*b));
    arguments[0] = remainder; arguments[2] = capacity; arguments[3] = table;
    return incoming_v0;
}
