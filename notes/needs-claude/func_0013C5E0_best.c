// range: 0x13C5E0 0x13C610
#include "common.h"

/* out = v rotated by the matrix (no translation row) */
void func_0013C5E0(f32 *out, f32 (*m)[4], f32 *v) {
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];

    out[0] = m[0][0] * x + m[1][0] * y + m[2][0] * z;
    out[1] = m[0][1] * x + m[1][1] * y + m[2][1] * z;
    out[2] = m[0][2] * x + m[1][2] * y + m[2][2] * z;
    out[3] = m[0][3] * x + m[1][3] * y + m[2][3] * z;
}
