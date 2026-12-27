// range: 0x473790 0x4737E0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ u8 unk4[0x2C];
    /* 0x30 */ s32 duration;
    /* 0x34 */ s32 time;
    /* 0x38 */ f32 x;
    /* 0x3C */ f32 y;
    /* 0x40 */ f32 z;
    /* 0x44 */ u8 unk44[0x5C];
} MotionCommand;

s32 func_00474CF0(void *, s32, s32, MotionCommand *);

s32 func_00473790(void *work, s32 index, s32 slot, f32 *pos, s32 duration) {
    MotionCommand cmd;

    cmd.type = 14;
    cmd.duration = duration;
    cmd.time = 0;
    cmd.x = pos[0];
    cmd.y = pos[1];
    cmd.z = pos[2];
    return func_00474CF0(work, index, slot, &cmd);
}
