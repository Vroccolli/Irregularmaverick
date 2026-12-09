#include <setjmp.h>

#include "../src/mhx/initializer_context.h"

typedef void (*mhx_prefix_function)(const mhx_context_environment *, const mhx_context_inputs *);
typedef uint32_t (*mhx_returning_function)(const mhx_context_environment *, const mhx_context_inputs *);
typedef void (*mhx_initializer_function)(const mhx_context_environment *, const mhx_initializer_inputs *);

typedef struct {
    const mhx_context_environment *original;
    unsigned limit;
    unsigned calls;
    jmp_buf after_prefix;
} mhx_prefix_state;

static uint32_t prefix_read(void *context, uint32_t address, unsigned width)
{
    const mhx_prefix_state *state = context;
    const mhx_memory *memory = &state->original->memory;
    return memory->read(memory->context, address, width);
}

static void prefix_write(void *context, uint32_t address, unsigned width, uint32_t value)
{
    const mhx_prefix_state *state = context;
    const mhx_memory *memory = &state->original->memory;
    memory->write(memory->context, address, width, value);
}

static void prefix_call(void *context, uint32_t target, uint32_t link, uint32_t sp,
                        const uint32_t arguments[4], mhx_call_registers *returned)
{
    mhx_prefix_state *state = context;
    const mhx_context_environment *original = state->original;
    original->call(original->memory.context, target, link, sp, arguments, returned);
    if (++state->calls == state->limit)
        longjmp(state->after_prefix, 1);
}

int mhx_check_nonreturning_prefix(mhx_prefix_function study, const mhx_context_environment *environment,
                                 const mhx_context_inputs *inputs, unsigned calls)
{
    mhx_prefix_state state = {.original = environment, .limit = calls, .calls = 0u};
    const mhx_context_environment bounded = {{&state, prefix_read, prefix_write}, prefix_call};
    if (setjmp(state.after_prefix) == 0) {
        study(&bounded, inputs);
        return 0;
    }
    return 1;
}

int mhx_check_returning_prefix(mhx_returning_function study, const mhx_context_environment *environment,
                              const mhx_context_inputs *inputs, unsigned calls)
{
    mhx_prefix_state state = {.original = environment, .limit = calls, .calls = 0u};
    const mhx_context_environment bounded = {{&state, prefix_read, prefix_write}, prefix_call};
    if (setjmp(state.after_prefix) == 0) {
        (void)study(&bounded, inputs);
        return 0;
    }
    return 1;
}

int mhx_check_initializer_prefix(mhx_initializer_function study, const mhx_context_environment *environment,
                                 const mhx_initializer_inputs *inputs, unsigned calls)
{
    mhx_prefix_state state = {.original = environment, .limit = calls, .calls = 0u};
    const mhx_context_environment bounded = {{&state, prefix_read, prefix_write}, prefix_call};
    if (setjmp(state.after_prefix) == 0) {
        study(&bounded, inputs);
        return 0;
    }
    return 1;
}
