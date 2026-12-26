// range: 0x13C610 0x13C640
#include "common.h"

/* out = point v transformed by the matrix (w taken as 1) */
void func_0013C610(f32 *out, f32 (*m)[4], f32 *v) {
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];

    out[0] = m[0][0] * x + m[1][0] * y + m[2][0] * z + m[3][0];
    out[1] = m[0][1] * x + m[1][1] * y + m[2][1] * z + m[3][1];
    out[2] = m[0][2] * x + m[1][2] * y + m[2][2] * z + m[3][2];
    out[3] = m[0][3] * x + m[1][3] * y + m[2][3] * z + m[3][3];
}
