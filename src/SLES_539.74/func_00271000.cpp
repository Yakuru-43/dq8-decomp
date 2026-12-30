// range: 0x271000 0x271090
#include "common.h"

extern "C" {

union EntryId {
    u32 raw;
    struct {
        u32 index : 16;
        u32 key : 16;
    } part;

    bool IsNull() const { return !(0 < raw); }
};

struct Entry {
    u8 unk0[0xC8];
    u32 flags; /* 0xC8 */
};

struct EntryPool {
    u8 unk0[0xE8];
    u32 count;       /* 0xE8 */
    Entry **entries; /* 0xEC */
    u8 unkF0[0x8];
    u32 *keys; /* 0xF8 */

    u32 GetKey(u32 index) const { return keys[index]; }
};

inline Entry **FindSlot(EntryPool *pool, EntryId id) {
    if (id.IsNull()) {
        return NULL;
    }

    u32 index = id.part.index;

    if (index < pool->count) {
        u32 key = pool->GetKey(index);

        if (key == id.part.key) {
            return &pool->entries[index];
        }
    }
    return NULL;
}

/* Sets flags on the entry an id stands for, if the id is still valid. */
void func_00271000(EntryPool *pool, EntryId id, u32 flags) {
    Entry **slot = FindSlot(pool, id);
    Entry *entry = slot != NULL ? *slot : NULL;

    if (entry == NULL) {
        return;
    }
    entry->flags |= flags;
}

}
