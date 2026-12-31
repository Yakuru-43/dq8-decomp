// range: 0x206A60 0x206AE0
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 unk2;
} Entry;

typedef struct Table {
    u8 pad0[0x840];
    s16 rows[4][5];
} Table;

Entry *func_002072F0(Table *, s32);
s32 func_00207C80(s32);

s32 func_00206A60(Table *table, s32 index, s32 slot) {
    Entry *entries;
    s32 which;

    entries = func_002072F0(table, index);
    if (entries == NULL) {
        return -1;
    }
    which = func_00207C80(entries[slot].id);
    if (which < 0) {
        return -1;
    }
    table->rows[index][which] = slot;
    return which;
}
