// range: 0x35FE00 0x35FE20
#include "common.h"

extern s32 D_00456FC0 __attribute__((section(".data")));

s32 func_0035FE00(void) {
    D_00456FC0--;
    return D_00456FC0;
}
