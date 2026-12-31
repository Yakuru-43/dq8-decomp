// range: 0x350980 0x350A00
#include "common.h"

typedef struct Slot {
    s32 id;
    char unk4[0xA0];
} Slot;

typedef struct Owner {
    char unk0[0x19A4];
    Slot slots[2];
} Owner;

s32 func_00350330(Slot *slot);

Slot *func_00350980(Owner *owner) {
    s32 i;

    for (i = 0; i < 2; i++) {
        Slot *slot = &owner->slots[i];
        if (func_00350330(slot) == 0) {
            return slot;
        }
    }
    return NULL;
}
