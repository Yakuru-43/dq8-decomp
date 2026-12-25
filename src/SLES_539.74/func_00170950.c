// range: 0x170950 0x1709B0
#include "common.h"

typedef struct {
    s32 id;
    u8 pad4[8];
    f32 time;
    s32 unk10;
} Entry;

typedef struct {
    s32 count;
    Entry *entries;
} EntryList;

void func_00170950(EntryList *list) {
    s32 i;

    if (list->entries == NULL) {
        return;
    }
    for (i = 0; i < list->count; i++) {
        Entry *entry = &list->entries[i];
        entry->id = -1;
        entry->time = -1.0f;
        entry->unk10 = 0;
    }
}
