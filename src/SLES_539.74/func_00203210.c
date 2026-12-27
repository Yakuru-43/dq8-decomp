// range: 0x203210 0x203270
#include "common.h"

typedef struct SlotOwner {
    char pad0[0x20];
    s32 slots[8];
} SlotOwner;

s32 func_00203210(SlotOwner *owner, s32 *out, s32 max) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        s32 value = owner->slots[i];

        if (0 < value) {
            if (out != NULL && count < max) {
                out[count] = value;
            }
            count++;
        }
    }
    return count;
}
