// range: 0x00475240 0x004752B0
#include "common.h"

typedef struct {
    u8 data[0xA0];
} Frame;

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x48];
    /* 0x50 */ Frame *frames;
    /* 0x54 */ u8 pad54[0x70];
    /* 0xC4 */ s16 delay;
    /* 0xC6 */ s16 frame;
} Task475240;

extern void func_0046F790(void *, s32, Frame *, s32);
extern void func_0046EBA0(Task475240 *);

s32 func_00475240(void *self, Task475240 *task) {
    if (0 < task->delay--) {
        return 0;
    }
    func_0046F790(self, task->unk4, &task->frames[task->frame], 0);
    func_0046EBA0(task);
    return 0;
}
