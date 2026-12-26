// range: 0x358090 0x3580E0
#include "common.h"

typedef struct {
    u8 pad0[0x16];
    s16 count;
} Work;

extern void DebugPrintf(char *fmt, ...);
extern char D_003D3A40[];

void func_00358090(Work *work, s32 count) {
    if (count == 0) {
        return;
    }
    work->count = count;
    if (work->count >= 15) {
        work->count = 0;
        DebugPrintf(D_003D3A40, work->count);
    }
}
