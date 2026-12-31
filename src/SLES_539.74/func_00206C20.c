// range: 0x206C20 0x206CB0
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

s32 func_00206C20(Table *table, s32 index, s32 slot) {
    Entry *entries;

    if (index == 4) {
        if (slot >= 0 && slot < 0x18C) {
            return table->bag[slot].id;
        }
        return 0;
    }
    entries = func_002072F0(table, index);
    if (entries == NULL) {
        return 0;
    }
    if (slot >= 0 && slot < 12) {
        return entries[slot].id;
    }
    return 0;
}
