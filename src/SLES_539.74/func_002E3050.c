// range: 0x2E3050 0x2E30D0
#include "common.h"

typedef struct {
    u8 id;
    s8 unk1;
    s8 unk2;
    s8 unk3;
} Entry;

extern Entry D_003ABC50[];

/* Character for a glyph code: the control codes first, then the table. */
s32 func_002E3050(s32 code) {
    s32 index;

    if (code == 0 || (code & 0xFFFF) == 0xFF02) {
        return ' ';
    }
    index = code & 0xFFFF;
    if (index == 0xFF00) {
        return '\n';
    }
    if (index == 0xFD22) {
        return '*';
    }
    if (0 < index && index < 0xB0) {
        return D_003ABC50[index].id;
    }
    return 0;
}
