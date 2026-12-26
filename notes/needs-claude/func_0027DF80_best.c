// range: 0x27DF80 0x27DFB0
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

extern f32 sqrtf(f32);

void func_0027DF80(Vec4 *out, Vec4 *v, f32 length) {
    f32 scale = length / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);

    out->x = v->x * scale;
    out->y = v->y * scale;
    out->z = v->z * scale;
    out->w = v->w * scale;
}
