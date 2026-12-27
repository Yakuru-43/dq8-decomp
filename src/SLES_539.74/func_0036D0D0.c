// range: 0x36D0D0 0x36D130
#include "common.h"

typedef struct {
    /* 0x00 */ s16 id;
    /* 0x02 */ s16 subId;
    /* 0x04 */ u8 state;
    /* 0x05 */ u8 flags;
    /* 0x06 */ s16 count;
    /* 0x08 */ s16 timer;
    /* 0x0C */ s32 data;
    u8 pad10[0x14];
    /* 0x24 */ s32 owner;
} Slot;

typedef struct {
    u8 pad0[0x574];
    /* 0x574 */ Slot *slots;
} Work;

void func_0036EAE0(Slot *slot);

/* Takes the first free slot and resets it; NULL when all are in use. */
Slot *func_0036D0D0(Work *work) {
    Slot *slot = work->slots;
    s32 i;

    for (i = 0; i < 0xC4; i++, slot++) {
        if (slot->data == 0) {
            func_0036EAE0(slot);
            return slot;
        }
    }
    return NULL;
}
