// range: 0x14B030 0x14B090
#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3;

/* Tells whether two vectors differ. */
u8 func_0014B030(Vec3 *a, Vec3 *b) {
    if (b->x != a->x) {
        return 1;
    }
    if (b->y != a->y) {
        return 1;
    }
    return b->z != a->z;
}
