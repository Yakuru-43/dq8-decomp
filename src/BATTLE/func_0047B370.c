// range: 0x0047B370 0x0047B3E0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 pad1[0xC3];
    /* 0xC4 */ s16 id;
    /* 0xC6 */ s16 frame;
    /* 0xC8 */ u8 padC8[0x2C];
    /* 0xF4 */ f32 value;
} Task47B370;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 id;
    /* 0x14 */ s32 frame;
    /* 0x18 */ u8 pad18[0x18];
    /* 0x30 */ f32 value;
} Args;

extern void *D_003E1BD0 __attribute__((section(".sdata")));

extern Task47B370 *func_0046E850(void *);
extern void func_0046EDF0(Task47B370 *);

s32 func_0047B370(void *self, s32 argc, Args *args) {
    Task47B370 *task = func_0046E850(D_003E1BD0);

    if (task == NULL) {
        return 1;
    }
    func_0046EDF0(task);
    task->type = 0x8D;
    task->value = args->value;
    task->id = args->id;
    task->frame = args->frame;
    return 0;
}
