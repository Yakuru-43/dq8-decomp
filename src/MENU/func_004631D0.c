// range: 0x4631D0 0x463230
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

s32 func_370E00(void *arg0, s32 arg1, s32 arg2);
s32 func_371490(Menu *menu);
void func_004632A0(s32 arg0, s32 arg1);

s32 func_004631D0(Menu *menu) {
    func_370E00(menu->unk20, menu->cursor->unkA, 0);
    if (func_371490(menu) != 0) {
        func_004632A0(menu->cursor->unk12, 0);
    }
    return 1;
}
