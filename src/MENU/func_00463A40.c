// range: 0x463A40 0x463AB0
#include "common.h"

typedef struct {
    u8 pad0[0xA];
    s16 unkA;
    u8 padC[6];
    s16 unk12;
} MenuCursor;

typedef struct {
    u8 pad0[0x18];
    MenuCursor *cursor;
    u8 pad1C[4];
    void *unk20;
} Menu;

extern s32 func_370E00(void *arg0, s32 arg1, s32 arg2);
extern s32 func_3713C0(Menu *menu, s32 arg1);
extern s32 func_37EB60(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

/* Refresh the cursor's entry, then send message 0x2733 for it once the menu is ready. */
s32 func_00463A40(Menu *menu) {
    func_370E00(menu->unk20, menu->cursor->unkA, 0);
    if (func_3713C0(menu, 1) != 0) {
        func_37EB60(0x2733, 0x18703, menu->cursor->unk12, 0);
    }
    return 0;
}
