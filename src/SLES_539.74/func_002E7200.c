// range: 0x2E7200 0x2E72C0
#include "common.h"

#define LINE_MAX 16

typedef struct Glyph {
    u16 code;
    u8 unk_02[6];
} Glyph; /* 0x8 */

typedef struct Text {
    u8 unk_0000[0x114];
    s32 spaces[LINE_MAX];
    u8 unk_0154[0x44];
    Glyph glyphs[0x200];
    s32 glyphCount;
} Text;

/* Counts the 0xFF00 codes of each line; 0xFF03 ends a line, 0xFF01 the text. */
void func_002E7200(Text *text) {
    s32 i;
    s32 count;
    s32 line;

    for (i = 0; i < LINE_MAX; i++) {
        text->spaces[i] = 0;
    }
    count = 0;
    line = 0;
    for (i = 0; i < text->glyphCount; i++) {
        switch (text->glyphs[i].code) {
        case 0xFF00:
            count++;
            break;
        case 0xFF03:
            text->spaces[line] = count + 1;
            count = 0;
            line++;
            break;
        case 0xFF01:
            text->spaces[line] = count + 1;
            return;
        }
    }
    text->spaces[line] = count;
}
