// range: 0x45F690 0x45F700
#include "common.h"

extern void *func_2D34C0(void);
extern void func_2D45D0(void *win, s32 id, s32 arg2, s32 arg3);
extern void func_2D48B0(void *win, s32 id, f32 alpha);
extern void func_2D45A0(void *win, s32 id);

void func_0045F690(s32 on) {
    void *win = func_2D34C0();

    if (on != 0) {
        func_2D45D0(win, 0x1794, 7, 0);
    } else {
        func_2D48B0(win, 0x1794, 1.0f);
        func_2D45A0(win, 0x1794);
    }
}
