// range: 0x32A700 0x32A730
#include "common.h"

s32 func_0032A700(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = arg1 & 0xFF;
    if (temp_v1 == 3) {
        return 1;
    }
    if (temp_v1 == 1) {
        return 1;
    }
    return temp_v1 == 0;
}
