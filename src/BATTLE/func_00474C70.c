// range: 0x00474C70 0x00474CD0
#include "common.h"

typedef struct {
    /* 0x00 */ s8 type;
    /* 0x01 */ u8 pad1[0xC3];
    /* 0xC4 */ s16 unkC4;
    /* 0xC6 */ s16 unkC6;
} Task474C70;

extern void *D_003E1BD0;
extern Task474C70 *func_0046E850(void *);
extern void func_0046EDF0(Task474C70 *);

s32 func_00474C70(s32 id) {
    Task474C70 *task;

    if ((task = func_0046E850(D_003E1BD0)) != NULL) {
        func_0046EDF0(task);
        task->type = 0x19;
        task->unkC4 = id;
        task->unkC6 = 0;
        return 0;
    }
    return 1;
}
