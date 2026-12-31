// range: 0x254F40 0x254FE0
#include "common.h"

typedef union {
    u128 q;
    f32 f[4];
} Vec;

typedef struct {
    Vec a;
    Vec b;
} Box;

extern s32 D_003E0BFC;
extern s32 D_003E0C04;
extern s32 func_001E2B90(s32 arg0, s32 arg1, s32 arg2, Box *box, s32 arg4);

/* Runs the query on a copy of the box, corner a moved by +100 and corner b by -100 on each axis. */
s32 func_00254F40(s32 arg0, s32 arg1, Box *box, s32 arg3) {
    Box moved = *box;
    s32 i;

    if (D_003E0BFC == 0 || D_003E0C04 == 0) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        moved.a.f[i] += 100.0f;
        moved.b.f[i] -= 100.0f;
    }
    return func_001E2B90(D_003E0C04, arg3, arg0, &moved, arg1);
}
