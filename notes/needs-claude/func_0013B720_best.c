// range: 0x13B720 0x13B760
#include "common.h"

extern f32 sqrtf(f32);

/* out = normalized 3-component v, w cleared */
void func_0013B720(f32 *out, f32 *v) {
    f32 scale = 1.0f / sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);

    out[0] = v[0] * scale;
    out[1] = v[1] * scale;
    out[2] = v[2] * scale;
    out[3] = 0.0f;
}
