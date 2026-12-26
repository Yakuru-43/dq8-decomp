// range: 0x254DD0 0x254E30
#include "common.h"

typedef struct Slot {
    u8 active; /* 0x00 */
    u8 pad1[0xF];
    s32 id;   /* 0x10 */
    s32 data; /* 0x14 */
} Slot; /* 0x18 */

extern Slot D_0041C8D0[4];

/* Clears the slots; mode 1 keeps the first one. */
void func_00254DD0(s32 mode) {
    Slot *slot;
    s32 i = 0;

    if (mode == 1) {
        i = 1;
    }
    for (slot = &D_0041C8D0[i]; i < 4; i++, slot++) {
        slot->active = 0;
        slot->id = -1;
        slot->data = 0;
    }
}
