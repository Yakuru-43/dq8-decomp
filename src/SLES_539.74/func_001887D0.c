// range: 0x1887D0 0x188810
#include "common.h"

typedef struct {
    u8 pad0[0x6B10];
    f32 hour;
} World;

void func_001887D0(World *world, f32 hour) {
    hour = hour - (f32)(s32)(hour / 24.0f) * 24.0f;
    if (hour < 0.0f) {
        hour += 24.0f;
    }
    world->hour = hour;
}
