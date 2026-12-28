// range: 0x465610 0x465680
#include "common.h"

extern void *func_201CD0(void);
extern u32 func_370FA0(void *archive, char *name);
extern s32 func_37AD10(void);
extern s32 func_00465680(void);

extern char D_00478F18[];
extern s16 D_003E1528;

/* Selected position in the D_00478F18 entry; owner 4 adds its rows of 12. */
s32 func_00465610(void) {
    s32 owner;
    s32 pos;

    switch (func_370FA0(func_201CD0(), D_00478F18)) {
    case 0:
        return 0;
    default:
        owner = func_37AD10();
        pos = func_00465680();
        if (owner == 4) {
            pos += D_003E1528 * 12;
        }
        return pos;
    }
}
