// range: 0x27E3B0 0x27E3E0
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

extern f32 sqrtf(f32 x);

void func_0027E3B0(Vec4 *out, Vec4 *v) {
    f32 inv = 1.0f / sqrtf(v->x * v->x + v->z * v->z);

    out->x = v->x * inv;
    out->y = 0.0f;
    out->z = v->z * inv;
    out->w = 0.0f;
}
