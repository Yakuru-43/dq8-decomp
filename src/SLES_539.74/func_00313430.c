// range: 0x313430 0x3134A0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Entry;

extern Entry D_00452A60[32];
extern s32 D_00452BE0[4];
extern s32 D_00452BF0[4];
extern s32 D_003E1180;

void func_00313430(void) {
    Entry *entry = D_00452A60;
    s32 i;

    for (i = 0; i < 32; i++) {
        entry->unk0 = 0;
        entry->unk4 = 0;
        entry->unk8 = 0;
        entry++;
    }
    D_003E1180 = 0;
    for (i = 0; i < 4; i++) {
        D_00452BE0[i] = 0;
        D_00452BF0[i] = 0;
    }
}
