// range: 0x4737E0 0x473810
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ u8 unk4[0x2C];
    /* 0x30 */ s32 duration;
    /* 0x34 */ s32 time;
    /* 0x38 */ f32 value;
    /* 0x3C */ u8 unk3C[0x64];
} MotionCommand;

s32 func_00474CF0(void *, s32, s32, MotionCommand *);

s32 func_004737E0(void *work, s32 index, s32 slot, s32 duration, f32 value) {
    MotionCommand cmd;

    cmd.type = 12;
    cmd.duration = duration;
    cmd.time = 0;
    cmd.value = value;
    return func_00474CF0(work, index, slot, &cmd);
}
