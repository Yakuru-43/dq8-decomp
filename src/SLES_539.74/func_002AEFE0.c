// range: 0x2AEFE0 0x2AF080
#include "common.h"

typedef struct {
    /* 0x00 */ u16 key;
    /* 0x02 */ u16 group;
    /* 0x04 */ u16 id;
    /* 0x06 */ u8 unk6[0x3A];
} Entry; /* size 0x40 */

typedef struct {
    /* 0x00 */ u16 key;
    /* 0x02 */ u8 unk2[0xE];
} Extra; /* size 0x10 */

typedef struct {
    /* 0x00 */ u8 unk0[0x20];
    /* 0x20 */ u32 count;
} Header;

typedef struct {
    /* 0x00 */ Header *header;
    /* 0x04 */ Entry *entries;
    /* 0x08 */ Extra *extras;
} Table;

static inline Entry *FindEntry(Table *table, s32 group, s32 id) {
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

/* The extra record that has the same key as the entry with this group and id. */
Extra *func_002AEFE0(Table *table, s32 group, s32 id) {
    u32 i;
    u32 count = table->header->count;
    Entry *entry = FindEntry(table, group, id);

    if (entry == NULL) {
        return NULL;
    }
    for (i = 0; i < count; i++) {
        if (entry->key == table->extras[i].key) {
            return &table->extras[i];
        }
    }
    return NULL;
}
