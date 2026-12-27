// range: 0x2B0950 0x2B09C0
#include "common.h"

typedef struct {
    u8 pad0[0x60];
    s32 field_60;
    s32 field_64;
    s16 id;
    u8 pad6A[0xA];
    s32 field_74;
    s32 field_78;
    u8 pad7C[4];
} Entry;

typedef struct {
    s32 count;
    u8 pad4[0x1C];
    Entry entries[1];
} Table;

typedef struct {
    u8 pad0[8];
    Table *table;
} Owner;

/* Find the entry with this id. */
static inline Entry *FindEntry(Owner *owner, s32 id) {
    Table *table = owner->table;
    Entry *entries;
    s32 i;

    if (table == NULL) {
        return NULL;
    }
    entries = table->entries;
    for (i = 0; i < table->count; i++) {
        Entry *entry = &entries[i];
        if (id == entry->id) {
            return entry;
        }
    }
    return NULL;
}

s32 func_002B0950(Owner *owner, s32 id) {
    Entry *entry = FindEntry(owner, id);

    return entry != NULL ? entry->field_74 : 0;
}
