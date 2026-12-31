// range: 0x361360 0x3613E0
#include "common.h"

typedef struct Entry {
    u8 data[0xA0];
} Entry;

typedef struct EntryList {
    u8 pad0[0x8];
    s32 kind;       /* 0x08 */
    u8 padC[0x40];
    s16 count;      /* 0x4C */
    s16 capacity;   /* 0x4E */
    Entry *entries; /* 0x50 */
} EntryList;

void func_00361480(void *owner, Entry *entry, s32 kind, s32 number);

/* Takes the next free entry of the second list and sets it up, NULL when full. */
Entry *func_00361360(void *owner, EntryList *list) {
    Entry *entry;

    if (list != NULL) {
        if (list->count >= list->capacity) {
            return NULL;
        }
    } else {
        return NULL;
    }
    entry = &list->entries[list->count];
    list->count++;
    func_00361480(owner, entry, list->kind, list->count);
    return entry;
}
