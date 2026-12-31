// range: 0x176E50 0x176ED0
#include "common.h"

extern "C" {

struct Tag {
    s8 value;
    u8 unk_1[3];
};

struct Slot {
    s32 unk_0;
    s32 unk_4;
    Tag tags[1];                /* 0x08 */
};

struct Owner {
    u8 pad0[0x30];
    Slot slots[8];              /* 0x30 */
};

extern void func_00171A80(Slot *slot);
extern void func_001715F0(Owner *self);

static inline void InitSlot(Slot *slot) {
    Tag *tag = slot->tags;

    do {
        tag->value = 0;
        tag++;
    } while (tag < slot->tags + 1);
    func_00171A80(slot);
}

/* Constructor: clears the eight slots, then the rest of the object. */
Owner *func_00176E50(Owner *self) {
    Slot *slot = self->slots;

    do {
        InitSlot(slot);
        slot++;
    } while (slot < self->slots + 8);
    func_001715F0(self);
    return self;
}

}
