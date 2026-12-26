// range: 0x27E300 0x27E320
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

f32 func_0027E300(Vec4 *a, Vec4 *b) {
    return a->x * b->x + a->z * b->z;
}
