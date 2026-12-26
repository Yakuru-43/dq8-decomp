// range: 0x13D2B0 0x13D2D0
#include "common.h"

/* Sets a 4x4 matrix to identity. */
void func_0013D2B0(f32 (*m)[4]) {
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            m[i][j] = (i == j) ? 1.0f : 0.0f;
        }
    }
}
