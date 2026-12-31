// range: 0x162E80 0x162F00
#include "common.h"

typedef struct {
    u8 data[0x8C];
    char name[0x94];                /* 0x8C */
    s32 used;                       /* 0x120 */
    s32 unk124;
} Slot;

extern Slot D_003F27D0[0x20];
s32 func_00133BE0(char *a, char *b);

/* The used slot with this name, or null. */
Slot *func_00162E80(char *name) {
    s32 i;
    Slot *slot;

    slot = D_003F27D0;
    for (i = 0; i < 0x20; i++, slot++) {
        if (slot->used != 0 && func_00133BE0(name, slot->name) == 0) {
            return slot;
        }
    }
    return NULL;
}
