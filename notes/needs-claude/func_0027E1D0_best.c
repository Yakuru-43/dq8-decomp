// range: 0x27E1D0 0x27E200
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

void func_0027E1D0(Vec4 *out, Vec4 *m, Vec4 *v) {
    out->x = m[0].x * v->x + m[1].x * v->y + m[2].x * v->z + m[3].x;
    out->y = m[0].y * v->x + m[1].y * v->y + m[2].y * v->z + m[3].y;
    out->z = m[0].z * v->x + m[1].z * v->y + m[2].z * v->z + m[3].z;
    out->w = m[0].w * v->x + m[1].w * v->y + m[2].w * v->z + m[3].w;
}
