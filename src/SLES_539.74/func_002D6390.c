// range: 0x2D6390 0x2D6430
#include "common.h"

s32 func_002D64C0(s32, s32, s32, s32 *, s32 *);
void func_002D7040(s32, s32, f32, s32, s32, s32);

s32 func_002D6390(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 scale, s32 dx,
                  s32 dy, s32 arg7) {
    s32 x;
    s32 y;

    if (func_002D64C0(arg0, arg1, arg2, &x, &y) != 0) {
        func_002D7040(arg0, arg3, scale, x + dx, y + dy, arg7);
        return 1;
    }
    return 0;
}
