// range: 0x1AA160 0x1AA210
#include "common.h"

extern void func_0013B7B0(f32 *dst, f32 *a, f32 *b);
extern void func_0013B7D0(f32 *dst, f32 *a, f32 *b);
extern void func_0010AD00(f32 *dst, f32 *src, f32 divisor);

typedef struct {
    /* 0x00 */ char unk0[0x20];
    /* 0x20 */ f32 target[4];
    /* 0x30 */ s32 frames;
} MoveParam;

typedef struct {
    /* 0x000 */ char unk0[0x9C];
    /* 0x09C */ s32 frame;
    /* 0x0A0 */ char unkA0[0x20];
    /* 0x0C0 */ f32 value[4];
    /* 0x0D0 */ char unkD0[0x70];
    /* 0x140 */ f32 step[4];
} MoveWork;

/* Move the vector at 0xC0 to its target in equal steps; returns 0 once there. */
s32 func_001AA160(MoveParam *param, MoveWork *work) {
    f32 delta[4];

    if (work->frame >= param->frames) {
        *(u128 *)work->value = *(u128 *)param->target;
        work->frame = 0;
        return 0;
    }
    if (work->frame > 0) {
        func_0013B7B0(work->value, work->value, work->step);
        work->value[3] = 1.0f;
    } else {
        func_0013B7D0(delta, param->target, work->value);
        func_0010AD00(work->step, delta, (f32)param->frames);
        work->step[3] = 1.0f;
    }
    work->frame++;
    return 1;
}
