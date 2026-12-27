// range: 0x0045FB90 0x0045FBF0
#include "common.h"

typedef struct Color {
    s32 r;
    s32 g;
    s32 b;
    s32 a;
} Color;

typedef struct ColorPair {
    u8 unk0[0x20];
    Color from;
    Color to;
} ColorPair;

extern void func_0045FBF0(Color *color, s32 r, s32 g, s32 b, s32 a);

ColorPair *func_0045FB90(ColorPair *self) {
    func_0045FBF0(&self->from, 0x80, 0x80, 0x80, 0x80);
    func_0045FBF0(&self->to, 0x80, 0x80, 0x80, 0x80);
    return self;
}
