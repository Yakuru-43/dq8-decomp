// range: 0x309D20 0x309DA0
#include "common.h"

typedef struct {
    /* 0x00 */ s16 inUse;
    /* 0x02 */ s16 ident;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 key;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 handle;
} SearchEntry;

typedef struct {
    /* 0x00 */ SearchEntry *entries;
    /* 0x04 */ s32 count;
} SearchTable;

static inline s32 FindIndex(SearchTable *table, s32 key) {
    s32 result = -1;
    s32 i;

    for (i = 0; i < table->count; i++) {
        if (table->entries[i].key == key) {
            result = i;
            break;
        }
    }
    return result;
}

/* Handle of the entry in use with this key, 0 if there is none. */
s32 func_00309D20(SearchTable *table, s32 key) {
    s32 index = FindIndex(table, key);
    SearchEntry *entry;

    if (!(0 <= index)) {
        return 0;
    }
    entry = &table->entries[index];
    return entry->inUse != 0 ? entry->handle : 0;
}
