// range: 0x27B850 0x27B870
#include "common.h"

typedef struct Slot {
    s32 words[4];
} Slot;

typedef struct SlotOwner {
    u8 pad0[0xB200];
    Slot slots[1];
} SlotOwner;

Slot *func_0027B850(SlotOwner *owner, s32 index) {
    return &owner->slots[index];
}
