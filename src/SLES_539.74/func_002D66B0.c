// range: 0x002D66B0 0x002D6710
#include "common.h"

extern s16 *func_002D7880(void *obj, s32 arg1, s32 arg2);

/* Set the x/y pair of an entry; values below -998 leave the field alone. */
s32 func_002D66B0(void *obj, s32 arg1, s32 arg2, s32 x, s32 y) {
    s16 *pos = func_002D7880(obj, arg1, arg2);

    if (pos == NULL) {
        return 0;
    }
    if (x >= -998) {
        pos[0] = x;
    }
    if (y >= -998) {
        pos[1] = y;
    }
    return 1;
}
