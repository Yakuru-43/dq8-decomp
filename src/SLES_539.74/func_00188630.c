// range: 0x188630 0x1886B0
#include "common.h"

typedef struct {
    u8 pad0[0x6B10];
    f32 time;                       /* 0x6B10: hour of the day, 0 to 24 */
} Clock;

/* 1 at night, 2 in the early morning, 0 during the day */
s32 func_00188630(Clock *clock) {
    f32 time = clock->time;
    s32 mode = 0;

    if (18.0f <= time || time < 1.0f) {
        mode = 1;
    } else if (1.0f <= time && time < 6.0f) {
        mode = 2;
    }
    return mode;
}
