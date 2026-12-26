// range: 0x13DDF0 0x13DE10
#include "common.h"

/* Grows the bounding box (max, min) to contain point. */
void func_0013DDF0(f32 *max, f32 *min, f32 *point) {
    s32 i;

    for (i = 0; i < 4; i++) {
        max[i] = (max[i] > point[i]) ? max[i] : point[i];
        min[i] = (min[i] < point[i]) ? min[i] : point[i];
    }
}
