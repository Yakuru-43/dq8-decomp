// range: 0x13DE50 0x13DE80
#include "common.h"

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

/* Bounding box of three points. */
void func_0013DE50(f32 *max, f32 *min, f32 *a, f32 *b, f32 *c) {
    s32 i;

    for (i = 0; i < 4; i++) {
        f32 hi = MAX(a[i], b[i]);
        f32 lo = MIN(a[i], b[i]);

        max[i] = MAX(hi, c[i]);
        min[i] = MIN(lo, c[i]);
    }
}
