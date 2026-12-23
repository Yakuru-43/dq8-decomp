// range: 0x27E460 0x27E480
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

void func_0027E460(Vec4 *out, Vec4 *v, f32 scale) {
    out->x = v->x * scale;
    out->y = v->y * scale;
    out->z = v->z * scale;
    out->w = v->w * scale;
}
