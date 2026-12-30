// range: 0x001DE4B0 0x001DE550
#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3;

extern f32 D_003DF538;
extern f32 D_003DF8D0;
extern f32 D_003DF9D8;
extern f32 D_003E0740; /* angle */
void *func_0015F490(void);
f32 func_00129E60(f32);
f32 func_00129BC0(f32);
void func_00145FF0(void *, Vec3 *);
f32 func_0013BCA0(f32);

/* Give an object a vector built from the current angle, then advance the
 * angle by step and wrap it. */
void func_001DE4B0(f32 step) {
    Vec3 v;
    void *obj;
    f32 radius;

    obj = func_0015F490();
    v.x = 0.0f;
    v.y = 10.0f;
    radius = D_003DF8D0 * func_00129E60(D_003E0740);
    v.z = radius * func_00129BC0(D_003E0740);
    func_00145FF0(obj, &v);
    D_003E0740 = func_0013BCA0(D_003E0740 + D_003DF9D8 * (D_003DF538 * step));
}
