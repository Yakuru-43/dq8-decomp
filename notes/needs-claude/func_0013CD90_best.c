// range: 0x13CD90 0x13CE00
#include "common.h"

extern f32 func_00129BC0(f32); /* cosf */
extern f32 func_00129E60(f32); /* sinf */

typedef union {
    u128 q[4];
    f32 m[4][4];
} Matrix;

extern const Matrix D_identity; /* placeholder, not a game symbol */

/* Builds a rotation of `angle` radians around X. The original makes the
 * identity rows from $vf0 with vmr32, which no C statement produces. */
void func_0013CD90(Matrix *out, f32 angle) {
    f32 s;

    out->q[3] = D_identity.q[3];
    out->q[2] = D_identity.q[2];
    out->q[1] = D_identity.q[1];
    out->q[0] = D_identity.q[0];
    out->m[1][1] = out->m[2][2] = func_00129BC0(angle);
    s = func_00129E60(angle);
    out->m[1][2] = s;
    out->m[2][1] = -s;
}
