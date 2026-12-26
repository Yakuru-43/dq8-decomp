// range: 0x242D20 0x242D80
#include "common.h"

struct Entry_00242D20 {
    /* 0x00 */ s32 unk0[3];
    /* 0x0C */ s32 id;
    /* 0x10 */ s32 unk10[6];
};

struct Table_00242D20 {
    /* 0x00 */ s32 unk0[8];
    /* 0x20 */ s32 count;
    /* 0x24 */ Entry_00242D20 entries[1];

    Entry_00242D20 *Find(s32 id, s32 *index);
};

inline Entry_00242D20 *Table_00242D20::Find(s32 id, s32 *index) {
    Entry_00242D20 *entry = entries;
    s32 n = count;
    s32 i;

    if (index) {
        *index = -1;
    }
    i = 0;
    while (i < n) {
        if (entry->id == id) {
            if (index) {
                *index = i;
            }
            return entry;
        }
        i++;
        entry++;
    }
    return 0;
}

extern "C" {

extern Table_00242D20 *D_003E0B34;

/* index of the entry with this id, or -1 */
s32 func_00242D20(s32 id) {
    s32 index;

    if (D_003E0B34 == 0) {
        return -1;
    }
    D_003E0B34->Find(id, &index);
    return index;
}

}
