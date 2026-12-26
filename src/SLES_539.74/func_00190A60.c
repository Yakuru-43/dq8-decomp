// range: 0x190A60 0x190AA0
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

M2C_UNK func_00151AB0(void *, Vec4 *);
extern f32 D_003A181C __attribute__((section(".data"))); /* 1.0f */

void func_00190A60(void *arg0, f32 x, f32 y, f32 z) {
    Vec4 v;

    v.x = x;
    v.y = y;
    v.z = z;
    v.w = D_003A181C;
    func_00151AB0(arg0, &v);
}
