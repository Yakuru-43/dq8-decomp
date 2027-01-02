// range: 0x46B960 0x46BA10
#include "common.h"

typedef struct {
    u8 unk0[0xA0];
} Frame;

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 id;
    /* 0x04 */ u8 unk4[0x40];
    /* 0x44 */ s16 count;
    /* 0x48 */ Frame *frames;
    /* 0x4C */ s16 hasLast;
    /* 0x50 */ Frame *last;
} Task;

typedef struct {
    /* 0x000 */ u8 unk0[0x260];
    /* 0x260 */ Task *task;
} Owner;

extern void func_0046F790(void *self, s32 id, Frame *frame, s32 last);

/* Play every frame of the pending task at once, then drop the task. */
void func_0046B960(Owner *owner, void *self) {
    Task *task = owner->task;
    s32 i;

    if (task != NULL) {
        for (i = 0; i < task->count; i++) {
            func_0046F790(self, task->id, &task->frames[i], 0);
        }
        if (task->hasLast > 0) {
            func_0046F790(self, task->id, task->last, 1);
        }
    }
    owner->task = NULL;
}
