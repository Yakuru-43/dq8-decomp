// range: 0x207100 0x207190
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 value;
} Entry;

typedef struct Table {
    u8 pad0[0xC0];
    Entry bag[0x18C];
} Table;

void func_00207010(Table *, s32, s32);
Entry *func_002072F0(Table *, s32);

s32 func_00207100(Table *table, s32 index, s32 id, s32 slot) {
    Entry *entries;

    if (index == 4) {
        func_00207010(table, id, 1);
        return 1;
    }
    entries = func_002072F0(table, index);
    if (entries == NULL) {
        return 0;
    }
    if (slot >= 0 && slot < 12) {
        entries[slot].id = id;
        return 1;
    }
    return 0;
}
