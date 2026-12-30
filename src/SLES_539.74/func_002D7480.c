// range: 0x2D7480 0x2D7510
#include "common.h"

typedef struct Part {
    s32 id;
    s32 parent;
    u8 pad8[0x18];
    f32 x;
    f32 y;
} Part;

Part *func_002D4150(void *list, s32 id);

/* Adds up the positions of a part and all its parents. */
s32 func_002D7480(void *list, s32 id, f32 *x, f32 *y) {
    Part *part;

    *y = 0.0f;
    *x = 0.0f;
    part = func_002D4150(list, id);
    if (part != NULL) {
        while (part != NULL) {
            *x += part->x;
            *y += part->y;
            part = func_002D4150(list, part->parent);
        }
        return 1;
    }
    return 0;
}
