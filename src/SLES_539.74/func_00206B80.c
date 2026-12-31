// range: 0x206B80 0x206C20
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 value;
} Entry;

typedef struct Table {
    u8 pad0[0xC0];
    Entry bag[0x18C];
} Table;

Entry *func_002072F0(Table *, s32);
Entry *func_00207610(s32, Entry *, s32);

/* Returns how many of an item the bag (index 4) or one member's list holds. */
s32 func_00206B80(Table *table, s32 index, s32 id) {
    Entry *entries;
    s32 count;
    s32 i;

    count = 0;
    if (index == 4) {
        Entry *entry = func_00207610(id, table->bag, 0x18C);
        if (entry != NULL) {
            return entry->value;
        }
        return 0;
    }
    entries = func_002072F0(table, index);
    if (entries == NULL) {
        return 0;
    }
    for (i = 0; i < 12; i++) {
        if (id == entries[i].id) {
            count++;
        }
    }
    return count;
}
