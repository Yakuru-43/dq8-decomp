// range: 0x1AA810 0x1AA8D0
#include "common.h"

extern void func_0013B720(f32 *dst, f32 *src);
extern void func_0013B7D0(f32 *dst, f32 *a, f32 *b);
extern f32 func_0012A038(f32 y, f32 x);
extern f32 func_0013D340(f32 *a, f32 *b);

typedef struct {
    /* 0x00 */ char unk0[0x10];
    /* 0x10 */ f32 eye[4];
    /* 0x20 */ f32 target[4];
} CameraParam;

typedef struct {
    /* 0x00 */ char unk0[0xB0];
    /* 0xB0 */ f32 eye[4];
    /* 0xC0 */ f32 target[4];
    /* 0xD0 */ f32 angle;
    /* 0xD4 */ f32 height;
    /* 0xD8 */ f32 distance;
} CameraWork;

/* Set the camera target, then derive its angle, height and flat distance to the eye. */
s32 func_001AA810(CameraParam *param, CameraWork *work) {
    f32 delta[4];
    f32 dir[4];
    f32 eye[4];
    f32 target[4];

    *(u128 *)work->target = *(u128 *)param->target;
    func_0013B7D0(delta, work->target, work->eye);
    dir[0] = delta[0];
    dir[1] = 0.0f;
    dir[2] = delta[2];
    dir[3] = 0.0f;
    func_0013B720(dir, dir);
    work->angle = func_0012A038(-dir[0], -dir[2]);
    work->height = work->eye[1] - work->target[1];
    *(u128 *)eye = *(u128 *)work->eye;
    eye[1] = 0.0f;
    *(u128 *)target = *(u128 *)work->target;
    target[1] = 0.0f;
    work->distance = func_0013D340(eye, target);
    return 0;
}
