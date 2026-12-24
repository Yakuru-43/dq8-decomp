// range: 0x35FDB0 0x35FDE0
#include "common.h"

extern s32 D_00456FC0 __attribute__((section(".data")));
extern s32 D_00456FC4 __attribute__((section(".data")));

/* Move the range back to start at 3, keeping its length. */
void func_0035FDB0(void) {
    D_00456FC4 = D_00456FC4 - D_00456FC0 + 3;
    D_00456FC0 = 3;
}
