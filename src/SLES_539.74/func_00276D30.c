// range: 0x276D30 0x276DC0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 file;
    s32 owner;
    s32 sub;
} Work;

typedef struct {
    u8 unk0[0x3B90];
    void *manager;
} System;

System *func_0015F490(void);
void func_0015A490(void *manager, s32 owner, s32 file, s32 arg3);
s32 func_0015A1A0(void *manager, s32 owner, char *name);

/* registers a file for an owner, and the entry inside it when one is named */
void func_00276D30(Work *work, s32 owner, s32 file, char *name) {
    void *manager;

    if (owner == 0) {
        return;
    }
    work->owner = owner;
    manager = func_0015F490()->manager;
    func_0015A490(manager, work->owner, file, 0);
    work->file = file;
    if (name != 0) {
        work->sub = func_0015A1A0(manager, work->owner, name);
    } else {
        work->sub = 0;
    }
}
