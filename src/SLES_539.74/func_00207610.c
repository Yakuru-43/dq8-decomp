// range: 0x207610 0x207650
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 value;
} Entry;

Entry *func_00207610(s32 id, Entry *entry, s32 count) {
    s32 i;

    for (i = 0; i < count; i++, entry++) {
        if (entry->id == id) {
            return entry;
        }
    }
    return NULL;
}
