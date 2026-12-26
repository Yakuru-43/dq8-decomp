// range: 0x154EE0 0x154F00
#include "common.h"

typedef struct {
    u8 pad0[0x40];
    f32 pos[4];
} Object;

void func_00154EE0(Object *obj, f32 *pos) {
    obj->pos[0] = pos[0];
    obj->pos[1] = pos[1];
    obj->pos[2] = pos[2];
}
