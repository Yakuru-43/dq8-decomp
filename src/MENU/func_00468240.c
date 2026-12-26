// range: 0x00468240 0x00468290
#include "common.h"

extern void *func_2D34C0(void);
extern void func_2D4EB0(void *, s32, s32, s32, s32);
extern void func_2D38E0(void *, s32, s32, s32);

void func_00468240(void) {
    void *win = func_2D34C0();

    func_2D4EB0(win, 0x4AA, 0, 0, 0);
    func_2D38E0(win, 0x4AA, 0, -1);
}
