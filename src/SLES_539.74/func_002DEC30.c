// range: 0x2DEC30 0x2DECC0
#include "common.h"

typedef struct TextStyle {
    u8 text[0x80];
    u8 unk80;
    u8 pad81[7];
    u8 color[4];
    u8 pad8C[4];
    s32 unk90;
    s32 x;
    s32 y;
    s32 width;
    s32 height;
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    u8 unkB8;
    u8 unkB9;
    u8 unkBA;
} TextStyle;

void func_00131188(void *dst, s32 value, s32 size); /* memset */

/* Resets a text and its style to the defaults. */
void func_002DEC30(TextStyle *style) {
    func_00131188(style->text, 0, 0x80);
    style->unk80 = 3;
    style->color[0] = 0x80;
    style->color[1] = 0x80;
    style->color[2] = 0x80;
    style->color[3] = 0x80;
    style->unk90 = 0x80;
    style->y = 0;
    style->x = 0;
    style->width = 0x11;
    style->height = 0x1A;
    style->unkA4 = 0;
    style->unkA5 = 0;
    style->unkA6 = 0;
    style->unkA8 = 0;
    style->unkAC = 0;
    style->unkB0 = 0;
    style->unkB4 = 0;
    style->unkB8 = 0;
    style->unkB9 = 0;
    style->unkBA = 0;
}
