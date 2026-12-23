// range: 0x13E090 0x13E0A0
// Same effect in plain C; the original is VU0 macro code (vmaxw, vmulx, sqc2).
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

void func_0013E090(Vec4 *v) {
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    v->w = 0.0f;
}
