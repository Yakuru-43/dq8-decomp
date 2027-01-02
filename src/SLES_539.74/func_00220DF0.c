// range: 0x220DF0 0x220EB0
#include "common.h"

extern s32 func_0022B3C0(s32 button);
extern s32 func_0022B490(s32 button, s32 value, s32 step, s32 arg3, s32 arg4);

/* moves a cursor one step back or forward with the two direction buttons */
void func_00220DF0(s32 *cursor, s32 arg1, s32 arg2) {
    if (func_0022B3C0(0x1000) != 0) {
        if (func_0022B490(0x1000, *cursor, -1, arg1, arg2) == 0) {
            *cursor -= 1;
        }
    }
    if (func_0022B3C0(0x4000) != 0) {
        if (func_0022B490(0x4000, *cursor, 1, arg1, arg2) == 0) {
            *cursor += 1;
        }
    }
}
