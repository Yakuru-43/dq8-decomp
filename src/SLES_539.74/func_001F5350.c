// range: 0x1F5350 0x1F5380
#include "common.h"

typedef struct {
    char pad0[0x1634];
    f32 time;
    s32 frame;
} Object;

void func_001F5350(Object *obj) {
    obj->time += 1.0f;
    obj->frame = (s32)obj->time;
}
