// range: 0x4769B0 0x4769E0
#include "common.h"

typedef struct {
    /* 0x000 */ u8 unk0[0x538];
    /* 0x538 */ s32 serial;
    /* 0x53C */ s32 active;
} BattleEntry;

extern s32 D_003DFEB0 __attribute__((section(".sdata")));

void func_004769B0(BattleEntry *entry, s32 active) {
    entry->active = active;
    if (entry->active != 0) {
        s32 serial = D_003DFEB0++;

        entry->serial = serial;
    }
}
