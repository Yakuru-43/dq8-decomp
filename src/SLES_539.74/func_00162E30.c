// range: 0x162E30 0x162E80
#include "common.h"

typedef struct {
    u8 data[0x120];
    s32 used;                       /* 0x120 */
    s32 unk124;
} Slot;

extern Slot D_003F27D0[0x20];

/* The slot at this index, or null when it is out of range or free. */
Slot *func_00162E30(s32 index) {
    Slot *slot;

    if (index >= 0 && index < 0x20) {
        slot = &D_003F27D0[index];
        return slot->used != 0 ? slot : NULL;
    }
    return NULL;
}
