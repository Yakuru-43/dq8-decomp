// range: 0x00474CD0 0x00474D50
#include "common.h"

typedef struct {
    /* 0x00 */ s8 type;
    /* 0x01 */ u8 pad1[0xB7];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ u8 padBC[0x8];
    /* 0xC4 */ s16 unkC4;
    /* 0xC6 */ s16 unkC6;
    /* 0xC8 */ s16 unkC8;
} Task474CD0;

extern void *D_003E1BD0;
extern Task474CD0 *func_0046E850(void *);
extern void func_0046EDF0(Task474CD0 *);

/* Start a type 0x15 task; returns 1 when no task slot is free. */
s32 func_00474CD0(s32 arg0, s32 arg1, s32 arg2) {
    Task474CD0 *task;

    if ((task = func_0046E850(D_003E1BD0)) != NULL) {
        func_0046EDF0(task);
        task->type = 0x15;
        task->unkC4 = arg0;
        task->unkC6 = arg1;
        task->unkC8 = arg2;
        task->unkB8 = task->unkC6;
        return 0;
    }
    return 1;
}
