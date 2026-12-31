// range: 0x2E3500 0x2E35A0
#include "common.h"

typedef struct {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
} Box;

typedef struct {
    /* 0x0000 */ u8 pad_0000[0xC0];
    /* 0x00C0 */ s32 x;
    /* 0x00C4 */ s32 y;
    /* 0x00C8 */ s32 w;
    /* 0x00CC */ u8 pad_00CC[0xB0];
    /* 0x017C */ s16 fixedX;
    /* 0x017E */ s16 fixedY;
    /* 0x0180 */ u8 hasFixedX;
    /* 0x0181 */ u8 hasFixedY;
    /* 0x0182 */ u8 pad_0182[0x1062];
    /* 0x11E4 */ u16 unk_11E4;
} Window;

void func_002E35A0(Window *window, Box *box);

/* Places a window just under another one, with the same width. */
void func_002E3500(Window *window, Window *above) {
    Box box;

    if (above == NULL) {
        return;
    }
    func_002E35A0(above, &box);
    window->x = box.x;
    window->y = box.y + box.h - 10;
    window->w = box.w;
    window->unk_11E4 = above->unk_11E4;
    window->hasFixedX = 1;
    window->fixedX = box.x + 16;
    window->hasFixedY = 1;
    window->fixedY = box.y + box.h;
}
