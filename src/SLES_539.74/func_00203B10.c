// range: 0x203B10 0x203B90
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 unk2;
} Entry;

s32 func_00201DB0(s32);
Entry *func_002072F0(s32, s32);
s32 func_00206880(s32, s32, s32);
s32 func_0024D840(s32);

s32 func_00203B10(s32 arg0, s32 index) {
    s32 table;
    Entry *entries;
    s32 slot;

    table = func_00201DB0(arg0);
    entries = func_002072F0(table, index);
    if (entries == NULL) {
        return -1;
    }
    slot = func_00206880(table, index, 0);
    if (slot <= -1) {
        return 0;
    }
    return func_0024D840(entries[slot].id);
}
