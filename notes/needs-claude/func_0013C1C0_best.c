// range: 0x0013C1C0 0x0013C240
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

/* Rows 0-2 of a rotation matrix from a unit quaternion. */
void func_0013C1C0(Vec4 *m, Vec4 *q) {
    f32 x = q->x;
    f32 y = q->y;
    f32 z = q->z;
    f32 w = q->w;

    m[0].x = 1.0f - 2.0f * (y * y + z * z);
    m[0].y = 2.0f * (x * y + z * w);
    m[0].z = 2.0f * (x * z - y * w);
    m[0].w = 0.0f;
    m[1].x = 2.0f * (x * y - z * w);
    m[1].y = 1.0f - 2.0f * (x * x + z * z);
    m[1].z = 2.0f * (y * z + x * w);
    m[1].w = 0.0f;
    m[2].x = 2.0f * (x * z + y * w);
    m[2].y = 2.0f * (y * z - x * w);
    m[2].z = 1.0f - 2.0f * (x * x + y * y);
    m[2].w = 0.0f;
}
