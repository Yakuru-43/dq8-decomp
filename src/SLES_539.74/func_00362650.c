// range: 0x362650 0x3626D0
#include "common.h"

typedef struct Entry {
    s32 id; /* 0x0 */
    u8 pad4[0x8];
    s8 active; /* 0xC */
} Entry;

extern char *D_003E0BD0;

s32 func_0019A250(void);
Entry *func_00252F40(s32 id);

/* Index (id - 0xC1C) of the active entry for this id, -1 when there is none. */
s32 func_00362650(s32 id) {
    Entry *entry;

    if (D_003E0BD0 != NULL) {
        if (func_0019A250() == 0) {
            return -1;
        }
    } else {
        return -1;
    }
    entry = func_00252F40(id);
    if (entry != NULL && entry->active != 0) {
        return entry->id - 0xC1C;
    }
    return -1;
}
