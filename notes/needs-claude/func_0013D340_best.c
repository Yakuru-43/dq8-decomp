// range: 0x13D340 0x13D380
#include "common.h"

f32 sqrtf(f32);

/* distance between two points */
f32 func_0013D340(f32 *a, f32 *b) {
    f32 dx = b[0] - a[0];
    f32 dy = b[1] - a[1];
    f32 dz = b[2] - a[2];

    return sqrtf(dx * dx + dy * dy + dz * dz);
}
