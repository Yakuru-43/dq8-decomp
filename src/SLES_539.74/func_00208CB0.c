// range: 0x208CB0 0x208D30
#include "common.h"

typedef struct Screen {
    u8 pad0[0x6410];
    s32 font;
} Screen;

void func_00172730(f32 *, f32 *, s32, f32, f32);
void func_001740F0(s32, u16 *, s32, f32, f32);

void func_00208CB0(Screen *screen, s32 index, u16 *text, s32 arg3) {
    f32 x;
    f32 y;

    func_00172730(&x, &y, arg3, 160.0f, 1200.0f);
    func_001740F0(screen->font, &text[index], 0, x, y);
}
