// range: 0x30EF10 0x30EF80
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
} Slot;

typedef struct {
    s32 unk0;
    Slot slots[32];
    u8 unk104[0x5C];
    Slot unk160;
    Slot unk168;
    Slot unk170;
} SlotOwner;

extern void func_0030D1A0(Slot *);

SlotOwner *func_0030EF10(SlotOwner *owner) {
    Slot *slot = owner->slots;

    do {
        func_0030D1A0(slot);
        slot++;
    } while (slot < &owner->slots[32]);
    func_0030D1A0(&owner->unk160);
    func_0030D1A0(&owner->unk168);
    func_0030D1A0(&owner->unk170);
    return owner;
}
