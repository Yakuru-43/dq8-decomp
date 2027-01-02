// range: 0x2B1F90 0x2B2050
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
} Slot;

typedef struct {
    u8 unk0[0x40];
    Slot slots[12];
} SlotOwner;

extern u8 *func_001814D0(void);
extern s32 func_003089E0(void *flags, s32 flag);

/* Number of slots open at this point of the story. */
static inline s32 GetSlotCount(void) {
    if (func_003089E0(func_001814D0() + 0x470, 0xB4) != 0) {
        return 12;
    }
    if (func_003089E0(func_001814D0() + 0x470, 0xB2) != 0) {
        return 9;
    }
    if (func_003089E0(func_001814D0() + 0x470, 0xAF) != 0) {
        return 6;
    }
    return 3;
}

/* Returns the slot at `index`, or null when it is not open yet. */
Slot *func_002B1F90(SlotOwner *owner, s32 index) {
    if (index < 0 || index >= GetSlotCount()) {
        return NULL;
    }
    return &owner->slots[index];
}
