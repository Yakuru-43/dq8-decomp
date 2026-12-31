// range: 0x2817B0 0x281830
#include "common.h"

extern "C" {
struct Handle {
    u32 id;
    bool IsNull() const { return !(0 < id); }
};

struct Entry {
    u8 pad0[0xF0];
    u8 unkF0; /* 0xF0 */
    u8 unkF1; /* 0xF1 */
};

struct Big {
    u8 pad0[0x53C];
    void *pool; /* 0x53C */
};

struct Owner {
    u8 pad0[0x4];
    Big *unk4;
};

struct Slot {
    u8 pad0[0x30];
    Handle handle; /* 0x30 */
    u8 unk34;
    u8 unk35;
};

Entry *func_00270F80(void *pool, Handle handle);
Handle func_00281900(Big *big, Slot *slot);

/* Creates the slot's entry, or updates it when the slot already has one. */
s32 func_002817B0(Owner *owner, Slot *slot) {
    Big *big = owner->unk4;

    if (big == NULL) {
        return 0;
    }
    if (slot->handle.IsNull()) {
        slot->handle = func_00281900(big, slot);
    } else {
        Entry *entry = func_00270F80(big->pool, slot->handle);

        if (entry != NULL) {
            entry->unkF0 = slot->unk34;
            entry->unkF1 = slot->unk35;
        }
    }
    return 1;
}
}
