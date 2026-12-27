// range: 0x0047A740 0x0047A7A0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 type;
} Task47A740;

extern void *D_003E1BD0;
extern Task47A740 *func_0046E850(void *);
extern void func_0046EBB0(void *, Task47A740 *);

s32 func_0047A740(void *self, void *src) {
    Task47A740 *task;

    if ((task = func_0046E850(D_003E1BD0)) != NULL) {
        func_0046EBB0(src, task);
        task->type = 0xB2;
        return 0;
    }
    return 1;
}
