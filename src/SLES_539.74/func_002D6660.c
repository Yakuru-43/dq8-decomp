// range: 0x2D6660 0x2D66B0
#include "common.h"

s16 *func_002D7880(s32, s32, s32);

s32 func_002D6660(s32 arg0, s32 arg1, s32 arg2, s32 *outX, s32 *outY) {
    s16 *item = func_002D7880(arg0, arg1, arg2);

    if (item == 0) {
        return 0;
    }
    *outX = item[0];
    *outY = item[1];
    return 1;
}
