// range: 0x2D6430 0x2D64C0
#include "common.h"

s32 func_002D64C0(void *obj, s32 arg1, s32 arg2, s32 *x, s32 *y);
void func_002D6D10(void *obj, s32 id);
void func_002D7120(void *obj, s32 id, s32 x, s32 y);

/* Moves a part to the position of an item plus an offset. */
s32 func_002D6430(void *obj, s32 arg1, s32 arg2, s32 id, s32 dx, s32 dy) {
    s32 x;
    s32 y;

    if (func_002D64C0(obj, arg1, arg2, &x, &y) == 0) {
        return 0;
    }
    func_002D6D10(obj, id);
    func_002D7120(obj, id, x + dx, y + dy);
    return 1;
}
