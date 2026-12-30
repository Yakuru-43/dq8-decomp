// range: 0x2D4C90 0x2D4D20
#include "common.h"

typedef struct Shape {
    u8 unk0[0x10];
    f32 x;
    f32 y;
} Shape;

typedef struct Part {
    u8 unk0[0x2C];
    Shape *shape;
} Part;

extern char D_003CD8B0[];
Part *func_002D4150(void *, s32);
s32 func_002DE490(Part *, s32);
void DebugPrintf(char *, ...);

/* Sets the two floats of a part's shape, if the part is of kind 12. */
void func_002D4C90(void *list, s32 id, f32 x, f32 y) {
    Part *part = func_002D4150(list, id);
    Shape *shape;

    if (part != NULL) {
        if (func_002DE490(part, 12) == 0) {
            return;
        }
    } else {
        DebugPrintf(D_003CD8B0, id);
        return;
    }
    shape = part->shape;
    shape->x = x;
    shape->y = y;
}
