// range: 0x20B540 0x20B580
#include "common.h"

typedef struct {
    u8 pad0[0x5878];
    s32 values[16];
    s32 ids[16];
} Work;

s32 func_0020B540(Work *work, s32 id) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (work->ids[i] == id) {
            return work->values[i];
        }
    }
    return -1;
}
