// range: 0x13DFF0 0x13E040
#include "common.h"

/* 1 when a >= d and c >= b on x, y and z (no negative difference). */
s32 func_0013DFF0(f32 *a, f32 *b, f32 *c, f32 *d) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (a[i] - d[i] < 0.0f || c[i] - b[i] < 0.0f) {
            return 0;
        }
    }
    return 1;
}
