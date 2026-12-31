// range: 0x0047F960 0x0047F9F0
#include "common.h"

typedef struct {
    u8 pad0[0xD0];
} BattleParam;

typedef struct {
    /* 0x00 */ u8 pad0[4];
    /* 0x04 */ s32 index;
} Actor;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 pad14[0x3C];
    /* 0x50 */ char *name;
} Task;

extern BattleParam D_452500[];

extern s32 func_00472620(char *);
extern void func_310BD0(BattleParam *, s32);

/* Script command: pass the task's value to one of the four party entries of D_452500. */
s32 func_0047F960(void *self, Actor *actor, Task *task) {
    s32 value = task->unk10;
    s32 index = actor->index;

    if (task->name != NULL) {
        s32 found = func_00472620(task->name);
        if (found > 0) {
            index = found;
        }
    }
    if (index < 4) {
        func_310BD0(&D_452500[index], value);
    }
    return 0;
}
