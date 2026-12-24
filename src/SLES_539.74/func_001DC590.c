// range: 0x1DC590 0x1DC5D0
#include "common.h"

extern char *D_003E0734;

s32 func_001DC590(char *arg0) {
    f32 val;

    val = *(f32 *)(*(char **)(D_003E0734 + 4) + 0x6B10);
    if (*(s32 *)arg0 == 3) {
        *(f32 *)(*(char **)(arg0 + 4) + 4) = val;
    }
    return 1;
}
