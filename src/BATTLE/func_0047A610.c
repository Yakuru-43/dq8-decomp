// range: 0x0047A610 0x0047A690
#include "common.h"

typedef struct {
    /* 0x0 */ u8 type;
    /* 0x1 */ u8 pad1[0x3];
    /* 0x4 */ s32 owner;
} Task47A610;

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 id;
} Owner47A610;

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 sound;
} Args47A610;

extern void *D_003E1BD0;
extern Task47A610 *func_0046E850(void *);
extern void func_0046EDF0(Task47A610 *);
extern void func_38A600(s32, s32);

/* Script command: start a sound task for the owner; returns 1 when no task slot is free. */
s32 func_0047A610(s32 arg0, Owner47A610 *owner, Args47A610 *args) {
    Task47A610 *task;
    s32 sound;

    task = func_0046E850(D_003E1BD0);
    if (task == NULL) {
        return 1;
    }
    func_0046EDF0(task);
    task->type = 0xA8;
    task->owner = owner->id;
    sound = -1;
    if (args->type == 1) {
        sound = args->sound;
    }
    func_38A600(task->owner, sound);
    return 0;
}
