// range: 0x2B0AC0 0x2B0B10
#include "common.h"

typedef struct {
    u8 pad0[0x68];
    s16 id;
    u8 pad6A[0x16];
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
Entry *func_002B0AC0(Owner *owner, s32 id) {
    Table *table = owner->table;
    Entry *entries;
    s32 i;

    if (table == NULL) {
        return NULL;
    }
    entries = table->entries;
    for (i = 0; i < table->count; i++) {
        if (entries[i].id == id) {
            return &entries[i];
        }
    }
    return NULL;
}
