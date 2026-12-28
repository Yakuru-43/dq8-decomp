// range: 0x18DCC0 0x18DD40
#include "common.h"

/* 1 at night, 2 in the early morning, 0 during the day */
static inline s32 GetDayPart(f32 time) {
    s32 mode = 0;

    if (18.0f <= time || time < 1.0f) {
        mode = 1;
    } else if (1.0f <= time && time < 6.0f) {
        mode = 2;
    }
    return mode;
}

/* a rate for the hour of the day: higher outside daytime */
f32 func_0018DCC0(f32 time) {
    f32 rate = 1.0f;

    if (GetDayPart(time) != 0) {
        rate = 1.5f;
    }
    return rate;
}
