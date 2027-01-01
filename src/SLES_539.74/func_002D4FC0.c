// range: 0x2D4FC0 0x2D5070
// flags: -flag divbyzerocheck
#include "common.h"

typedef struct Sprite {
    u8 unk_00[4];
    s16 width;  /* 0x04 */
    s16 height; /* 0x06 */
    u8 unk_08[4];
    s16 cellWidth;  /* 0x0C */
    s16 cellHeight; /* 0x0E */
    u8 unk_10[4];
    s16 columns; /* 0x14 */
    s16 rows;    /* 0x16 */
} Sprite;

void *func_002D4150(s32, s32);
Sprite *func_002DE300(void *);

/* Sets the size of a part and its cell counts; a negative size is left alone. */
void func_002D4FC0(s32 arg0, s32 arg1, s32 width, s32 height) {
    void *part = func_002D4150(arg0, arg1);
    Sprite *sprite;

    if (part == NULL) {
        return;
    }
    sprite = func_002DE300(part);
    if (sprite == NULL) {
        return;
    }
    if (width > -1) {
        sprite->width = width;
        sprite->columns = width / sprite->cellWidth;
    }
    if (height > -1) {
        sprite->height = height;
        sprite->rows = height / sprite->cellHeight;
    }
}
