// range: 0x46BE80 0x46BEC0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s16 count;
    s16 unkA;
} MenuEntry;

extern MenuEntry D_00479D40[64];

/* Sum of the counts of all 64 entries. */
s32 func_0046BE80(void) {
    s32 total = 0;
    s32 i;

    for (i = 0; i < 64; i++) {
        total += D_00479D40[i].count;
    }
    return total;
}
