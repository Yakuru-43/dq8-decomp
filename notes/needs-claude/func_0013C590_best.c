// range: 0x13C590 0x13C5E0
#include "common.h"

/* out[i] = v[i] transformed by the matrix, for count vectors */
void func_0013C590(f32 (*out)[4], f32 (*m)[4], f32 (*v)[4], s32 count) {
    s32 i;

    for (i = count - 1; i >= 0; i--) {
        f32 x = (*v)[0];
        f32 y = (*v)[1];
        f32 z = (*v)[2];
        f32 w = (*v)[3];

        (*out)[0] = m[0][0] * x + m[1][0] * y + m[2][0] * z + m[3][0] * w;
        (*out)[1] = m[0][1] * x + m[1][1] * y + m[2][1] * z + m[3][1] * w;
        (*out)[2] = m[0][2] * x + m[1][2] * y + m[2][2] * z + m[3][2] * w;
        (*out)[3] = m[0][3] * x + m[1][3] * y + m[2][3] * z + m[3][3] * w;
        out++;
        v++;
    }
}
