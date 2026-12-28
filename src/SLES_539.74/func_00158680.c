// range: 0x158680 0x158700
#include "common.h"

typedef struct {
    u8 pad0[0xC];
    void *unkC;
} Entry;

typedef struct {
    u8 pad0[0xC];
    s32 count;
    u8 pad10[0xC];
    Entry *entries;
    Entry extra;
} EntryTable;

extern void func_001FD7E0(void *);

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

/* Calls func_001FD7E0 on the last field of an entry, if it is set. */
void func_00158680(EntryTable *table, s32 index) {
    Entry *entry = GetEntry(table, index);

    if (entry != 0 && entry->unkC != 0) {
        func_001FD7E0(entry->unkC);
    }
}
