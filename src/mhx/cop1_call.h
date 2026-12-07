#ifndef MHX_COP1_CALL_H
#define MHX_COP1_CALL_H

#include "call_context.h"
#include "cop1.h"

typedef struct {
    uint32_t fpr[32];
    uint32_t condition;
} mhx_floating_registers;

typedef struct {
    uint32_t fpr[20];
    uint32_t condition;
} mhx_floating_return;

typedef struct {
    mhx_memory memory;
    void (*call)(void *context, uint32_t target, uint32_t link, uint32_t sp,
                 const uint32_t arguments[4], const mhx_floating_registers *floating_in,
                 mhx_call_registers *returned, mhx_floating_return *floating_out);
} mhx_cop1_call_environment;

typedef struct {
    mhx_context_inputs base;
    mhx_floating_registers floating;
} mhx_cop1_call_inputs;

#endif
