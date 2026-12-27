// range: 0x16E880 0x16E8F0
#include "common.h"

typedef union {
    u128 q;
    f32 f[4];
} Vec4;

typedef struct {
    u8 pad0[0x200];
    Vec4 speed;                 /* 0x200 */
} Object;

extern f32 func_0013D3E0(Vec4 *v);
extern f32 D_003DF4A8;

/* Slows the vector down by an eighth, or clears it when it is small enough. */
void func_0016E880(Object *obj) {
    s32 i;

    if (func_0013D3E0(&obj->speed) <= D_003DF4A8) {
        obj->speed.q = 0;
        return;
    }
    for (i = 0; i < 3; i++) {
        obj->speed.f[i] -= obj->speed.f[i] / 8.0f;
    }
}
