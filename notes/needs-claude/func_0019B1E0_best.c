// range: 0x19B1E0 0x19B240
#include "common.h"

typedef struct {
    /* 0x000 */ s32 active;
    /* 0x004 */ s32 unk4[3];
    /* 0x010 */ u128 position;
    /* 0x020 */ char unk20[0x70];
    /* 0x090 */ char entries[20][0x20];
} Work;

extern void func_00131188(char *, s32, s32);

void func_0019B1E0(Work *work) {
    s32 i;

    work->active = 1;
    work->position = 0;
    for (i = 0; i < 20; i++) {
        func_00131188(work->entries[i], 0, 0x20);
    }
}
