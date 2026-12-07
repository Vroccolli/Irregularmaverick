"""Inputs and callbacks for studies that use all eight argument registers."""

EXTENDED_ARGUMENTS = "extended_arguments"
FRAME_POINTER = "frame_pointer"

HEADER = """#ifndef MHX_EXTENDED_CALL_H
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
"""

FRAME_POINTER_HEADER = """#ifndef MHX_FRAME_POINTER_H
#define MHX_FRAME_POINTER_H

#include "extended_call.h"

typedef struct {
    mhx_call_inputs base;
    uint32_t saved[9];
    uint32_t extra[4];
} mhx_frame_pointer_inputs;

typedef struct {
    mhx_frame_pointer_inputs base;
    mhx_floating_registers floating;
} mhx_frame_pointer_cop1_inputs;

#endif
"""


def extra_arguments(inputs, case):
    values = (0, 1, 2, 4, inputs[1], inputs[2], 0x2100, 0x08804000, 0xFFFFFFFF, 0x80000000)
    return tuple(values[(case + 3 * register) % len(values)] for register in range(4))
