// range: 0x13DEC0 0x13DEF0
#include "common.h"

#define MAX(a, b) ((a) > (b) ? (a) : (b))

/* Component-wise maximum of four vectors. */
void func_0013DEC0(f32 *out, f32 *a, f32 *b, f32 *c, f32 *d) {
    s32 i;

    for (i = 0; i < 4; i++) {
        f32 hi = MAX(a[i], b[i]);

        hi = MAX(hi, c[i]);
        out[i] = MAX(hi, d[i]);
    }
}
