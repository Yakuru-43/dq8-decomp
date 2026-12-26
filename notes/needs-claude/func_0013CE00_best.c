// range: 0x13CE00 0x13CE40
#include "common.h"

/* Scales the three axis rows of a matrix; the translation row is copied. */
void func_0013CE00(f32 (*out)[4], f32 (*in)[4], f32 *scale) {
    s32 i;

    for (i = 0; i < 4; i++) {
        out[0][i] = in[0][i] * scale[0];
        out[1][i] = in[1][i] * scale[1];
        out[2][i] = in[2][i] * scale[2];
        out[3][i] = in[3][i];
    }
}
