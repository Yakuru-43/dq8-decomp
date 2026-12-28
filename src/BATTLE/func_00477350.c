// range: 0x00477350 0x004773C0
#include "common.h"

typedef struct {
    /* 0x000 */ u8 pad0[0xC4];
    /* 0x0C4 */ s16 id;
    /* 0x0C6 */ u8 padC6[0x6E];
    /* 0x134 */ s32 value;
} Task477350;

extern u8 D_420C30[];

extern s32 func_17A620(void *);
extern void func_2903C0(void *, void *, s32, s32, s32, s32);
extern void func_0046EBA0(Task477350 *);

s32 func_00477350(void *self, Task477350 *task) {
    if (func_17A620(self) != 0) {
        return 1;
    }
    func_2903C0(D_420C30, self, task->id, task->value, 0, 0);
    func_0046EBA0(task);
    return 0;
}
