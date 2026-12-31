// range: 0x2D62F0 0x2D6390
#include "common.h"

typedef struct Part {
    u8 pad[0x2C];
    void *data;
} Part;

typedef struct Rect {
    u8 pad[0xC];
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} Rect;

Part *func_002D4150(void *list, s32 id);
Rect *func_002DE240(Part *part);
void func_002DE8E0(s16 *x0, s16 *y0, s16 *x1, s16 *y1);

/* Sets the two corners of a part's rectangle, then clamps them. */
s32 func_002D62F0(void *list, s32 id, s32 x0, s32 y0, s32 x1, s32 y1) {
    Part *part = func_002D4150(list, id);
    Rect *rect;

    if (part != NULL && part->data != NULL) {
        rect = func_002DE240(part);
        if (rect == NULL) {
            return 0;
        }
        rect->x0 = x0;
        rect->y0 = y0;
        rect->x1 = x1;
        rect->y1 = y1;
        func_002DE8E0(&rect->x0, &rect->y0, &rect->x1, &rect->y1);
        return 1;
    }
    return 0;
}
