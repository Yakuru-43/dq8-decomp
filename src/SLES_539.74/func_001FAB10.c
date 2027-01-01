// range: 0x1FAB10 0x1FABC0
#include "common.h"

typedef struct Entry {
    char *name;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Entry;

typedef struct EntryTable {
    s32 count;
    s32 pad4[3];
    Entry entries[1];
} EntryTable;

extern s32 func_00133F78(const char *a, const char *b); /* strcmp */

static inline Entry *FindEntry(EntryTable *table, const char *name) {
    s32 i;

    if (name == NULL) {
        return NULL;
    }
    for (i = 0; i < table->count; i++) {
        Entry *entry = &table->entries[i];

        if (entry->name != NULL && func_00133F78(entry->name, name) == 0) {
            return entry;
        }
    }
    return NULL;
}

/* Clear the entry called `name`; returns 1 if there was one. */
s32 func_001FAB10(EntryTable *table, const char *name) {
    Entry *entry = FindEntry(table, name);

    if (entry == NULL) {
        return 0;
    }
    entry->name = NULL;
    entry->unk4 = 0;
    entry->unk8 = 0;
    return 1;
}
