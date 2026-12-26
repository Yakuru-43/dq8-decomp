// range: 0x181D30 0x181D80
#include "common.h"

typedef struct {
    u8 pad0[0x300];
    s32 unk300;
    s32 unk304;
    s32 unk308;
} Work;

/* One bit for each of the three counters that is above zero. */
s32 func_00181D30(Work *work) {
    s32 flags = 0;

    if (0 < work->unk300) {
        flags |= 1;
    }
    if (0 < work->unk304) {
        flags |= 2;
    }
    if (0 < work->unk308) {
        flags |= 8;
    }
    return flags;
}
