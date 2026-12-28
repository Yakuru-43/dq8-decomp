// range: 0x16A1B0 0x16A230
#include "common.h"

extern "C" {

extern void func_001007A0(void *block);     /* frees a heap block */

struct Buffer {
    s32 flags;                  /* bit 0: the block is owned */
    s32 size;
    void *block;
};

struct Entry {
    s32 id;
    Buffer buffer;              /* 0x04 */
};

struct EntryList {
    s32 capacity;
    s32 count;                  /* 0x04 */
    Entry *entries;             /* 0x08 */
};

static inline void DestroyBuffer(Buffer *buffer) {
    if (buffer != NULL) {
        if (buffer->flags & 1) {
            func_001007A0(buffer->block);
        }
    }
}

static inline void DestroyEntry(Entry *entry) {
    if (entry != NULL) {
        DestroyBuffer(&entry->buffer);
    }
}

/* Destroys every entry, last one first, and empties the list. */
void func_0016A1B0(EntryList *list) {
    Entry *first = list->entries;
    Entry *entry = first + list->count;

    while (first < entry) {
        entry--;
        DestroyEntry(entry);
    }
    list->count = 0;
}

}
