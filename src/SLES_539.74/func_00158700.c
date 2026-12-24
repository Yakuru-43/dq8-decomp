// range: 0x158700 0x158750
#include "common.h"

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} Entry;

typedef struct {
    u8 pad0[0xC];
    s32 count;
    u8 pad10[0xC];
    Entry *entries;
    Entry extra;
} EntryTable;

/* Index 0x7FFF is the extra entry. */
static inline Entry *GetEntry(EntryTable *table, s32 index) {
    if (index == 0x7FFF) {
        return &table->extra;
    }
    if (index >= 0 && index < table->count) {
        return &table->entries[index];
    }
    return 0;
}

/* Clears the last field of an entry. */
void func_00158700(EntryTable *table, s32 index) {
    Entry *entry = GetEntry(table, index);

    if (entry == 0) {
        return;
    }
    entry->unkC = 0;
}
