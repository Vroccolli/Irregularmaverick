#ifndef MHX_EXTENDED_CALL_H
#define MHX_EXTENDED_CALL_H

#include "cop1_call.h"

typedef struct {
    mhx_call_inputs base;
    uint32_t saved[8];
    uint32_t extra[4];
} mhx_extended_inputs;

typedef struct {
    mhx_memory memory;
    void (*call)(void *context, uint32_t target, uint32_t link, uint32_t sp,
                 const uint32_t arguments[8], mhx_call_registers *returned);
} mhx_extended_environment;

typedef struct {
    mhx_extended_inputs base;
    mhx_floating_registers floating;
} mhx_extended_cop1_inputs;

typedef struct {
    mhx_memory memory;
    void (*call)(void *context, uint32_t target, uint32_t link, uint32_t sp,
                 const uint32_t arguments[8], const mhx_floating_registers *floating_in,
                 mhx_call_registers *returned, mhx_floating_return *floating_out);
} mhx_extended_cop1_environment;

#endif
