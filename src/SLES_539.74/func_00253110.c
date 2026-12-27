// range: 0x00253110 0x00253180
#include "common.h"

struct Entry {
    u8 pad0[0x58];
    s32 id;
    u8 pad5C[0x84];
};

extern struct Entry *D_003E0C14;
extern s8 D_003E0C18;

static inline s32 GetEntryCount(void) {
    return D_003E0C14 == 0 ? 0 : D_003E0C18;
}

/* the entry with this id, or null */
struct Entry *func_00253110(s32 id) {
    struct Entry *entry;
    s32 i;

    if (D_003E0C14 == 0) {
        return 0;
    }
    entry = D_003E0C14;
    i = 0;
    while (i < GetEntryCount()) {
        if (id == entry->id) {
            return entry;
        }
        i++;
        entry++;
    }
    return 0;
}
