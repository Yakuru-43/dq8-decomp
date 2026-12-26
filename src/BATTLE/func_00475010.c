// range: 0x00475010 0x00475070
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0xBC];
    /* 0xBC */ s32 timer;
} Task475010;

extern void *D_003E1BD0;
extern void func_0046DD50(void *, void *);
extern void func_0046EBA0(Task475010 *);

s32 func_00475010(void *self, Task475010 *task) {
    if (task->timer++ >= 0x1F) {
        func_0046DD50(D_003E1BD0, self);
        func_0046EBA0(task);
        return 0;
    }
    return 0;
}
