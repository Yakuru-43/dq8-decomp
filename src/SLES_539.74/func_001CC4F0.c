// range: 0x1CC4F0 0x1CC500
#include "common.h"

extern s32 D_00411E6C __attribute__((section(".data")));

s32 func_001CC4F0(void) {
    D_00411E6C = 1;
    return 1;
}
