// range: 0x13E0A0 0x13E100
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

/* The eight corners of the box (min, max). */
void func_0013E0A0(Vec4 *corners, Vec4 *min, Vec4 *max) {
    corners[0] = *max;
    corners[7] = *min;
    corners[1] = *max;
    corners[1].x = min->x;
    corners[2] = *max;
    corners[2].y = min->y;
    corners[4] = *max;
    corners[4].z = min->z;
    corners[6] = *min;
    corners[6].x = max->x;
    corners[5] = *min;
    corners[5].y = max->y;
    corners[3] = *min;
    corners[3].z = max->z;
}
