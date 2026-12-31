// range: 0x206AE0 0x206B80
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

/* Counts the used entries of the bag (index 4) or of one member's list. */
s32 func_00206AE0(Table *table, s32 index) {
    Entry *entry;
    Entry *entries;
    s32 count;
    s32 i;

    count = 0;
    if (index == 4) {
        entry = table->bag;
        for (i = 0; i < 0x18C; i++, entry++) {
            if (0 < entry->id) {
                count++;
            }
        }
        return count;
    }
    entries = func_002072F0(table, index);
    if (entries == NULL) {
        return 0;
    }
    for (i = 0; i < 12; i++) {
        if (0 < entries[i].id) {
            count++;
        }
    }
    return count;
}
