// range: 0x166CE0 0x166D00
#include "common.h"

typedef union {
    u128 q;
    f32 f[4];
} Vec;

typedef struct {
    Vec head;
    Vec axis[3];
} Object;

void func_00166CE0(Object *obj, Vec *mtx) {
    mtx[0].q = obj->axis[0].q;
    mtx[1].q = obj->axis[1].q;
    mtx[2].q = obj->axis[2].q;
    mtx[3].f[0] = 0.0f;
    mtx[3].f[1] = 0.0f;
    mtx[3].f[2] = 0.0f;
    mtx[3].f[3] = 1.0f;
}
