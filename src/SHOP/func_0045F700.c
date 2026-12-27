// range: 0x45F700 0x45F770
#include "common.h"

extern void *func_2D34C0(void);
extern void func_2D38E0(void *win, s32 id, s32 show, s32 arg3);

void func_0045F700(s32 on) {
    void *win = func_2D34C0();
    u8 hidden = !on;
    u8 show = !hidden;

    func_2D38E0(win, 0x1794, show, -1);
    func_2D38E0(win, 0x1795, show, -1);
}
