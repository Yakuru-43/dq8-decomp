// range: 0x2B9220 0x2B9290
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 state;
    char pad14[0x24];
    s32 slots[6];
} Work;

/* Clears the slots and drops the current state. */
void func_002B9220(Work *work) {
    s32 i;

    work->unk4 = 0;
    work->unk8 = 0;
    for (i = 0; i < 6; i++) {
        work->slots[i] = 0;
    }
    switch (work->state) {
    case 1:
        work->unkC = -1;
        work->state = 0;
        break;
    case 2:
        work->unkC = -1;
        work->state = 0;
        break;
    case 0:
        break;
    }
}
