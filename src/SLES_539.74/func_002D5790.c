// range: 0x2D5790 0x2D57D0
#include "common.h"

extern char *func_002D7880(s32, s32, s32);

s32 func_002D5790(s32 arg0, s32 arg1, u64 color, s32 arg3) {
    char *item = func_002D7880(arg0, arg1, arg3);

    if (item != 0) {
        M2C_FIELD(item, s32 *, 0xC) = color;
        return 1;
    }
    return 0;
}
