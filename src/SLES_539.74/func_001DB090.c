// range: 0x1DB090 0x1DB120
#include "common.h"

extern char D_003C6938[];
extern char D_003C6940[];

s32 func_00192170(void);
s32 func_0018F130(char *name);

/* Picks a distance depending on the current map; 0 when it is neither one. */
s32 func_001DB090(f32 *out) {
    if (func_00192170() == func_0018F130(D_003C6938)) {
        *out = 600.0f;
        return 1;
    }
    if (func_00192170() == func_0018F130(D_003C6940)) {
        *out = 200.0f;
        return 1;
    }
    return 0;
}
