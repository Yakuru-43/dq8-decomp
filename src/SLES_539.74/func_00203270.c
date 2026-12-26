// range: 0x203270 0x2032B0
#include "common.h"

typedef struct SlotOwner {
    char pad0[0x20];
    s32 slots[8];
} SlotOwner;

void func_00203270(SlotOwner *owner, s32 value) {
    s32 i;

    for (i = 0; i < 8; i++) {
        s32 *slot = &owner->slots[i];

        if (*slot <= 0) {
            *slot = value;
            return;
        }
    }
}
