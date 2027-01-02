// range: 0x2D5FF0 0x2D60B0
#include "common.h"

typedef struct Sprite {
    u8 unk_00[8];
    s16 x;
    s16 y;
    u8 unk_0C[0x14];
} Sprite; /* 0x20 */

typedef struct Part {
    u8 unk_00[0x2C];
    void *data;
} Part;

Part *func_002D4150(s32, s32);
Sprite *func_002D7760(s32, s32, s32);
Sprite *func_002DE450(Part *);

void func_002D5FF0(s32 arg0, s32 arg1, s32 index, s32 x, s32 y) {
    Part *part;
    Sprite *sprite;
    Sprite *sprites;

    part = func_002D4150(arg0, arg1);
    if (part == NULL) {
        return;
    }
    if (part->data != NULL) {
        sprite = func_002D7760(arg0, arg1, index);
        if (sprite != NULL) {
            sprite->x = x;
            sprite->y = y;
            return;
        }
        sprites = func_002DE450(part);
        if (sprites == NULL) {
            return;
        }
        sprites += index;
        sprites->x = x;
        sprites->y = y;
    }
}
