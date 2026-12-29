// range: 0x2E2240 0x2E22C0
#include "common.h"

typedef struct Color {
    union {
        u32 word;
        u8 c[4];
    } rgba;
    f32 q;
} Color;

typedef struct Text {
    u8 unk_00[0x88];
    u8 color[4];
} Text;

static inline Color UnpackColor(u32 packed) {
    Color color;

    color.rgba.c[0] = packed & 0xFF;
    color.rgba.c[1] = (packed & 0xFF00) >> 8;
    color.rgba.c[2] = (packed & 0xFF0000) >> 16;
    color.rgba.c[3] = (packed & 0xFF000000) >> 24;
    return color;
}

static inline void SetColor(Text *text, Color color) {
    text->color[0] = color.rgba.c[0];
    text->color[1] = color.rgba.c[1];
    text->color[2] = color.rgba.c[2];
    text->color[3] = color.rgba.c[3];
}

/* Set the text colour from a packed ABGR word. */
void func_002E2240(Text *text, u32 packed) {
    SetColor(text, UnpackColor(packed));
}
