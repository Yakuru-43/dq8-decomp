// range: 0x1452D0 0x145330
#include "common.h"

typedef struct {
    s32 unk0;
    s32 width;
    s32 height;
} Frame;

typedef struct {
    u8 pad0[0x270];
    Frame *frame;
} Screen;

typedef struct {
    s32 top;
    s32 left;
    s32 bottom;
    s32 right;
} Rect;

void func_001452D0(Screen *screen, Rect *rect) {
    Frame *frame = screen->frame;
    s32 halfWidth = frame->width / 2;
    s32 halfHeight = frame->height / 2;

    rect->top = -halfHeight;
    rect->left = -halfWidth;
    rect->bottom = rect->top + frame->height;
    rect->right = rect->left + frame->width;
}
