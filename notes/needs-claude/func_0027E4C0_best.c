// range: 0x27E4C0 0x27E4E0
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

void func_0027E4C0(Vec4 *out, Vec4 *a, Vec4 *b) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
    out->w = 0.0f;
}
