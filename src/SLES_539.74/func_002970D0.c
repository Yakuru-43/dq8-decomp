// range: 0x2970D0 0x297170
#include "common.h"

extern f32 D_003DF40C;

s32 func_00132D38(void);

static inline f32 RandomUnit(void) {
    return (1.0f / 2147483648.0f) * (f32)func_00132D38();
}

/* Random integer between the two bounds, given in any order. */
s32 func_002970D0(s32 min, s32 max) {
    f32 unit;
    f32 range;
    s32 high;

    if (min == max) {
        return min;
    }
    unit = RandomUnit();
    if (min < max) {
        high = max;
    } else {
        high = min;
        min = max;
    }
    range = D_003DF40C + (f32)(high - min);
    range = range * unit;
    return min + (s32)range;
}
