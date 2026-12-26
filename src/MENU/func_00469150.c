// range: 0x469150 0x469190
#include "common.h"

typedef struct {
    s16 unk0;
    s16 id;
    s32 unk4;
} MenuEntry;

extern MenuEntry D_00479CA0[] __attribute__((section(".data")));
extern s32 D_003E1A34 __attribute__((section(".sdata")));

/* Index of the entry with this id, or -1. */
s32 func_00469150(s32 id) {
    s32 i;

    for (i = 0; i < D_003E1A34; i++) {
        if (id == D_00479CA0[i].id) {
            return i;
        }
    }
    return -1;
}
