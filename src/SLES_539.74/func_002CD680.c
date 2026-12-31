// range: 0x2CD680 0x2CD710
#include "common.h"

extern char D_00421AD0[];
void *func_00359CF0(char *, s32);
s32 func_0035E590(void *);

/* Whether the entries of two keys are of the same kind. */
s32 func_002CD680(s32 keyA, s32 keyB) {
    void *a = func_00359CF0(D_00421AD0, keyA);
    void *b = func_00359CF0(D_00421AD0, keyB);

    if (a != NULL) {
        if (b != NULL) {
            if (func_0035E590(a) == func_0035E590(b)) {
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
