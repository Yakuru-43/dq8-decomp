// range: 0x467380 0x467400
#include "common.h"

typedef struct List {
    u8 pad0[0x10];
    s16 column; /* 0x10 */
} List;

typedef struct Menu {
    u8 pad0[0x18];
    List *list; /* 0x18 */
} Menu;

extern s32 func_376340(s32 arg0);
extern s32 func_3715E0(List *list);
extern void func_2D6390(s32 window, s32 id, s32 value, s32 color, s32 x, s32 y, s32 arg6, f32 scale);
extern f32 D_003DF744 __attribute__((section(".sdata")));

/* Refresh the list's column, then draw text 0x58C under it. */
s32 func_00467380(Menu *menu, s32 window) {
    menu->list->column = func_376340(0);
    func_2D6390(window, 0x58C, 1, 0x18703, func_3715E0(menu->list) * 80 + 8, -2, 0, D_003DF744);
    return 1;
}
