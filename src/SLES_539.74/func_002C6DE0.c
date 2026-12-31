// range: 0x2C6DE0 0x2C6E80
#include "common.h"

typedef struct {
    u8 data[0x24];
    s8 mode;                        /* 0x24 */
} Part;

extern s32 func_00151B40(s32 obj);
extern s32 func_001339E0(char *out, char *format, ...);
extern Part *func_0014A490(s32 model, char *name);
extern char D_003CD4C0[];

/* Set the mode of the 16 numbered parts of an object's model: 1 for `on` == 1, else 2. */
void func_002C6DE0(s32 obj, s32 on) {
    char name[0x50];
    s32 model;
    s32 i;

    if (obj == 0) {
        return;
    }
    model = func_00151B40(obj);
    for (i = 0; i < 16; i++) {
        Part *part;

        func_001339E0(name, D_003CD4C0, i);
        part = func_0014A490(model, name);
        if (part != NULL) {
            if (on == 1) {
                part->mode = 1;
            } else {
                part->mode = 2;
            }
        }
    }
}
