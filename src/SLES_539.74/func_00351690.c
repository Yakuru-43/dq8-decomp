// range: 0x351690 0x3516E0
#include "common.h"

typedef struct {
    s16 id;
    u8 pad2[0xDE];
} Entry;

typedef struct {
    u8 pad0[0x20];
    s32 count;
    u8 pad24[0x2C];
    Entry entries[1];
} EntryTable;

extern EntryTable *D_003E138C;

Entry *func_00351690(s32 id) {
    Entry *entry;
    s32 count;
    s32 i;

    if (D_003E138C == 0) {
        return 0;
    }
    entry = D_003E138C->entries;
    count = D_003E138C->count;
    for (i = 0; i < count; i++, entry++) {
        if (entry->id == id) {
            return entry;
        }
    }
    return 0;
}
