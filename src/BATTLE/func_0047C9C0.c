// range: 0x0047C9C0 0x0047CA30
#include "common.h"

typedef struct {
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 pad1[0xB7];
    /* 0xB8 */ s32 frame;
    /* 0xBC */ s32 duration;
} Task47C9C0;

extern s32 D_00421A0C __attribute__((section(".data")));
extern void *D_003E1BD0 __attribute__((section(".sdata")));

extern Task47C9C0 *func_0046E850(void *);
extern void func_0046EDF0(Task47C9C0 *);

s32 func_0047C9C0(void) {
    Task47C9C0 *task;

    if (D_00421A0C == 0) {
        return 1;
    }
    if ((task = func_0046E850(D_003E1BD0)) != NULL) {
        func_0046EDF0(task);
        task->type = 0x6A;
        task->duration = 0x23;
        task->frame = 0;
        return 1;
    }
    return 1;
}
