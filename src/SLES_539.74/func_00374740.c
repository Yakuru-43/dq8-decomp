// range: 0x374740 0x3747C0
#include "common.h"

extern const s16 D_003D50D8;
extern const s16 D_003D50DA;

s32 func_00264BC0(s32 arg0, s32 arg1);
s32 func_003747C0(s32 index, s32 *x, s32 *y);

/* Reads the pair for id into x and y; ids 0x2B6 and 0x10D have a fixed pair. */
s32 func_00374740(s32 arg0, s32 id, s32 *x, s32 *y) {
    s32 a;
    s32 b;

    if (id != 0x2B6 && id != 0x10D) {
        return func_003747C0(func_00264BC0(arg0, id), x, y);
    }
    a = D_003D50D8;
    b = D_003D50DA;
    *x = a;
    *y = b;
    return 1;
}
