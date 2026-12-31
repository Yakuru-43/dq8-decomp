// range: 0x376FF0 0x377070
#include "common.h"

extern s16 *D_003E14EC;

void *func_0015F490(void);
void func_001419A0(void *, s32, f32);
void func_0022ACB0(s16 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Draws the loaded picture (first halfword: its texture id) over the 512x448 screen. */
void func_00376FF0(void) {
    s16 *picture = D_003E14EC;

    if (picture != NULL) {
        func_001419A0(func_0015F490(), *picture, 1.0f);
        func_0022ACB0(D_003E14EC, 0, 0, 0x200, 0x1C0, 0, 0, 0x200, 0x1C0, 0x80);
    }
}
