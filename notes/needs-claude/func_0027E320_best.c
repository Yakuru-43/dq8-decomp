// range: 0x27E320 0x27E350
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

f32 func_0027E320(Vec4 *a, Vec4 *b) {
    return a->x * b->x + a->y * b->y + a->z * b->z;
}
