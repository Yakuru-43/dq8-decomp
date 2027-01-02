// range: 0x2F6570 0x2F6630
#include "common.h"

typedef struct Panel {
    u8 unk_00[0x11B4];
    u8 color;
    u8 prevColor;
} Panel;

/* Palette index of a packed ABGR colour, 12 when it is not in the palette. */
static inline u8 FindColor(u32 abgr) {
    switch (abgr) {
    case 0x80585A5B: return 1;
    case 0x80202020: return 2;
    case 0x8022227F: return 3;
    case 0x80603030: return 4;
    case 0x80487848: return 5;
    case 0x80484848: return 6;
    case 0x80208080: return 7;
    case 0x80326480: return 8;
    case 0x80324B73: return 9;
    case 0x80333366: return 10;
    case 0x800F171F: return 11;
    default: return 12;
    }
}

void func_002F6570(Panel *panel, u32 abgr) {
    panel->color = FindColor(abgr);
    panel->prevColor = panel->color;
}
