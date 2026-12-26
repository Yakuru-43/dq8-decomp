// range: 0x2AFFB0 0x2AFFF0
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

/* Key of the entry with this id, -1 if there is none. */
s32 func_002AFFB0(Table *table, s32 id) {
    s32 count = table->header->count;
    s32 i;

    for (i = 0; i < count; i++) {
        if (id == table->entries[i].id) {
            return table->entries[i].key;
        }
    }
    return -1;
}
