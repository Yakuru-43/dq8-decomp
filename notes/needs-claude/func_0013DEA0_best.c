// range: 0x13DEA0 0x13DEC0
#include "common.h"

/* out = min(a, b), per component */
void func_0013DEA0(f32 *out, f32 *a, f32 *b) {
    s32 i;

    for (i = 0; i < 4; i++) {
        out[i] = (a[i] < b[i]) ? a[i] : b[i];
    }
}
