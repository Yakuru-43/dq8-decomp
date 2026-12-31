// range: 0x27ED70 0x27EE00
#include "common.h"

typedef struct {
    s16 id;
    u8 pad2[0xE];
} Entry;

typedef struct {
    u8 pad0[0x20];
    s16 count;        /* 0x20 */
    u8 pad22[2];
    Entry entries[1]; /* 0x24 */
} Table;

extern Table *D_003E0DE4;

s32 func_0036F700(u8 *out, s32 id);

/* Same search as func_0027EE00. */
static inline Entry *FindEntry(s32 id) {
    s32 i;
    Entry *entries;
    s16 count;

    if (D_003E0DE4 == NULL) {
        return NULL;
    }
    entries = D_003E0DE4->entries;
    count = D_003E0DE4->count;
    for (i = 0; i < count; i++) {
        Entry *entry = &entries[i];
        if (id == entry->id) {
            return entry;
        }
    }
    return NULL;
}

/* Clears the output, then fills it when the id is in the table. */
s32 func_0027ED70(s32 id, u8 *out) {
    *out = 0;
    if (FindEntry(id) != NULL && func_0036F700(out, id) != 0) {
        return 1;
    }
    return 0;
}
