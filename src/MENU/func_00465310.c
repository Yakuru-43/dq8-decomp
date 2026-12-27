// range: 0x465310 0x465370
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

void func_370590(void *arg0, s32 arg1);
void func_37AB80(s32 arg0, s32 arg1, s32 arg2);
void func_37CEE0(s32 arg0);
void func_37D790(s32 arg0);

s32 func_00465310(Menu *menu) {
    menu->cursor->unkA = 4;
    func_370590(menu->unk20, 0x28);
    func_37AB80(0, menu->cursor->unk12, 0);
    func_37CEE0(1);
    func_37D790(0);
    return 1;
}
