// range: 0x13D3E0 0x13D410
#include "common.h"

extern f32 sqrtf(f32);

/* length of a vector */
f32 func_0013D3E0(f32 *v) {
    return sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}
