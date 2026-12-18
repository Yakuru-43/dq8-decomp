// range: 0x001C28A0 0x001C28B0
#include "common.h"

extern s32 D_00411D78 __attribute__((section(".data")));

s32 func_001C28A0(void) {
    D_00411D78 = 1;
    return 1;
}
