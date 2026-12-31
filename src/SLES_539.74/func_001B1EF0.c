// range: 0x1B1EF0 0x1B1FA0
#include "common.h"

/* Point at a given time on a falling arc from start to end. */
void func_001B1EF0(f32 *out, f32 *start, f32 *end, f32 gravity, f32 duration, f32 time) {
    f32 y = start[1];
    f32 steps = 1.0f + duration;
    f32 speed = (2.0f * (end[1] - y) - steps * (gravity * steps)) / (2.0f * steps);
    s32 count = (s32)time;
    s32 i;

    for (i = 0; i < count; i++) {
        speed += gravity;
        y += speed;
    }
    out[0] = start[0] + time * (end[0] - start[0]) / duration;
    out[1] = y;
    out[2] = start[2] + time * (end[2] - start[2]) / duration;
    out[3] = 1.0f;
}
