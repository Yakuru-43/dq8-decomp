// range: 0x1F89D0 0x1F8A50
#include "common.h"

typedef union {
    u128 q;
    f32 f[4];
} Vec4;

typedef struct {
    /* 0x00 */ char pad_00[0xA8];
    /* 0xA8 */ s32 hasSphere;
    /* 0xAC */ char pad_AC[0x24];
    /* 0xD0 */ Vec4 sphere; /* centre, radius in w */
} Model;

void func_001E9A30(Model *, Vec4 *);
void func_0013C680(Vec4 *, Vec4 *, Vec4 *);

/* World-space bounding sphere of a model. */
s32 func_001F89D0(Model *model, Vec4 *out) {
    Vec4 mtx[4];
    Vec4 center;
    f32 radius;

    if (model->hasSphere == 0) {
        return 0;
    }
    func_001E9A30(model, mtx);
    center.q = model->sphere.q;
    radius = model->sphere.f[3];
    center.f[3] = 1.0f;
    func_0013C680(out, mtx, &center);
    out->f[3] = radius;
    return model->hasSphere;
}
