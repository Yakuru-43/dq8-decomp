// range: 0x2C6D30 0x2C6DE0
#include "common.h"

typedef struct {
    u8 data[0x24];
    s8 mode;                        /* 0x24 */
} Part;

extern s32 func_00181420(void);
extern s32 func_00203940(s32 work, s32 id, s32 arg2);
extern char *func_0016D5B0(s32 obj, s32 id);
extern char *func_00151B40(char *item);
extern Part *func_0014A490(char *model, char *name);
extern char D_003CD4B8[];

/* In state 0x1C, set the mode of one named part of item 0x11's model: 1 for `on` == 1, else 2. */
void func_002C6D30(s32 obj, s32 on) {
    char *item;
    char *model;
    Part *part;

    if (func_00203940(func_00181420(), 3, 0) != 0x1C) {
        return;
    }
    item = func_0016D5B0(obj, 0x11);
    if (item == NULL) {
        return;
    }
    model = func_00151B40(item);
    if (model == NULL) {
        return;
    }
    part = func_0014A490(model, D_003CD4B8);
    if (part == NULL) {
        return;
    }
    if (on == 1) {
        part->mode = 1;
    } else {
        part->mode = 2;
    }
}
