// range: 0x32A400 0x32A430
#include "common.h"

s32 func_0032A400(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = arg1 & 0xFF;
    if (temp_v1 == 0x15) {
        return 1;
    } else {
        return temp_v1 == 0;
    }
}
