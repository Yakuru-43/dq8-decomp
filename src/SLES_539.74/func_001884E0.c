// range: 0x1884E0 0x188510
#include "common.h"

void func_001884E0(char *arg0, s32 arg1) {
    s32 value = *(s8 *)(arg0 + 0x5365) + arg1;

    if (value < 0) {
        value = 0;
    }
    if (value > 10) {
        value = 10;
    }
    *(s8 *)(arg0 + 0x5365) = value;
}
