// range: 0x183100 0x183150
#include "common.h"

typedef union {
    u128 q;
    struct {
        f32 x, y, z, w;
    } v;
} Vec4;

typedef union {
    u128 q[4];
    f32 m[4][4];
} Mtx;

extern void func_0013CD20(Mtx *mtx, f32 angle);
extern void func_0013C680(Vec4 *out, Mtx *mtx, Vec4 *in);

/* Offset of length `dist` along z, rotated by `angle`. */
void func_00183100(Vec4 *out, f32 angle, f32 dist) {
    Mtx mtx;

    out->q = 0;
    out->v.z = dist;
    out->v.w = 1.0f;
    func_0013CD20(&mtx, angle);
    func_0013C680(out, &mtx, out);
}
