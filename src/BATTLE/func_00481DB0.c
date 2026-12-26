// range: 0x00481DB0 0x00481E10
#include "common.h"

typedef struct {
    /* 0x00 */ u8 type;
} Task481DB0;

typedef struct {
    /* 0x00 */ u8 pad0[0x98];
    /* 0x98 */ u8 active;
} Source;

extern void *D_003E1BD0;
extern Task481DB0 *func_0046E850(void *);
extern void func_0046EBB0(Source *, Task481DB0 *);

s32 func_00481DB0(void *self, Source *src) {
    Task481DB0 *task;

    if ((task = func_0046E850(D_003E1BD0)) != NULL) {
        func_0046EBB0(src, task);
        task->type = 0;
        src->active = 0;
        return 0;
    }
    return 1;
}
