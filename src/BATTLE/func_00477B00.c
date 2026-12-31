// range: 0x477B00 0x477BA0
#include "common.h"

typedef struct Task477B00 {
    /* 0x000 */ u8 pad0[0xB8];
    /* 0x0B8 */ s32 step;
    /* 0x0BC */ s32 timer;
    /* 0x0C0 */ u8 padC0[4];
    /* 0x0C4 */ s16 stepCount;
    /* 0x0C6 */ s16 interval;
    /* 0x0C8 */ u8 padC8[0x58];
    /* 0x120 */ char *name;
} Task477B00;

extern void *D_003E1BD0;
extern void *func_0046E090(void *, char *);
extern void func_1745A0(void *, s32, s32);
extern void func_0046EBA0(Task477B00 *);

/* Restart the named effect every `interval` frames, `stepCount` times. */
s32 func_00477B00(s32 arg0, Task477B00 *task) {
    if (task->timer-- > 0) {
        return 0;
    }
    func_1745A0(func_0046E090(D_003E1BD0, task->name), 0, 0);
    task->timer = task->interval;
    task->step++;
    if (task->stepCount <= task->step) {
        func_0046EBA0(task);
    }
    return 0;
}
