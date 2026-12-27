// range: 0x2C02D0 0x2C0330
#include "common.h"

s32 func_002C02D0(s32 index, s32 *out) {
    s32 count;
    s32 base;

    count = 1;
    out[0] = index;
    if (0 <= index && index < 4) {
        base = index * 3;
        out[1] = base + 8;
        out[2] = base + 9;
        out[3] = base + 10;
        count = 4;
    } else {
        out[0] = index;
    }
    return count;
}
