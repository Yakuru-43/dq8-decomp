// range: 0x2096E0 0x209760
#include "common.h"

typedef struct Slots {
    u8 pad0[0x5F78];
    s32 ids[4];
    s32 used[4];
} Slots;

s32 func_002096E0(Slots *slots, s32 id) {
    s32 i;
    s32 j;

    if (id < 0) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        if (id == slots->ids[i]) {
            slots->used[i] = 1;
            return 1;
        }
    }
    for (j = 0; j < 4; j++) {
        if (slots->ids[j] < 0) {
            slots->ids[j] = id;
            slots->used[j] = 1;
            return 0;
        }
    }
    return -1;
}
