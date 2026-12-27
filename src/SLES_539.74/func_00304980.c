// range: 0x304980 0x3049E0
#include "common.h"

/* arg1 as a percentage of (arg0 + 10), clamped to 0..200. */
s32 func_00304980(s32 arg0, f32 arg1) {
    s32 percent = 100.0f * (arg1 / (arg0 + 10));

    if (percent < 0) {
        percent = 0;
    }
    if (percent > 200) {
        percent = 200;
    }
    return percent;
}
