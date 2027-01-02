// range: 0x001D1180 0x001D1240
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    /* 0x0000 */ u8 unk_0000[0x6B10];
    /* 0x6B10 */ f32 hour;
} Scene;

extern f32 D_003DF5A4;
extern f32 D_003DF5A8;
extern double D_003DF288;

extern double func_0013A900(f32 value);                     /* float to double */
extern double func_0013AD38(double a, double b);            /* double multiply */
extern f32 func_0013B4B8(double value);                     /* double to float */
extern void func_0013B720(Vec4 *out, Vec4 *in);             /* normalize */

/* Light direction for the scene's hour: after 20:00 the hour counts as the
 * time left until midnight. Returns 0 when arg1 is set. */
s32 func_001D1180(Scene *scene, s32 arg1, Vec4 *out) {
    f32 hour = scene->hour;

    switch (arg1) {
    case 0:
        break;
    default:
        return 0;
    }
    if (hour >= 20.0f) {
        hour = -(hour - 24.0f);
    }
    out->x = D_003DF5A4;
    out->y = func_0013B4B8(func_0013AD38(D_003DF288, func_0013A900(5.0f * (hour / 12.0f))));
    out->z = D_003DF5A8;
    out->w = 0.0f;
    func_0013B720(out, out);
    return 1;
}
