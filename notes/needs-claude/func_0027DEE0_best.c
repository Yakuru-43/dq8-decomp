// range: 0x27DEE0 0x27DF10
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

f32 func_0027DEE0(Vec4 *a, Vec4 *b) {
    f32 dx = a->x - b->x;
    f32 dy = a->y - b->y;
    f32 dz = a->z - b->z;

    return dx * dx + dy * dy + dz * dz;
}
