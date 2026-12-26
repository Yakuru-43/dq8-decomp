// range: 0x13B790 0x13B7B0
#include "common.h"

/* out = a * scale */
void func_0013B790(f32 *out, f32 *a, f32 scale) {
    out[0] = a[0] * scale;
    out[1] = a[1] * scale;
    out[2] = a[2] * scale;
    out[3] = a[3] * scale;
}
