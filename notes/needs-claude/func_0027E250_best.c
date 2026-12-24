// range: 0x27E250 0x27E280
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

void func_0027E250(Vec4 *out, Vec4 *a, Vec4 *b, Vec4 *v) {
    f32 dx = a->x - b->x;
    f32 dy = a->y - b->y;
    f32 dz = a->z - b->z;

    out->x = dy * v->z - dz * v->y;
    out->y = dz * v->x - dx * v->z;
    out->z = dx * v->y - dy * v->x;
    out->w = 0.0f;
}
