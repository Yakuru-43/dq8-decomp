// range: 0x253180 0x253240
#include "common.h"

extern "C" {

struct Entry {
    /* 0x00 */ u8 pad_00[0x58];
    /* 0x58 */ s32 state;
    /* 0x5C */ s32 id;
    /* 0x60 */ u8 pad_60[0x80];
}; /* size 0xE0 */

extern Entry *D_003E0C14;
extern s8 D_003E0C18;

static inline s32 GetEntryCount(void) {
    return D_003E0C14 == 0 ? 0 : D_003E0C18;
}

static inline bool SameId(s32 a, s32 b) {
    return a == b;
}

/* the entry with this id, or the first free one when id is not positive */
Entry *func_00253180(s32 id) {
    if (D_003E0C14 == 0) {
        return 0;
    }
    if (0 < id) {
        Entry *entry = D_003E0C14;
        s32 i = 0;

        while (i < GetEntryCount()) {
            if (SameId(entry->id, id) != false) {
                return entry;
            }
            i++;
            entry++;
        }
    } else {
        Entry *entry = D_003E0C14;
        s32 i = 0;

        while (i < GetEntryCount()) {
            if (entry->state < 0) {
                return entry;
            }
            i++;
            entry++;
        }
    }
    return 0;
}

}
