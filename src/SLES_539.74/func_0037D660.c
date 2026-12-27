// range: 0x37D660 0x37D6D0
#include "common.h"

extern void DebugPrintf(char *fmt, ...);
extern char D_003D5AB0[];

void func_0037D660(s32 *x, s32 *y, s32 kind, s32 index) {
    s32 pos = 0x3C;
    s32 step;
    s32 i;

    if (kind == 1) {
        step = 0x56;
    } else {
        step = 0x42;
    }
    for (i = 0; i < index; i++) {
        pos += step;
    }
    *x = 0x14;
    *y = pos;
    DebugPrintf(D_003D5AB0, index, *x, *y);
}
