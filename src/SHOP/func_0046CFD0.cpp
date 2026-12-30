// range: 0x46CFD0 0x46D050
#include "common.h"

typedef struct {
    u8 pad0[0x8];
    s16 row;
    u8 padA[0x6];
    s16 item;
} ShopCursor;

typedef struct {
    u8 pad0[0x18];
    ShopCursor *cursor;
    u8 pad1C[0x4];
    void *window;
} ShopMenu;

extern "C" {
extern void func_370E00(void *window, s32, s32 row);
extern s32 func_3713C0(ShopMenu *menu, s32);
extern void func_0046A510(s32 item);
extern void func_0046A6D0(s32 item);
extern void func_00469C50(s32 item);

/* Show the current row; when func_3713C0 agrees, refresh the item panels. */
s32 func_0046CFD0(ShopMenu *menu) {
    func_370E00(menu->window, 0, menu->cursor->row);
    if (func_3713C0(menu, 0) != false) {
        func_0046A510(menu->cursor->item);
        func_0046A6D0(menu->cursor->item);
        func_00469C50(menu->cursor->item);
    }
    return 1;
}
}
