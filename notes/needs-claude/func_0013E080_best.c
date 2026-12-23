// range: 0x13E080 0x13E090
// Same effect in plain C; the original is VU0 macro code (vmaxw + sqc2).
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

void func_0013E080(Vec4 *v) {
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    v->w = 1.0f;
}
