// range: 0x0013D140 0x0013D1C0
#include "common.h"

/* out = a * b, 4x4, one row of b at a time. */
void func_0013D140(f32 (*out)[4], f32 (*a)[4], f32 (*b)[4]) {
    f32 tmp[4][4];
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            tmp[i][j] = a[0][j] * b[i][0] + a[1][j] * b[i][1] + a[2][j] * b[i][2] + a[3][j] * b[i][3];
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            out[i][j] = tmp[i][j];
        }
    }
}
