// range: 0x24D710 0x24D7D0
#include "common.h"

typedef struct {
    /* 0x00 */ s16 id;
    /* 0x02 */ u8 pad_02;
    /* 0x03 */ u8 kind;
    /* 0x04 */ u8 pad_04[8];
    /* 0x0C */ u8 flags;
    /* 0x0D */ u8 pad_0D[0x23];
} Entry_003E0B6C; /* size 0x30 */

extern s32 *D_003E0B68;
extern Entry_003E0B6C *D_003E0B6C;

void *func_00181420(void);
s32 func_002045B0(void *party, s32 id);

static inline Entry_003E0B6C *FindEntry(s32 key) {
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
        if (entry->id == key) {
            return entry;
        }
        i++;
        entry++;
    }
    return 0;
}

/* flags of the entry; bit 2 is added for a kind 1 entry that func_002045B0 accepts */
s32 func_0024D710(s32 key) {
    Entry_003E0B6C *entry = FindEntry(key);
    s32 flags;

    if (entry == 0) {
        return 0;
    }
    flags = entry->flags;
    switch (entry->kind) {
    case 1:
        if (func_002045B0(func_00181420(), key) != 0) {
            flags |= 4;
        }
        break;
    }
    return flags;
}
