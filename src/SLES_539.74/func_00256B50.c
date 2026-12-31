// range: 0x256B50 0x256BD0
#include "common.h"

typedef struct Slot {
    s32 id;   /* 0x00 */
    s32 unk4; /* 0x04 */
    s8 kind;  /* 0x08 */
    u8 pad9[0x17];
} Slot; /* 0x20 */

extern Slot *D_003E0BD0;

Slot *func_00256B50(s32 id, s32 kind) {
    Slot *slot = D_003E0BD0;

    if (slot == NULL) {
        return NULL;
    }
    if (kind < 1) {
        while (slot->unk4 != 0) {
            if (slot->id == id) {
                return slot;
            }
            slot++;
        }
        return NULL;
    }
    while (slot->unk4 != 0) {
        if (slot->kind == kind && slot->id == id) {
            return slot;
        }
        slot++;
    }
    return NULL;
}
