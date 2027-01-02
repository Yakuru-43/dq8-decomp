// range: 0x46EEC0 0x46EF60
#include "common.h"

typedef struct {
    u8 data[0xA0];
} Frame;

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s16 id;
    /* 0x0E */ u8 padE[0x3E];
    /* 0x4C */ s16 count;
    /* 0x4E */ u8 pad4E[0x2];
    /* 0x50 */ Frame *frames;
} Task;

extern void func_0046F790(void *, void *, Frame *, s32);

void func_0046EEC0(void *self, void *arg1, Task *task) {
    s32 i;

    if (task->id == 0x149 && task->count > 0) {
        for (i = 0; i < task->count; i++) {
            func_0046F790(self, arg1, &task->frames[i], 1);
        }
        task->count = 0;
    }
}
