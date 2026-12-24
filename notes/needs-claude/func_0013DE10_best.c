// range: 0x13DE10 0x13DE50
#include "common.h"

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

/* Bounding box of four points. */
void func_0013DE10(f32 *max, f32 *min, f32 *a, f32 *b, f32 *c, f32 *d) {
    s32 i;

    for (i = 0; i < 4; i++) {
        f32 hi = MAX(a[i], b[i]);
        f32 lo = MIN(a[i], b[i]);

        hi = MAX(hi, c[i]);
        lo = MIN(lo, c[i]);
        max[i] = MAX(hi, d[i]);
        min[i] = MIN(lo, d[i]);
    }
}
