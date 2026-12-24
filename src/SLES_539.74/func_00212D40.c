// range: 0x212D40 0x212D90
#include "common.h"

typedef struct {
    u8 unk0[0x48C];
    s32 blinkTimer;
} BlinkState;

/* advances a 31-frame blink counter, returns 0x80 for its first half, 0x40 after */
s32 func_00212D40(BlinkState *state) {
    s32 alpha;

    state->blinkTimer++;
    if (state->blinkTimer > 0x1E) {
        state->blinkTimer = 0;
    }
    alpha = 0x80;
    if (state->blinkTimer > 0xF) {
        alpha = 0x40;
    }
    return alpha;
}
