// range: 0x00473430 0x00473490
#include "common.h"

typedef struct {
    /* 0x00 */ s8 type;
    /* 0x01 */ u8 pad1[0xBB];
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ u8 padC0[0x4];
    /* 0xC4 */ s16 unkC4;
} Task473430;

extern void *D_003E1BD0;
extern Task473430 *func_0046E850(void *);
extern void func_0046EDF0(Task473430 *);

void func_00473430(s32 id, s32 value) {
    Task473430 *task;

    if ((task = func_0046E850(D_003E1BD0)) != NULL) {
        func_0046EDF0(task);
        task->type = 0x62;
        task->unkC4 = id;
        task->unkBC = value;
    }
}
