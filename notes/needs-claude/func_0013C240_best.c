// range: 0x13C240 0x13C270
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

extern void func_0013C1C0(Vec4 *matrix, Vec4 *quat);

/* Rotation matrix from a quaternion, with the translation row cleared. */
void func_0013C240(Vec4 *matrix, Vec4 *quat) {
    func_0013C1C0(matrix, quat);
    matrix[3].x = 0.0f;
    matrix[3].y = 0.0f;
    matrix[3].z = 0.0f;
    matrix[3].w = 1.0f;
}
