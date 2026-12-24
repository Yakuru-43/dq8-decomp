// range: 0x27DEB0 0x27DEE0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

f32 func_0027DEB0(Vec4 *a, Vec4 *b) {
    f32 dx = a->x - b->x;
    f32 dz = a->z - b->z;

    return dx * dx + dz * dz;
}
