// range: 0x2AFFF0 0x2B0050
#include "common.h"

typedef struct {
    u8 pad0[0x20];
    u16 id;
    u8 pad22[6];
    u16 value;
    u8 pad2A[0x50];
    u16 key;
    u8 pad7C[4];
} Entry;

typedef struct {
    u8 pad0[0x40];
    s32 count;
} Header;

typedef struct {
    s32 unk0;
    Header *header;
    Entry *entries;
} Table;

/* Entry with this value and the lowest key, or NULL if there is none. */
Entry *func_002AFFF0(Table *table, s32 value) {
    Entry *best = NULL;
    s32 count = table->header->count;
    s32 i;

    for (i = 0; i < count; i++) {
        Entry *entry = &table->entries[i];

        if (entry->value == value) {
            if (best == NULL) {
                best = entry;
            } else if (best->key > entry->key) {
                best = entry;
            }
        }
    }
    return best;
}
