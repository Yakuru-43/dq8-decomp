// range: 0x2C1850 0x2C18B0
#include "common.h"

typedef struct Event {
    u8 pad0[0x64];
    s16 kind; /* 0x64 */
} Event;

extern f32 D_003E104C;

s32 func_002C1850(void *arg0, Event *event, f32 dt) {
    f32 rate = 1.0f;

    if (event == NULL) {
        return 0;
    }
    if (event->kind == 11) {
        D_003E104C += dt * rate;
        if (120.0f < D_003E104C) {
            D_003E104C = 0.0f;
            return 1;
        }
    }
    return 0;
}
