// range: 0x473870 0x473920
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ u8 unk4[0x2C];
    /* 0x30 */ s32 duration;
    /* 0x34 */ u8 unk34[0x3C];
    /* 0x70 */ char name[0x20];
    /* 0x90 */ u8 unk90[0x10];
} MotionCommand;

extern void func_131188(void *, s32, s32);
extern void func_1340C0(char *, char *);
s32 func_00474CF0(void *, s32, s32, MotionCommand *);

s32 func_00473870(void *work, s32 index, s32 slot, char *name, s32 duration) {
    MotionCommand cmd;

    if (index > 31) {
        return 0;
    }
    cmd.type = 7;
    func_131188(cmd.name, 0, sizeof(cmd.name));
    func_1340C0(cmd.name, name);
    cmd.duration = duration;
    return func_00474CF0(work, index, slot, &cmd);
}
