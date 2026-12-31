// range: 0x2D6A80 0x2D6B20
#include "common.h"

s32 func_002D73C0(s32, s32, s32 *, s32 *);
void func_002D7040(s32, s32, f32, s32, s32, s32);

/* Draws a part at the position of an item plus an offset. */
s32 func_002D6A80(s32 arg0, s32 arg1, s32 arg2, f32 scale, s32 dx, s32 dy,
                  s32 arg6) {
    s32 x;
    s32 y;

    if (func_002D73C0(arg0, arg1, &x, &y) == 0) {
        return 0;
    }
    func_002D7040(arg0, arg2, scale, x + dx, y + dy, arg6);
    return 1;
}
