// range: 0x13DF60 0x13DF80
#include "common.h"

/* a -= b, per component */
void func_0013DF60(f32 *a, f32 *b) {
    a[0] -= b[0];
    a[1] -= b[1];
    a[2] -= b[2];
    a[3] -= b[3];
}
