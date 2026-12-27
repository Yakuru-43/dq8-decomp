// range: 0x14BE70 0x14BEE0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

extern void func_0014BFF0(char *out, Vec4 *a, Vec4 *b);

/* Spreads two sets of five scalar keys into vectors for the vector version. */
void func_0014BE70(char *out, f32 *a, f32 *b) {
    Vec4 va[5];
    Vec4 vb[5];

    va[0].x = a[0];
    va[1].x = a[1];
    va[2].x = a[2];
    va[3].x = a[3];
    va[4].x = a[4];
    vb[0].x = b[0];
    vb[1].x = b[1];
    vb[2].x = b[2];
    vb[3].x = b[3];
    vb[4].x = b[4];
    func_0014BFF0(out, va, vb);
}
