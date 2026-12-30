// range: 0x467300 0x467380
#include "common.h"

typedef struct Menu {
    u8 pad0[0x18];
    void *list; /* 0x18 */
} Menu;

extern void func_371260(Menu *menu, s32 arg1);
extern s32 func_3715D0(void *list);
extern s32 func_3715E0(void *list);
extern void func_2D6390(s32 window, s32 id, s32 value, s32 color, s32 x, s32 y, s32 arg6, f32 scale);
extern f32 D_003DF744 __attribute__((section(".sdata")));

/* Draw text 0x58C with the current row number, under the current column. */
s32 func_00467300(Menu *menu, s32 window) {
    s32 row;

    func_371260(menu, 1);
    row = func_3715D0(menu->list) + 1;
    func_2D6390(window, 0x58C, row, 0x18703, func_3715E0(menu->list) * 80 + 8, -2, 0, D_003DF744);
    return 1;
}
