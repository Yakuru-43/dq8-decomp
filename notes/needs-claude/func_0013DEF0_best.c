// range: 0x13DEF0 0x13DF10
#include "common.h"

/* out = max(a, b), per component */
void func_0013DEF0(f32 *out, f32 *a, f32 *b) {
    s32 i;

    for (i = 0; i < 4; i++) {
        out[i] = (a[i] > b[i]) ? a[i] : b[i];
    }
}
