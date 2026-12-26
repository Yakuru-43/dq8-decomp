// range: 0x27DFB0 0x27DFE0
#include "common.h"

typedef struct Vec4 {
    f32 v[4];
} Vec4;

void func_0027DFB0(Vec4 *max, Vec4 *min, Vec4 *a, Vec4 *b, Vec4 *c) {
    s32 i;

    for (i = 0; i < 4; i++) {
        f32 hi = a->v[i] > b->v[i] ? a->v[i] : b->v[i];
        f32 lo = a->v[i] < b->v[i] ? a->v[i] : b->v[i];

        max->v[i] = hi > c->v[i] ? hi : c->v[i];
        min->v[i] = lo < c->v[i] ? lo : c->v[i];
    }
}
