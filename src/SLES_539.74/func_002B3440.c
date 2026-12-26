// range: 0x2B3440 0x2B34A0
#include "common.h"

typedef struct {
    s8 id;
    s8 unk1;
    s8 unk2;
} Slot;

extern Slot *D_003E0FA0;
void *func_00130FD0(void *dst, void *src, u32 size);

static inline Slot *FindFreeSlot(void) {
    Slot *slot = D_003E0FA0;
    s32 i;

    for (i = 0; i < 0x18C; i++, slot++) {
        if (slot->id < 0) {
            return slot;
        }
    }
    return NULL;
}

/* Copies `value` into the first free slot, if there is one. */
void func_002B3440(Slot value) {
    Slot *slot = FindFreeSlot();

    if (slot != NULL) {
        func_00130FD0(slot, &value, sizeof(Slot));
    }
}
