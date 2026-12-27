// range: 0x3642A0 0x364310
#include "common.h"

typedef struct State {
    u8 data[0x1F18];
} State;

typedef struct Source {
    u8 pad0[0xC];
    State *state; /* 0xC */
} Source;

void func_002F6960(State *state);
void *func_00130FD0(void *dst, void *src, u32 size);
void func_001FF370(State *state, s32 arg1, s32 arg2);
s32 func_002E6770(State *state, s32 arg1);

/* Applies arg1 to a copy of the state and tests the result. */
s32 func_003642A0(Source *source, s32 arg1) {
    State state;

    func_002F6960(&state);
    func_00130FD0(&state, source->state, sizeof(State));
    func_001FF370(&state, arg1, 1);
    return func_002E6770(&state, 1) >= 3;
}
