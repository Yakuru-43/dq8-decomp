// range: 0x2B34A0 0x2B34E0
#include "common.h"

typedef struct {
    s8 id;
    s8 unk1;
    s8 unk2;
} Slot;

extern Slot *D_003E0FA0;

/* First free slot (id < 0), or NULL. */
Slot *func_002B34A0(void) {
    Slot *slot = D_003E0FA0;
    s32 i;

    for (i = 0; i < 0x18C; i++, slot++) {
        if (slot->id < 0) {
            return slot;
        }
    }
    return NULL;
}
