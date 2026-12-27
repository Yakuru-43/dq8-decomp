// range: 0x00480600 0x00480660
#include "common.h"

extern void *D_003E1BD0;
extern s32 func_0046DCB0(void *, s32);

s32 func_00480600(void) {
    if (func_0046DCB0(D_003E1BD0, 5) > 0) {
        return 2;
    }
    if (func_0046DCB0(D_003E1BD0, 0x81) > 0) {
        return 2;
    }
    if (func_0046DCB0(D_003E1BD0, 0xA0) > 0) {
        return 2;
    }
    return 0;
}
