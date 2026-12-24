// range: 0x27E1A0 0x27E1D0
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

void func_0027E1A0(Vec4 *out, Vec4 *a, Vec4 *b, f32 s, f32 t) {
    out->x = a->x * s + b->x * t;
    out->y = a->y * s + b->y * t;
    out->z = a->z * s + b->z * t;
    out->w = a->w * s + b->w * t;
}
