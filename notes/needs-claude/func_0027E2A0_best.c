// range: 0x27E2A0 0x27E2D0
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

f32 func_0027E2A0(Vec4 *a, Vec4 *b, Vec4 *axis) {
    return (a->x - b->x) * axis->x + (a->z - b->z) * axis->z;
}
