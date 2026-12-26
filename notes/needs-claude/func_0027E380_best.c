// range: 0x27E380 0x27E3B0
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

void func_0027E380(Vec4 *out, Vec4 *a, Vec4 *b, f32 t) {
    f32 s = 1.0f - t;

    out->x = a->x * t + b->x * s;
    out->y = a->y * t + b->y * s;
    out->z = a->z * t + b->z * s;
    out->w = a->w * t + b->w * s;
}
