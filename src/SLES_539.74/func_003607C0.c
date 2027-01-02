// range: 0x3607C0 0x360860
#include "common.h"

typedef struct {
    s32 unk0;
    s32 count;
    s32 ids[82];
    s32 unk150;
    s32 unk154;
    u8 pad158[0x17C4 - 0x158];
    s32 handles[82];
} Work;

extern s32 func_002AFC80(s32 arg0, s32 id);
extern s32 func_002ADC50(void *table, s32 *ids, s32 count);
extern void DebugPrintf(char *format, ...);
extern char D_0042EA48[] __attribute__((section(".data")));
extern char D_003D4270[] __attribute__((section(".data")));
extern Work D_00456E70 __attribute__((section(".data")));

void func_003607C0(s32 arg0) {
    Work *work = &D_00456E70;
    s32 i;
    s32 result;

    for (i = 0; i < work->count; i++) {
        work->handles[i] = func_002AFC80(arg0, work->ids[i]);
    }
    result = func_002ADC50(D_0042EA48, work->ids, work->count);
    work->unk150 = result;
    work->unk154 = result;
    DebugPrintf(D_003D4270, result);
}
