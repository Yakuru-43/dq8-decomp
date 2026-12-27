// range: 0x47B500 0x47B550
#include "common.h"

typedef struct {
    /* 0x0000 */ u8 pad0[0x2D1C];
    /* 0x2D1C */ s32 mode;
    /* 0x2D20 */ u8 pad2D20[0x120];
    /* 0x2E40 */ s32 step;
} Work;

extern Work *D_003E1BD0 __attribute__((section(".sdata")));

s32 func_0047F330(void *self, s32 argc, void *args);

s32 func_0047B500(void *self, s32 argc, void *args) {
    Work *work = D_003E1BD0;

    if (work->mode == 1) {
        work->step++;
    }
    func_0047F330(self, argc, args);
    return 0;
}
