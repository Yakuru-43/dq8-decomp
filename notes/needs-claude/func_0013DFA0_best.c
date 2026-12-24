// range: 0x13DFA0 0x13DFF0
#include "common.h"

/* 1 when lo2 >= lo1 and hi1 >= hi2 on x, y and z: box 1 contains box 2. */
s32 func_0013DFA0(f32 *lo1, f32 *hi1, f32 *lo2, f32 *hi2) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (lo2[i] - lo1[i] < 0.0f || hi1[i] - hi2[i] < 0.0f) {
            return 0;
        }
    }
    return 1;
}
