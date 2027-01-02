// range: 0x257230 0x2572F0
#include "common.h"

struct Entry {
    s16 f0;
    s16 f2;
    s32 f4;
    s32 f8;
};

typedef struct {
    struct Entry *entries;
    s16 count;
    s32 base;
} EntryTable;

static inline s32 GetId(EntryTable *table, s32 i) {
    if (i < 0 || i >= table->count) {
        return 0;
    }
    return table->entries[i].f0;
}

static inline struct Entry *GetEntry(EntryTable *table, s32 i) {
    if (i < 0 || i >= table->count) {
        return NULL;
    }
    return &table->entries[i];
}

/* clears every entry of the table that holds both id and value */
void func_00257230(EntryTable *table, s32 id, s32 value) {
    s32 i;

    for (i = 0; i < table->count; i++) {
        if (id == GetId(table, i)) {
            struct Entry *entry = GetEntry(table, i);

            if (entry != NULL && entry->f4 == value) {
                entry->f0 = 0;
                entry->f2 = -1;
                entry->f4 = 0;
            }
        }
    }
}
