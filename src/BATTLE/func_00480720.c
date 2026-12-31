// range: 0x00480720 0x004807B0
#include "common.h"

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 id;
} Target;

typedef struct {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ Target target;
} Actor;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0x3C];
    /* 0x50 */ char *name;
} Task;

extern u8 D_421AD0[];

extern s32 func_00472620(char *);
extern s32 *func_359CF0(void *, s32);
extern void func_00473BF0(void *, Target *, s32, s32, s32);

/* Script command: look up the named entry and pass its value to func_00473BF0; returns 1 if there is none. */
s32 func_00480720(void *self, Actor *actor, Task *task) {
    s32 id = func_00472620(task->name);
    s32 *entry;

    if (id < 0) {
        return 1;
    }
    entry = func_359CF0(D_421AD0, id);
    if (entry == NULL) {
        return 1;
    }
    func_00473BF0(self, &actor->target, *entry, task->unk10, id);
    return 0;
}
