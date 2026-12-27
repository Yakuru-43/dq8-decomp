// range: 0x374290 0x374300
#include "common.h"

void func_002D45A0(s32 arg0, s32 arg1);
void func_002D45D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_002D48B0(s32 arg0, f32 arg1);

void func_00374290(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        return;
    }
    if (arg2 != 0) {
        func_002D45D0(arg0, arg1, 5, 0);
    } else {
        func_002D48B0(arg0, 1.0f);
        func_002D45A0(arg0, arg1);
    }
}
