// range: 0x13DF10 0x13DF60
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

extern void func_0013B720(Vec4 *out, Vec4 *in);

/* out = func_0013B720(in) * scale */
void func_0013DF10(Vec4 *out, Vec4 *in, f32 scale) {
    Vec4 unit;

    func_0013B720(&unit, in);
    out->x = unit.x * scale;
    out->y = unit.y * scale;
    out->z = unit.z * scale;
    out->w = unit.w * scale;
}
