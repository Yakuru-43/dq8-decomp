// range: 0x1A8DE0 0x1A8EA0
#include "common.h"

extern void func_0013B790(f32 *dst, f32 *src, f32 scale);
extern void func_0013B7B0(f32 *dst, f32 *a, f32 *b);

typedef struct {
    /* 0x00 */ char unk0[0x30];
    /* 0x30 */ f32 damping;
    /* 0x34 */ s32 frames;
} DampParam;

typedef struct {
    /* 0x000 */ char unk0[0x9C];
    /* 0x09C */ s32 frame;
    /* 0x0A0 */ char unkA0[0x10];
    /* 0x0B0 */ f32 eye[4];
    /* 0x0C0 */ f32 target[4];
    /* 0x0D0 */ char unkD0[0xE0];
    /* 0x1B0 */ f32 eyeSpeed[4];
    /* 0x1C0 */ f32 targetSpeed[4];
} CameraWork;

/* Move both camera points by their speeds, damped every frame; returns 0 at the end. */
s32 func_001A8DE0(DampParam *param, CameraWork *work) {
    if (work->frame > 0) {
        if (work->frame >= param->frames) {
            work->frame = 0;
            *(u128 *)work->eyeSpeed = 0;
            *(u128 *)work->targetSpeed = 0;
            return 0;
        }
    } else {
        work->frame++;
        return 1;
    }
    func_0013B790(work->eyeSpeed, work->eyeSpeed, param->damping);
    func_0013B790(work->targetSpeed, work->targetSpeed, param->damping);
    func_0013B7B0(work->eye, work->eye, work->eyeSpeed);
    func_0013B7B0(work->target, work->target, work->targetSpeed);
    work->frame++;
    return 1;
}
