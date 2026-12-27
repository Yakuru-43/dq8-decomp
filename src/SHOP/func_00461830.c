// range: 0x461830 0x461890
#include "common.h"

void func_22A920(s32 arg0);
void func_2D38E0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_2D45A0(void *arg0, s32 arg1);
void func_2D48B0(void *arg0, s32 arg1, f32 arg2);

void func_00461830(void *arg0, void *win) {
    func_22A920(0);
    func_2D38E0(win, 0x1790, 0, -1);
    func_2D48B0(win, 0x178C, 1.0f);
    func_2D45A0(win, 0x178C);
}
