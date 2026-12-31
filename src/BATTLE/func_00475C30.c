// range: 0x00475C30 0x00475CC0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0xB8];
    /* 0xB8 */ s32 count;
    /* 0xBC */ s32 delay;
    /* 0xC0 */ u8 padC0[0x4];
    /* 0xC4 */ s16 motion;
    /* 0xC6 */ s16 interval;
    /* 0xC8 */ s16 repeat;
    /* 0xCA */ u8 padCA[0x56];
    /* 0x120 */ char *name;
} Task475C30;

extern void *D_003E1BD0;
extern void *func_0046E090(void *, char *);
extern void func_1745A0(void *, s32, s32);
extern void func_0046EBA0(Task475C30 *);

/* Restart the actor's motion every `interval` frames, `repeat` times. */
s32 func_00475C30(void *self, Task475C30 *task) {
    if (task->delay-- > 0) {
        return 0;
    }
    func_1745A0(func_0046E090(D_003E1BD0, task->name), task->motion, 0);
    if (++task->count < task->repeat) {
        task->delay = task->interval;
        return 0;
    }
    func_0046EBA0(task);
    return 0;
}
