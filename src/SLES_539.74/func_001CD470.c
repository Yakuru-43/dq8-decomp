// range: 0x1CD470 0x1CD4B0
#include "common.h"

extern s32 D_00415908 __attribute__((section(".data")));

s32 func_001CD470(char *arg0, s32 arg1) {
    s32 val;

    if (arg1 != 1) {
        return 0;
    }
    val = D_00415908;
    if (*(s32 *)arg0 == 3) {
        *(s32 *)(*(char **)(arg0 + 4) + 4) = val;
    }
    return 1;
}
