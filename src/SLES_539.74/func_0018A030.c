// range: 0x18A030 0x18A050
#include "common.h"

void func_0018A030(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x69E0) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x69E0) = 0;
    }
}
