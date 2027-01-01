// range: 0x2225E0 0x222690
#include "common.h"

typedef struct {
    /* 0x0000 */ u8 pad0[0xF8];
    /* 0x00F8 */ s32 unkF8;
    /* 0x00FC */ s32 unkFC;
    /* 0x0100 */ u8 pad100[0x82];
    /* 0x0182 */ s16 unk182;
    /* 0x0184 */ s16 unk184;
    /* 0x0186 */ u8 pad186[0x104E];
    /* 0x11D4 */ u8 unk11D4;
    /* 0x11D5 */ u8 pad11D5[0x43C];
    /* 0x1611 */ u8 unk1611;
} Window;

void func_002F6650(Window *);
void func_002F0BB0(Window *, s16);
void func_00222690(Window *);
void func_002E4DA0(Window *);
void func_002223F0(Window *, s32, s32, s32, s32);
void func_002E4D20(Window *, s32);
void func_002F7540(Window *, f32);
void func_00212D20(Window *, s32);
void func_00212D30(Window *, s32);
s32 func_00222EF0(void);

/* Resets a window to its defaults. */
void func_002225E0(Window *window) {
    func_002F6650(window);
    func_002F0BB0(window, 0);
    func_00222690(window);
    func_002E4DA0(window);
    window->unk182 = -10;
    window->unk184 = -10;
    func_002223F0(window, 0, 0, 0, 0);
    func_002E4D20(window, -1);
    window->unk1611 = 0;
    func_002F7540(window, 0.0f);
    window->unk11D4 = 0;
    func_00212D20(window, 0);
    func_00212D30(window, 5);
    window->unkF8 = func_00222EF0();
    window->unkFC = 0x18;
}
