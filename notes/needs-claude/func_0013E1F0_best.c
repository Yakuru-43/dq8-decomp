// range: 0x13E1F0 0x13E200
// Same effect in plain C; the original is VU0 macro code (lqc2, vftoi4, sqc2).
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

typedef struct IVec4 {
    s32 x, y, z, w;
} IVec4;

void func_0013E1F0(IVec4 *out, Vec4 *in) {
    out->x = (s32)(in->x * 16.0f);
    out->y = (s32)(in->y * 16.0f);
    out->z = (s32)(in->z * 16.0f);
    out->w = (s32)(in->w * 16.0f);
}
