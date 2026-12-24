// range: 0x13D080 0x13D0D0
#include "common.h"

/* out = a * b for the 3x3 part of a matrix, one 4-float row per axis. */
void func_0013D080(f32 (*out)[4], f32 (*a)[4], f32 (*b)[4]) {
    f32 result[3][4];
    s32 row;
    s32 col;

    for (row = 0; row < 3; row++) {
        for (col = 0; col < 4; col++) {
            result[row][col] = a[0][col] * b[row][0] + a[1][col] * b[row][1] + a[2][col] * b[row][2];
        }
    }
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 4; col++) {
            out[row][col] = result[row][col];
        }
    }
}
