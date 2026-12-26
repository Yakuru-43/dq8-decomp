// range: 0x2C3080 0x2C30C0
#include "common.h"

extern s8 D_003E1020;
extern s8 D_003E1030;

s32 func_002C3080(void) {
    if (D_003E1030 == 0 || (D_003E1030 == 1 && D_003E1020 == 1)) {
        return 1;
    }
    return 0;
}
