// range: 0x13D3B0 0x13D3E0
#include "common.h"

extern f32 sqrtf(f32);

/* XZ length of a vector */
f32 func_0013D3B0(f32 *v) {
    return sqrtf(v[0] * v[0] + v[2] * v[2]);
}
