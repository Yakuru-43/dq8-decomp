// range: 0x339770 0x3397B0
#include "common.h"

typedef struct {
    s32 field_0;
    s32 field_4;
    s32 id;                    /* 0x8: -1 when the slot is free */
} Slot;

extern Slot D_004534E0[0x20];

Slot *func_00339770(void) {
    Slot *slot = D_004534E0;
    s32 i;

    for (i = 0; i < 0x20; i++, slot++) {
        if (slot->id < 0) {
            return slot;
        }
    }
    return NULL;
}
