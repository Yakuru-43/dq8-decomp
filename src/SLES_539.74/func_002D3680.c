// range: 0x2D3680 0x2D36F0
#include "common.h"

typedef struct Slot {
    u16 used;
    char unk2[0x22];
} Slot;

typedef struct SlotPool {
    char unk0[8];
    Slot *slots;
} SlotPool;

extern s32 func_002D36F0(Slot *slot);
extern void func_00376080(Slot *slot);

/* Takes the first free slot of the pool, NULL when all 192 are used. */
Slot *func_002D3680(SlotPool *pool) {
    Slot *slot;
    s32 i;

    slot = pool->slots;
    for (i = 0; i < 192; i++, slot++) {
        if (func_002D36F0(slot) == 0) {
            func_00376080(slot);
            return slot;
        }
    }
    return NULL;
}
