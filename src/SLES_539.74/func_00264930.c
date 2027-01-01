// range: 0x264930 0x2649E0
#include "common.h"

typedef struct Entry {
    char name[0x20];
} Entry;

typedef struct Table {
    s32 count;
    u8 unk4[0xC];
    Entry entries[1];   /* 0x10 */
} Table;

extern Table *D_003E0D18;
extern s32 func_00133F78(char *a, char *b);                  /* strcmp */
extern void *func_00130FD0(void *dst, void *src, u32 size);  /* memcpy */

static inline Entry *FindEntry(Table *table, char *name) {
    Entry *entry;
    s32 i;

    if (name == NULL) {
        return NULL;
    }
    entry = table->entries;
    for (i = 0; i < D_003E0D18->count; i++, entry++) {
        if (func_00133F78(entry->name, name) == 0) {
            return entry;
        }
    }
    return NULL;
}

/* Copies the table entry with the given name; returns 0 if there is none. */
s32 func_00264930(Entry *out, char *name) {
    Entry *entry;

    entry = D_003E0D18 != NULL ? FindEntry(D_003E0D18, name) : NULL;
    if (entry != NULL) {
        func_00130FD0(out, entry, sizeof(Entry));
        return 1;
    }
    return 0;
}
