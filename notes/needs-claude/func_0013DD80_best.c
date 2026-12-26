// range: 0x13DD80 0x13DDB0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

/* Triangle normal: (b - a) x (c - a). */
void func_0013DD80(Vec4 *out, Vec4 *a, Vec4 *b, Vec4 *c) {
    f32 ux = b->x - a->x;
    f32 uy = b->y - a->y;
    f32 uz = b->z - a->z;
    f32 vx = c->x - a->x;
    f32 vy = c->y - a->y;
    f32 vz = c->z - a->z;

    out->x = uy * vz - uz * vy;
    out->y = uz * vx - ux * vz;
    out->z = ux * vy - uy * vx;
}
