// range: 0x2AF080 0x2AF0E0
#include "common.h"

typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 group;
    /* 0x04 */ u16 id;
    /* 0x06 */ u8 unk6[0x3A];
} Entry; /* size 0x40 */

typedef struct {
    /* 0x00 */ u8 unk0[0x20];
    /* 0x20 */ u32 count;
} Header;

typedef struct {
    /* 0x00 */ Header *header;
    /* 0x04 */ Entry *entries;
} Table;

Entry *func_002AF080(Table *table, s32 group, s32 id) {
    u32 i;
    u32 count = table->header->count;

    for (i = 0; i < count; i++) {
        Entry *entry = &table->entries[i];
        if (entry->group == group && entry->id == id) {
            return entry;
        }
    }
    return NULL;
}
