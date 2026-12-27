// range: 0x2075B0 0x207610
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 value;
} Entry;

void func_00207C70(Entry *entry);

Entry *func_002075B0(Entry *entry, s32 count) {
    s32 i;

    for (i = 0; i < count; i++, entry++) {
        if (entry->id <= 0) {
            func_00207C70(entry);
            return entry;
        }
    }
    return NULL;
}
