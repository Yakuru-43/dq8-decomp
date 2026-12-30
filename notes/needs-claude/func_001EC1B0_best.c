// range: 0x1EC1B0 0x1EC240
#include "common.h"

typedef struct {
    s32 id;
    s32 value;
} Entry;

typedef struct {
    s32 unk0;
    u8 pad4[0xC];
    u128 vectors[8];    /* 0x10 */
    s32 slotCount;      /* 0x90 */
    s32 slots[4];       /* 0x94 */
    s32 entryCount;     /* 0xA4 */
    Entry entries[4];   /* 0xA8 */
} Work;

/* Resets the vectors, the slots and the entries. The original sets each vector to
 * (0, 0, 0, 1) from $vf0, which no known C statement produces. */
void func_001EC1B0(Work *work) {
    s32 i;

    work->unk0 = 0;
    for (i = 0; i < 8; i++) {
        work->vectors[i] = 0;
    }
    work->slotCount = 4;
    for (i = 0; i < work->slotCount; i++) {
        work->slots[i] = 0;
    }
    work->entryCount = 4;
    for (i = 0; i < work->entryCount; i++) {
        work->entries[i].value = 0;
        work->entries[i].id = -1;
    }
}
