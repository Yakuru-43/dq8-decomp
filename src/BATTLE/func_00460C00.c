// range: 0x460C00 0x460C30
#include "common.h"

typedef struct {
    u8 active;
    u8 pad1[2];
    u8 unk3;
    u8 pad4[0x3C];
} Slot;

extern Slot D_00485020[4];

void func_00460C00(void) {
    Slot *slot = D_00485020;
    s32 i;

    for (i = 0; i < 4; i++, slot++) {
        slot->active = 0;
        slot->unk3 = 0;
    }
}
