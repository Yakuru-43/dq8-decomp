// range: 0x264AF0 0x264B80
#include "common.h"

typedef struct {
    char name[0x20];
} Entry;

typedef struct {
    s32 count;
    u8 pad4[0xC];
    Entry entries[1]; /* 0x10 */
} Table;

extern Table *D_003E0D14;

s32 func_00133F78(char *, char *); /* strcmp */

/* finds the table entry with this name */
Entry *func_00264AF0(char *name) {
    Entry *entry;
    s32 i;

    if (name != NULL && D_003E0D14 != NULL) {
        entry = D_003E0D14->entries;
        for (i = 0; i < D_003E0D14->count; i++, entry++) {
            if (func_00133F78(entry->name, name) == 0) {
                return entry;
            }
        }
        return NULL;
    }
    return NULL;
}
