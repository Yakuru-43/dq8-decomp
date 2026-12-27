// range: 0x3613E0 0x361450
#include "common.h"

typedef struct Entry {
    u8 data[0xA0];
} Entry;

typedef struct EntryList {
    u8 pad0[0x44];
    s16 count;      /* 0x44 */
    s16 capacity;   /* 0x46 */
    Entry *entries; /* 0x48 */
} EntryList;

void func_00361480(void *owner, Entry *entry, s32 arg2, s32 number);

/* Takes the next free entry of the list and sets it up, NULL when full. */
Entry *func_003613E0(void *owner, EntryList *list, s32 arg2) {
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
    func_00361480(owner, entry, arg2, list->count);
    return entry;
}
