// range: 0x13D0D0 0x13D140
#include "common.h"

/* out = a * b for affine matrices: rows 0-2 of b are used as directions
 * (w ignored), row 3 as a point. The original is VU0 macro code. */
void func_0013D0D0(f32 (*out)[4], f32 (*a)[4], f32 (*b)[4]) {
    f32 res[4][4];
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            res[i][j] = a[0][j] * b[i][0] + a[1][j] * b[i][1] + a[2][j] * b[i][2];
            if (i == 3) {
                res[i][j] += a[3][j] * b[i][3];
            }
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            out[i][j] = res[i][j];
        }
    }
}
