// range: 0x299B40 0x299B80
#include "common.h"

typedef struct {
    u8 key;
    u8 pad1[3];
} Entry;

typedef struct {
    u8 pad0[0x14];
    Entry *entries;
    u8 pad18[0x18];
    s32 count;
} Table;

Entry *func_00299B40(Table *table, s32 key) {
    s32 count = table->count;
    s32 i;

    for (i = 0; i < count; i++) {
        if (key == table->entries[i].key) {
            return &table->entries[i];
        }
    }
    return NULL;
}
