// range: 0x27E150 0x27E1A0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

void func_0027E150(Vec4 *out, Vec4 *a, Vec4 *b, Vec4 *c, f32 s, f32 t, f32 u) {
    out->x = a->x * s + b->x * t + c->x * u;
    out->y = a->y * s + b->y * t + c->y * u;
    out->z = a->z * s + b->z * t + c->z * u;
    out->w = a->w * s + b->w * t + c->w * u;
}
