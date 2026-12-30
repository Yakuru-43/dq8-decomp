// range: 0x205300 0x205390
#include "common.h"

extern s32 D_003A5180[][9];

s32 func_002061F0();
s32 func_0036F6D0(s32);
s32 func_00370500(void);

s32 func_00205300(s32 arg0, s32 arg1) {
    s32 result;

    if (func_002061F0() == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return arg0;
    }
    result = func_0036F6D0(arg1);
    if (result != 0) {
        return result;
    }
    return D_003A5180[func_00370500()][arg1];
}
