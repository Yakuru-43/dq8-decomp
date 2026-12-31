// range: 0x004738A0 0x00473920
#include "common.h"

typedef struct {
    /* 0x000 */ s8 type;
    /* 0x001 */ u8 pad1[0xB7];
    /* 0x0B8 */ s32 unkB8;
    /* 0x0BC */ s32 unkBC;
    /* 0x0C0 */ u8 padC0[0x4];
    /* 0x0C4 */ s16 unkC4;
    /* 0x0C6 */ s16 unkC6;
    /* 0x0C8 */ u8 padC8[0x58];
    /* 0x120 */ s32 unk120;
} Task4738A0;

extern void *D_003E1BD0;
extern Task4738A0 *func_0046E850(void *);
extern void func_0046EDF0(Task4738A0 *);

/* Start a type 0x2D task; returns 1 when no task slot is free. */
s32 func_004738A0(s32 arg0, s32 arg1, s32 arg2) {
    Task4738A0 *task;

    if ((task = func_0046E850(D_003E1BD0)) != NULL) {
        func_0046EDF0(task);
        task->type = 0x2D;
        task->unk120 = arg0;
        task->unkC4 = arg1;
        task->unkC6 = arg2;
        task->unkBC = 0;
        task->unkB8 = 0;
        return 0;
    }
    return 1;
}
