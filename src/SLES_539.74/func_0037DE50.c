// range: 0x37DE50 0x37DF00
#include "common.h"

extern void *func_002D34C0(void);
extern s32 func_00374820(s32 arg0, s32 *x, s32 *y);
extern void func_002D38E0(void *menu, s32 id, s32 on, s32 arg3);
extern void func_002D60B0(void *menu, s32 id, s32 arg2, s32 x, s32 y, s32 width, s32 height);

/* Shows item id only if arg0 has a position, then places its 22x24 picture there. */
void func_0037DE50(s32 arg0, s32 id) {
    void *menu;
    s32 x;
    s32 y;

    menu = func_002D34C0();
    if (menu != NULL) {
        if (func_00374820(arg0, &x, &y) != 0) {
            func_002D38E0(menu, id, 1, -1);
        } else {
            func_002D38E0(menu, id, 0, -1);
        }
        func_002D60B0(menu, id, 0, x, y, 0x16, 0x18);
    }
}
