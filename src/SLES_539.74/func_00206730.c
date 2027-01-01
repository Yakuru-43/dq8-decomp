// range: 0x206730 0x2067E0
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 unk2;
} Entry;

s32 func_00206880(s32 table, s32 index, s32 which);
Entry *func_002072F0(s32 table, s32 index);

/* Lists the ids in a member's five cells, 0 for an empty one. */
s32 func_00206730(s32 table, s32 index, s32 *out) {
    Entry *entries;
    s32 i;
    s32 cell;

    entries = func_002072F0(table, index);
    if (entries == NULL) {
        return 0;
    }
    for (i = 0; i < 5; i++) {
        cell = func_00206880(table, index, i);
        out[i] = 0;
        if (0 <= cell) {
            out[i] = entries[cell].id;
        }
    }
    return 1;
}
