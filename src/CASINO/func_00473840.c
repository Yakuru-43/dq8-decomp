// range: 0x473840 0x473870
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ u8 unk4[0x2C];
    /* 0x30 */ s32 duration;
    /* 0x34 */ s32 time;
    /* 0x38 */ u8 unk38[0x68];
} MotionCommand;

s32 func_00474CF0(void *, s32, s32, MotionCommand *);

s32 func_00473840(void *work, s32 index, s32 slot, s32 duration) {
    MotionCommand cmd;

    cmd.type = 8;
    cmd.duration = duration;
    cmd.time = 0;
    return func_00474CF0(work, index, slot, &cmd);
}
