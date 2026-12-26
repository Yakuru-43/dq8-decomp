// range: 0x37EB00 0x37EB60
#include "common.h"

s32 func_002D34C0(void);
void func_002D38E0(s32 menu, s32 id, s32 on, s32 arg3);

/* Switch item 0x2733 of the current menu on or off. */
void func_0037EB00(s32 on) {
    s32 menu = func_002D34C0();

    if (menu != 0) {
        if (on != 0) {
            func_002D38E0(menu, 0x2733, 1, -1);
        } else {
            func_002D38E0(menu, 0x2733, 0, -1);
        }
    }
}
