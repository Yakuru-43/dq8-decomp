// range: 0x298BA0 0x298BE0
#include "common.h"

typedef struct {
    u8 key;
    u8 pad1[3];
} Entry;

typedef struct {
    u8 pad0[0x10];
    Entry *entries;
    u8 pad14[0x18];
    s32 count;
} Table;

Entry *func_00298BA0(Table *table, s32 key) {
    s32 count = table->count;
    s32 i;

    for (i = 0; i < count; i++) {
        if (key == table->entries[i].key) {
            return &table->entries[i];
        }
    }
    return NULL;
}
