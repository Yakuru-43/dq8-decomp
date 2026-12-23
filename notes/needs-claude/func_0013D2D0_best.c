// range: 0x13D2D0 0x13D300
#include "common.h"

/* squared XZ distance between two points */
f32 func_0013D2D0(f32 *a, f32 *b) {
    f32 dx = b[0] - a[0];
    f32 dz = b[2] - a[2];

    return dx * dx + dz * dz;
}
