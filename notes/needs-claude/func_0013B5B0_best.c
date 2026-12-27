// range: 0x13B5B0 0x13B620
// Multiplies a matrix in place by the one VU0 microprogram 0 builds from `arg`.
// func_rotation stands for that microprogram (vcallms 0), which C cannot call.
#include "common.h"

typedef struct {
    f32 m[4][4];
} Matrix;

extern void func_rotation(Matrix *out, f32 *arg);

void func_0013B5B0(Matrix *mtx, f32 *arg) {
    Matrix rot;
    Matrix in;
    s32 i;
    s32 j;

    func_rotation(&rot, arg);
    in = *mtx;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            mtx->m[i][j] = rot.m[0][j] * in.m[i][0] + rot.m[1][j] * in.m[i][1] + rot.m[2][j] * in.m[i][2];
            if (i == 3) {
                mtx->m[i][j] += rot.m[3][j] * in.m[i][3];
            }
        }
    }
}
