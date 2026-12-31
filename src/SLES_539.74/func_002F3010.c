// range: 0x2F3010 0x2F3090
#include "common.h"

typedef struct Glyph {
    u16 code;
    u8 unk_02[6];
} Glyph;

typedef struct TextWindow {
    u8 unk_0000[0x198];
    Glyph glyphs[0x200];
    u8 unk_1198[0xD58];
    s8 field_1EF0;
} TextWindow;

/* Does line `line` of the text hold code 0x19? 0xFF03 ends a line, 0xFF01 the text. */
s32 func_002F3010(TextWindow *window, s32 line) {
    s32 current;
    s32 i;

    if (window->field_1EF0 != 0) {
        return 1;
    }
    current = 0;
    for (i = 0; i < 0x200; i++) {
        s32 code = window->glyphs[i].code;

        if (code == 0xFF01) {
            break;
        }
        if (code == 0xFF03) {
            current++;
            if (line < current) {
                break;
            }
        }
        if (current == line && code == 0x19) {
            return 1;
        }
    }
    return 0;
}
