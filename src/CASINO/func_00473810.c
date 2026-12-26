// range: 0x473810 0x473840
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ u8 unk4[0x9C];
} MotionCommand;

s32 func_00474CF0(void *, s32, s32, MotionCommand *);

s32 func_00473810(void *work, s32 index, s32 slot) {
    MotionCommand cmd;

    cmd.type = 9;
    return func_00474CF0(work, index, slot, &cmd);
}
