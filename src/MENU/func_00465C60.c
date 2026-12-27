// range: 0x465C60 0x465CC0
#include "common.h"

void func_00465CC0(s32 arg0, s32 arg1);
void func_2D6B20(void *win, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_37D6D0(void);
void func_37A840(void);

/* Draw callback: one sprite in the window. */
s32 func_00465C60(void *arg0, void *win) {
    func_00465CC0(1, 0);
    func_2D6B20(win, 0x3EE, 0x409, -6, -0x18);
    func_37D6D0();
    func_37A840();
    return 1;
}
