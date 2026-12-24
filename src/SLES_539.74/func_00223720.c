// range: 0x223720 0x223770
#include "common.h"

extern s8 D_00415A40[];
extern s32 D_003E087C;

s32 func_0021FD40(s8 *arg0);

s32 func_00223720(void) {
    s32 state = func_0021FD40(D_00415A40);

    if (state == 1) {
        return 0;
    }
    if (state == 2 && D_003E087C == 0) {
        return 1;
    }
    return -1;
}
