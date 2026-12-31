// range: 0x0047C510 0x0047C5A0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
} Task;

extern u8 D_4217B8[];
extern u8 D_420C30[];
extern char D_00484A50[];

extern s32 func_0047C5A0(void *);
extern s32 func_0047C5B0(void *);
extern void func_00467570(char *format, ...);
extern void func_2903C0(void *, void *, s32, void *, s32, s32);

/* Script command: print two values of D_4217B8, then pass it with the task's value to func_2903C0. */
s32 func_0047C510(void *self, void *actor, Task *task) {
    s32 first = func_0047C5B0(D_4217B8);

    func_00467570(D_00484A50, first, func_0047C5A0(D_4217B8));
    func_2903C0(D_420C30, self, task->unk10, D_4217B8, 1, 0);
    return 0;
}
