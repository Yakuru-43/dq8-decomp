// range: 0x1FA870 0x1FA930
#include "common.h"

extern "C" {

struct Entry {
    char *name;
    s32 value;
};

struct EntryTable {
    u8 unk0[0x210];
    s32 count;
    Entry entries[1];
};

extern s32 func_00133F78(const char *a, const char *b); /* strcmp */

static inline u8 IsEmpty(u32 name) { return (name != 0) ^ 1; }

static inline Entry *FindEntry(EntryTable *table, const char *name) {
    s32 i;

    for (i = 0; i < table->count; i++) {
        Entry *entry = &table->entries[i];
        const char *entryName = entry->name;

        if (!IsEmpty((u32)entryName) && entryName != NULL && func_00133F78(entryName, name) == 0) {
            return entry;
        }
    }
    return NULL;
}

/* Clear the entry called `name`, if there is one. */
void func_001FA870(EntryTable *table, const char *name) {
    Entry *entry = FindEntry(table, name);

    if (entry != NULL) {
        entry->name = NULL;
        entry->value = 0;
    }
}

}
