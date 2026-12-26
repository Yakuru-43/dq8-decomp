// range: 0x13E040 0x13E080
#include "common.h"

/* Is the point inside the box (max, min)? The original tests the VU0 sticky sign flag. */
s32 func_0013E040(f32 *point, f32 *max, f32 *min) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (max[i] - point[i] < 0.0f || point[i] - min[i] < 0.0f) {
            return 0;
        }
    }
    return 1;
}
