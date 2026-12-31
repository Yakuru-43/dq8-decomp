// range: 0x256EC0 0x256F40
#include "common.h"

typedef struct Slot {
    u8 pad0[0x20];
} Slot; /* 0x20 */

extern Slot *D_003E0BD0;
extern u16 D_003E0BD4;
extern s8 D_003E0BDC;

s32 func_00257DC0(Slot *, s32);

s32 func_00256EC0(void) {
    Slot *slot;
    s32 i;

    if (D_003E0BDC == 0) {
        return 0;
    }
    slot = D_003E0BD0;
    for (i = 0; i < D_003E0BD4; i++, slot++) {
        if (func_00257DC0(slot, 0) != func_00257DC0(slot, 1)) {
            return 1;
        }
    }
    return 0;
}
