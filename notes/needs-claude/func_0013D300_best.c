// range: 0x13D300 0x13D340
#include "common.h"

f32 sqrtf(f32);

/* XZ distance between two points */
f32 func_0013D300(f32 *a, f32 *b) {
    f32 dx = b[0] - a[0];
    f32 dz = b[2] - a[2];

    return sqrtf(dx * dx + dz * dz);
}
