#ifndef MHX_CALL_CONTEXT_H
#define MHX_CALL_CONTEXT_H

#include "call_leaf.h"

typedef struct {
    uint32_t at;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t t0;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
} mhx_call_registers;

typedef struct {
    mhx_memory memory;
    /* Calls supply volatile register results and preserve the private saved-register slots. */
    void (*call)(void *context, uint32_t target, uint32_t link, uint32_t sp,
                 const uint32_t arguments[4], mhx_call_registers *returned);
} mhx_context_environment;

typedef struct {
    mhx_call_inputs base;
    uint32_t saved[8];
} mhx_context_inputs;

#endif
