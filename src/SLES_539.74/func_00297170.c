// range: 0x297170 0x2971F0
#include "common.h"

s32 func_00132D38(void);

static inline f32 RandomUnit(void) {
    return (1.0f / 2147483648.0f) * (f32)func_00132D38();
}

/* Random float between min and max. */
f32 func_00297170(f32 min, f32 max) {
    if (min == max) {
        return min;
    }
    return min + (max - min) * RandomUnit();
}
