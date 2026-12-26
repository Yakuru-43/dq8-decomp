// range: 0x176ED0 0x176F00
#include "common.h"

struct Slot {
    s16 id;             /* -1 when free */
    s16 field_2;
    s32 field_4;
};

struct Owner {
    u8 pad0[0x160];
    Slot slots[16];     /* 0x160 */
};

extern "C" {

/* Marks every slot free. */
Owner *func_00176ED0(Owner *self) {
    Slot *slot = self->slots;

    do {
        slot->id = -1;
        slot++;
    } while (slot < self->slots + 16);
    return self;
}

}
