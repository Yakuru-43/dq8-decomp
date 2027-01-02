// range: 0x2D5170 0x2D5230
#include "common.h"

typedef struct Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

typedef struct Sprite {
    u8 unk_00[0x1C];
    Color color;
} Sprite;

typedef struct Window {
    u8 unk_00[0x19];
    Color color;
} Window;

Sprite *func_002D7760(s32, u32, u32);
Window *func_002D78D0(s32, u32, u32);

s32 func_002D5170(s32 arg0, s32 arg1, s32 arg2, s32 r, s32 g, s32 b, s32 a) {
    u32 index = arg2;
    u32 id = arg1;
    Sprite *sprite;
    Window *window;

    sprite = func_002D7760(arg0, id, index);
    if (sprite != NULL) {
        sprite->color.r = r;
        sprite->color.g = g;
        sprite->color.b = b;
        sprite->color.a = a;
        return 1;
    }
    window = func_002D78D0(arg0, id, index);
    if (window != NULL) {
        window->color.r = r;
        window->color.g = g;
        window->color.b = b;
        window->color.a = a;
        return 1;
    }
    return 0;
}
