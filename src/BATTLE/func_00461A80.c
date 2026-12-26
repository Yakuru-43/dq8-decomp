// range: 0x461A80 0x461AE0
#include "common.h"

typedef struct {
    s8 active;
    u8 pad1[3];
    s32 unk4;
    u8 pad8[0x28];
} Unk4852A0;

extern Unk4852A0 D_004852A0[4];

/* Slot that holds this id, else the first free one. */
Unk4852A0 *func_00461A80(s32 id) {
    Unk4852A0 *found = NULL;
    Unk4852A0 *slot = D_004852A0;
    s32 i;

    for (i = 0; i < 4; i++, slot++) {
        if (slot->unk4 == id) {
            return slot;
        }
        if (slot->unk4 < 0 && found == NULL) {
            found = slot;
        }
    }
    return found;
}
