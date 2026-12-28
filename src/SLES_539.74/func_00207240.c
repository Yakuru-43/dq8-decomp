// range: 0x207240 0x2072C0
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 unk2;
} Entry;

s32 func_00206CB0(s32, s32);
Entry *func_002072F0(s32, s32);

s32 func_00207240(s32 table, s32 index, s32 id) {
    s32 slot;
    Entry *entries;

    slot = func_00206CB0(table, index);
    if (slot < 0) {
        return 0;
    }
    entries = func_002072F0(table, index);
    if (entries == NULL) {
        return 0;
    }
    entries[slot].id = id;
    entries[slot].unk2 = 0;
    return 1;
}
