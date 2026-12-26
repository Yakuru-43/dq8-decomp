// range: 0x2D4C30 0x2D4C90
#include "common.h"

extern void *func_002D7630();
extern void func_002DA4A0(void *, s32, s32, s32);

void func_002D4C30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_v0;

    temp_v0 = func_002D7630();
    if (temp_v0 != NULL) {
        func_002DA4A0(temp_v0, arg3, arg2, arg4);
    }
}
