// range: 0x46D520 0x46D5C0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s16 index;
} Cursor;

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Cursor *cursor;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ void *unk20;
} Menu;

extern void func_370590(void *, s32);
extern void func_22A920(s32);
extern void func_0046A890(s32, s32);
extern void func_0046A8E0(s32);
extern void func_2D38E0(s32, s32, s32, s32);
extern void func_2D6B20(s32, s32, s32, s32, s32);

s32 func_0046D520(Menu *menu, s32 arg1) {
    func_370590(menu->unk20, 8);
    func_22A920(6);
    func_0046A890(1, menu->cursor->index);
    func_0046A8E0(menu->cursor->index);
    func_2D38E0(arg1, 0x409, 1, -1);
    func_2D6B20(arg1, menu->cursor->index + 0x3EE, 0x409, -6, -0x18);
    return 1;
}
