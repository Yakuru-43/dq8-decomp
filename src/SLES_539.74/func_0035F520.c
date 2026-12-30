// range: 0x35F520 0x35F5B0
#include "common.h"

typedef struct {
    u8 data[0x590];
} Record;

extern s32 func_00359620(M2C_UNK *, s32, void *, s32, s32, s32, s32, s32, s32);
extern void *func_00130FD0(void *, const void *, u32);
extern M2C_UNK D_00421AD0 __attribute__((section(".data")));
extern Record D_004541A0[];
extern s32 D_003E13F0;
extern u8 D_003E13F4;

/* Finds up to 8 records, saves a copy of each and marks the copies as valid; always returns 1. */
s32 func_0035F520(void) {
    Record *found[8];
    s32 i;

    D_003E13F0 = func_00359620(&D_00421AD0, 0, found, 8, 1, 1, 0, -1, 1);
    for (i = 0; i < D_003E13F0; i++) {
        func_00130FD0(&D_004541A0[i], found[i], sizeof(Record));
    }
    D_003E13F4 = 1;
    return 1;
}
