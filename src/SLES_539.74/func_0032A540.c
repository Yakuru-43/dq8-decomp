// range: 0x32A540 0x32A570
#include "common.h"

s32 func_0032A540(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = arg1 & 0xFF;
    if (temp_v1 == 15) {
        return 1;
    }
    if (temp_v1 == 8) {
        return 1;
    }
    return temp_v1 == 0;
}
