// range: 0x1E7EC0 0x1E7F10
#include "common.h"

typedef struct Entry {
    struct Entry *next;
    s32 unk4;
    s32 value;
    s32 key;
} Entry;

typedef struct EntryList {
    char unk0[0x48];
    Entry *head;
} EntryList;

void func_001E7F10(EntryList *, s32);

static inline s32 FindValue(EntryList *list, s32 key) {
    Entry *entry;

    for (entry = list->head; entry != 0; entry = entry->next) {
        if (key == entry->key) {
            return entry->value;
        }
    }
    return 0;
}

void func_001E7EC0(EntryList *list, s32 key) {
    func_001E7F10(list, FindValue(list, key));
}
