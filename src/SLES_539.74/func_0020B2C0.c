// range: 0x20B2C0 0x20B300
#include "common.h"

typedef struct {
    u8 pad0[0x5878];
    s32 values[16];
    s32 ids[16];
} Work;

s32 func_0020B2C0(Work *work, s32 id) {
    s32 i;

    if (id < 0) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (work->ids[i] == id) {
            return 0;
        }
    }
    return 1;
}
