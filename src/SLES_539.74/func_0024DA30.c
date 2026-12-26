// range: 0x24DA30 0x24DA90
#include "common.h"

typedef struct {
    /* 0x00 */ s16 id;
    /* 0x02 */ u8 unk02[0x2E];
} Entry_003E0B6C; /* size 0x30 */

extern s32 *D_003E0B68;
extern Entry_003E0B6C *D_003E0B6C;

static inline Entry_003E0B6C *FindEntry(s32 id) {
    Entry_003E0B6C *entry;
    s32 count;
    s32 i;

    if (D_003E0B68 == 0) {
        return 0;
    }
    count = *D_003E0B68;
    entry = D_003E0B6C;
    i = 0;
    while (i < count) {
        if (entry->id == id) {
            return entry;
        }
        i++;
        entry++;
    }
    return 0;
}

/* 1 when the second table has an entry with this id */
s32 func_0024DA30(s32 id) {
    return FindEntry(id) != 0;
}
