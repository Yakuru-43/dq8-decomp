// range: 0x2B33F0 0x2B3440
#include "common.h"

typedef struct {
    s8 id;
    s8 unk1;
    s8 unk2;
} Slot;

extern s16 D_003E0F9C;
extern Slot *D_003E0FA0;

/* Advances the cursor to the next active slot and returns it. */
Slot *func_002B33F0(void) {
    Slot *slot;

    do {
        slot = &D_003E0FA0[D_003E0F9C++];
        if (slot->unk2 > 0) {
            break;
        }
        if (slot == NULL) {
            break;
        }
    } while (D_003E0F9C < 0x18C);
    return slot;
}
