// range: 0x00477000 0x00477070
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0xBC];
    /* 0xBC */ s32 timer;
    /* 0xC0 */ u8 padC0[0x4];
    /* 0xC4 */ s16 id;
} Task477000;

extern void func_2CA490(void *, s32, s32, s32);
extern void func_0046EBA0(Task477000 *);

s32 func_00477000(void *self, Task477000 *task) {
    s32 id = task->id;

    if (task->timer-- > 0) {
        func_2CA490(self, id, 0, 0);
    } else {
        func_2CA490(self, id, 1, 0);
        func_0046EBA0(task);
    }
    return 0;
}
