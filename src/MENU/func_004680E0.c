// range: 0x004680E0 0x00468130
#include "common.h"

extern void *func_2D34C0(void);
extern void func_2D4EB0(void *, s32, s32, s32, s32);
extern void func_2D38E0(void *, s32, s32, s32);

void func_004680E0(void) {
    void *win = func_2D34C0();

    func_2D4EB0(win, 0x4AB, 0, 0, 0);
    func_2D38E0(win, 0x4AB, 0, -1);
}
