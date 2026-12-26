// range: 0x1DC3B0 0x1DC3F0
#include "common.h"

extern char *D_003E0734;

s32 func_001DC3B0(char *arg0, s32 arg1) {
    s32 new_var;
    if (arg1 != 1) {
        return 0;
    }
    new_var = *(s32 *)(*(char **)(D_003E0734 + 8) + 0x60);
    if (*(s32 *)arg0 == 3) {
        *(s32 *)(*(char **)(arg0 + 4) + 4) = new_var;
    }
    return 1;
}
