// range: 0x27E230 0x27E250
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

void func_0027E230(Vec4 *out, Vec4 *v) {
    out->x = 0.0f - v->x;
    out->y = 0.0f - v->y;
    out->z = 0.0f - v->z;
    out->w = 0.0f - v->w;
}
