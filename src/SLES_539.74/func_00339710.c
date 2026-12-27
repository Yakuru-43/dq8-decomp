// range: 0x339710 0x339770
#include "common.h"

typedef struct {
    s32 field_0;
    s32 field_4;
    s32 id;                    /* 0x8: -1 when the slot is free */
} Slot;

extern Slot D_004534E0[0x20];

static inline Slot *FindSlot(s32 id) {
    Slot *slot = D_004534E0;
    s32 i;

    for (i = 0; i < 0x20; i++, slot++) {
        if (slot->id == id) {
            return slot;
        }
    }
    return NULL;
}

void func_00339710(s32 id) {
    Slot *slot = FindSlot(id);

    if (slot != NULL) {
        slot->field_0 = 0;
        slot->field_4 = -1;
        slot->id = -1;
    }
}
