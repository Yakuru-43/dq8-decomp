// range: 0x264630 0x264680
#include "common.h"

typedef struct {
    s16 id;
    s16 unk2;
    s16 unk4;
    char unk6[0x2A];
} Work;

#define WORK_COUNT 1

extern void func_00131188(void *, s32, s32);
extern s8 D_003E0D00;
extern Work D_0041E570[WORK_COUNT] __attribute__((section(".data")));

void func_00264630(void) {
    Work *work;
    s32 i;

    D_003E0D00 = -1;
    work = D_0041E570;
    for (i = 0; i < WORK_COUNT; i++, work++) {
        func_00131188(work, 0, sizeof(Work));
        work->id = -1;
        work->unk4 = 0x4B;
    }
}
