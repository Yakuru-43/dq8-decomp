// range: 0x00233BC0 0x00233C40
#include "common.h"

typedef struct {
    s32 id;
    s32 field_4;
    s32 field_8;
    u8 body[0x824];
} Entry;

typedef struct {
    u8 unk_0[0x18];
    s32 count;
    Entry *entries;
} EntryList;

extern void func_00234F60(void *body);

static inline Entry *FindEntry(EntryList *list, s32 id) {
    s32 i;
    s32 count = list->count;

    for (i = 0; i < count; i++) {
        Entry *entry = list->entries;

        entry += i;
        if (id == entry->id) {
            return entry;
        }
    }
    return NULL;
}

/* Frees the entry with this id. */
void func_00233BC0(EntryList *list, s32 id) {
    Entry *entry;

    if (id < 0) {
        return;
    }
    entry = FindEntry(list, id);
    if (entry != NULL) {
        entry->id = -1;
        entry->field_4 = -1;
        func_00234F60(entry->body);
    }
}
