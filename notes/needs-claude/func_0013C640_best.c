// range: 0x13C640 0x13C680
#include "common.h"

/* out = v transformed by the matrix, xyz divided by w */
void func_0013C640(f32 *out, f32 (*m)[4], f32 *v) {
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];
    f32 w = v[3];
    f32 outW = m[0][3] * x + m[1][3] * y + m[2][3] * z + m[3][3] * w;
    f32 scale = 1.0f / outW;

    out[0] = (m[0][0] * x + m[1][0] * y + m[2][0] * z + m[3][0] * w) * scale;
    out[1] = (m[0][1] * x + m[1][1] * y + m[2][1] * z + m[3][1] * w) * scale;
    out[2] = (m[0][2] * x + m[1][2] * y + m[2][2] * z + m[3][2] * w) * scale;
    out[3] = outW;
}
