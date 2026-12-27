// range: 0x460D00 0x460D70
#include "common.h"

extern void *func_2D34C0(void);
extern s32 func_37AD10(void);
extern s32 func_00460D70(void);
extern void func_2D38E0(void *win, s32 id, s32 show, s32 arg3);

/* Show window part 0x485 only when the current owner is the menu's own. */
void func_00460D00(void) {
    void *win = func_2D34C0();
    s32 owner = func_37AD10();

    if (owner == func_00460D70()) {
        func_2D38E0(win, 0x485, 1, -1);
    } else {
        func_2D38E0(win, 0x485, 0, -1);
    }
}
