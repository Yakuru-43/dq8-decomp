// range: 0x2B8330 0x2B8390
#include "common.h"

typedef struct {
    u8 id;
    u8 value;
    u8 unk2;
    u8 unk3;
} Entry;

typedef struct {
    u8 unk0[0x10];
    Entry *entries;
    u8 unk14[0x18];
    s32 count;
} Tables;

extern Tables D_0042CDB0;

static inline Entry *FindEntry(s32 id) {
    s32 i;

    for (i = 0; i < D_0042CDB0.count; i++) {
        Entry *entry = &D_0042CDB0.entries[i];

        if (id == entry->id) {
            return entry;
        }
    }
    return NULL;
}

/* Returns the value stored for `id`, or 0 if there is no such entry. */
s32 func_002B8330(s32 id) {
    Entry *entry = FindEntry(id);

    if (entry != NULL) {
        return entry->value;
    }
    return 0;
}
