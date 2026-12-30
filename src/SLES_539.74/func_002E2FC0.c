// range: 0x002E2FC0 0x002E3050
#include "common.h"

typedef struct {
    u8 id;
    s8 unk1;
    s8 unk2;
    s8 unk3;
} Entry;

extern Entry D_003ABC50[];

/* Width of a character in one of the two fonts, 0 if the table has none. */
s8 func_002E2FC0(s32 font, u8 id) {
    s32 i;

    for (i = 0; i < 0xB0; i++) {
        if (id == D_003ABC50[i].id) {
            if (font == 1) {
                return D_003ABC50[i].unk1 + 9;
            } else {
                return D_003ABC50[i].unk2 + 9;
            }
        }
    }
    return 0;
}
