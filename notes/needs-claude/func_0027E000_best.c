// range: 0x27E000 0x27E020
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

void func_0027E000(Vec4 *out, Vec4 *a, Vec4 *b) {
    out->x = a->x > b->x ? a->x : b->x;
    out->y = a->y > b->y ? a->y : b->y;
    out->z = a->z > b->z ? a->z : b->z;
    out->w = a->w > b->w ? a->w : b->w;
}
