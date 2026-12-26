// range: 0x358AD0 0x358B10
#include "common.h"

typedef struct {
    u8 pad0[4];
    /* 0x4 */ s16 id;
    u8 pad6[0x1E];
} Entry;

s32 func_00358AD0(Entry *entry) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 99; i++, entry++) {
        if (entry->id <= 0) {
            break;
        }
        count++;
    }
    return count;
}
