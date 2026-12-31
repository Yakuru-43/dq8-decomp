// range: 0x461890 0x461910
#include "common.h"

typedef struct Cursor {
    u8 pad0[8];
    s16 row; /* 0x08 */
    u8 padA[6];
    s16 index; /* 0x10 */
} Cursor;

typedef struct Menu {
    u8 pad0[0x18];
    Cursor *cursor; /* 0x18 */
    u8 pad1C[4];
    s32 window; /* 0x20 */
} Menu;

typedef struct ShopState {
    u8 pad0[6];
    s16 count; /* 0x06 */
} ShopState;

extern "C" {
extern void func_370E00(s32 window, s32 arg1, s32 arg2);
extern s32 func_3713C0(Menu *menu, s32 arg1);
extern s32 func_00462620(s32 withCursor);
extern void func_00462290(s32 arg0);
extern ShopState *D_00474058 __attribute__((section(".data")));

void func_00461890(Menu *menu) {
    func_370E00(menu->window, 0, menu->cursor->row);
    if (func_3713C0(menu, 0) != false) {
        D_00474058->count = menu->cursor->index + 1;
        func_00462290(func_00462620(1));
    }
}
}
