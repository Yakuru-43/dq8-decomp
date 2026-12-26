// range: 0x1B5530 0x1B5570
#include "common.h"

extern s32 D_003E0664;

s32 func_001B5530(char *arg0) {
    s32 result;
    s32 *base;

    if (*(s32 *)arg0 == 1) {
        result = (s32) *(float *)(arg0 + 4);
    } else {
        result = *(s32 *)(arg0 + 4);
    }
    base = (s32 *)D_003E0664;
    if (base[0x5398 / 4] != result) {
        base[0x53A0 / 4] = base[0x5398 / 4];
    }
    base[0x5398 / 4] = result;
    return 1;
}
