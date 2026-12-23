// range: 0x13DE80 0x13DEA0
#include "common.h"

/* Bounding box (max, min) of two points. */
void func_0013DE80(f32 *max, f32 *min, f32 *a, f32 *b) {
    s32 i;

    for (i = 0; i < 4; i++) {
        max[i] = (a[i] > b[i]) ? a[i] : b[i];
        min[i] = (a[i] < b[i]) ? a[i] : b[i];
    }
}
