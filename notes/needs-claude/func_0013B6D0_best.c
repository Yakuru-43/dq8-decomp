// range: 0x13B6D0 0x13B6F0
#include "common.h"

/* out = a * b, component by component */
void func_0013B6D0(f32 *out, f32 *a, f32 *b) {
    out[0] = a[0] * b[0];
    out[1] = a[1] * b[1];
    out[2] = a[2] * b[2];
    out[3] = a[3] * b[3];
}
