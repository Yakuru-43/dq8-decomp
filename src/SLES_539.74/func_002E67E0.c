// range: 0x2E67E0 0x2E6880
#include "common.h"

typedef struct {
    /* 0x0000 */ u8 pad_0000[0x1624];
    /* 0x1624 */ s32 selected;
    /* 0x1628 */ u8 pad_1628[0x11];
    /* 0x1639 */ s8 mode;
    /* 0x163A */ u8 pad_163A[0x16];
    /* 0x1650 */ s32 firstLine;
    /* 0x1654 */ u8 pad_1654[0x130];
    /* 0x1784 */ s8 colors[20];
} Table;

/* Colour of a line: its own one, or the one for the selection mode. */
s32 func_002E67E0(Table *table, s32 index) {
    s32 color;
    s32 selected;

    if (index < table->firstLine) {
        return 0;
    }
    color = table->colors[index];
    if (color >= 0) {
        return color;
    }
    selected = table->selected;
    if (0 > selected) {
        return 0;
    }
    switch (table->mode) {
    case -1:
        return 0;
    case 1:
        return index == selected ? 2 : 0;
    case 2:
        return index == selected ? 0 : 3;
    default:
        return index != selected;
    }
}
