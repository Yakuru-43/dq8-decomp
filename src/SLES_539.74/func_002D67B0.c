// range: 0x2D67B0 0x2D6860
#include "common.h"

extern char D_003CD900[];

s32 func_002D6860(s32, s32, s32, s32 *, s32 *);
void func_002D6D10(s32, s32);
void func_002D7120(s32, s32, s32, s32);
void DebugPrintf(const char *, ...);

/* Moves part `arg3` to the position looked up for a message, plus an offset. */
s32 func_002D67B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 dx, s32 dy) {
    s32 x;
    s32 y;

    if (func_002D6860(arg0, arg1, arg2, &x, &y) == 0) {
        return 0;
    }
    func_002D6D10(arg0, arg3);
    DebugPrintf(D_003CD900, arg1, x, y);
    func_002D7120(arg0, arg3, x + dx, y + dy);
    return 1;
}
