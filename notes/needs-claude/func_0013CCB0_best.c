// range: 0x13CCB0 0x13CD20
#include "common.h"

extern f32 func_00129BC0(f32); /* cosf */
extern f32 func_00129E60(f32); /* sinf */

typedef union {
    u128 q[4];
    f32 m[4][4];
} Matrix;

extern const Matrix D_identity; /* placeholder, not a game symbol */

/* Builds a rotation of `angle` radians around Z. The original makes the
 * identity rows from $vf0 with vmr32, which no C statement produces. */
void func_0013CCB0(Matrix *out, f32 angle) {
    f32 s;

    out->q[3] = D_identity.q[3];
    out->q[2] = D_identity.q[2];
    out->q[1] = D_identity.q[1];
    out->q[0] = D_identity.q[0];
    out->m[0][0] = out->m[1][1] = func_00129BC0(angle);
    s = func_00129E60(angle);
    out->m[0][1] = s;
    out->m[1][0] = -s;
}
