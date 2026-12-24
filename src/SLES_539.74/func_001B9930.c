// range: 0x1B9930 0x1B9980
#include "common.h"

extern s32 D_00411E64 __attribute__((section(".data")));

s32 func_001B9930(char *arg0) {
    s32 val;

    if (*(s32 *)arg0 == 1) {
        val = (s32)*(f32 *)(arg0 + 4);
    } else {
        val = *(s32 *)(arg0 + 4);
    }
    if (val >= 0 && val < 0x19) {
        D_00411E64 = val;
        return 1;
    }
    return 0;
}
