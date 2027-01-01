// range: 0x1A9EA0 0x1A9F50
#include "common.h"

extern void func_0013B7B0(f32 *dst, f32 *a, f32 *b);
extern void func_0013B7D0(f32 *dst, f32 *a, f32 *b);
extern void func_0010AD00(f32 *dst, f32 *src, f32 divisor);

typedef struct {
    /* 0x00 */ char unk0[0x10];
    /* 0x10 */ f32 target[4];
    /* 0x20 */ char unk20[0x10];
    /* 0x30 */ s32 frames;
} MoveParam;

typedef struct {
    /* 0x000 */ char unk0[0x9C];
    /* 0x09C */ s32 frame;
    /* 0x0A0 */ char unkA0[0x10];
    /* 0x0B0 */ f32 position[4];
    /* 0x0C0 */ char unkC0[0x70];
    /* 0x130 */ f32 step[4];
} MoveWork;

/* Move the position to the target in equal steps; returns 0 once there. */
s32 func_001A9EA0(MoveParam *param, MoveWork *work) {
    f32 delta[4];

    if (work->frame >= param->frames) {
        *(u128 *)work->position = *(u128 *)param->target;
        work->frame = 0;
        return 0;
    }
    if (work->frame > 0) {
        func_0013B7B0(work->position, work->position, work->step);
        work->position[3] = 1.0f;
    } else {
        func_0013B7D0(delta, param->target, work->position);
        func_0010AD00(work->step, delta, (f32)param->frames);
        work->step[3] = 1.0f;
    }
    work->frame++;
    return 1;
}
