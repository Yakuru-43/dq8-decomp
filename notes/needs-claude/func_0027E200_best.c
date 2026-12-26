// range: 0x27E200 0x27E230
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

void func_0027E200(Vec4 *out, Vec4 *a, Vec4 *b, Vec4 *c) {
    f32 ux = b->x - a->x;
    f32 uy = b->y - a->y;
    f32 uz = b->z - a->z;
    f32 vx = c->x - b->x;
    f32 vy = c->y - b->y;
    f32 vz = c->z - b->z;

    out->x = uy * vz - uz * vy;
    out->y = uz * vx - ux * vz;
    out->z = ux * vy - uy * vx;
    out->w = 0.0f;
}
