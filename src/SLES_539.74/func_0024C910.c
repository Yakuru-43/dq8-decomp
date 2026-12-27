// range: 0x24C910 0x24C980
#include "common.h"

typedef struct {
    /* 0x00 */ s16 id;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3[0xA];
    /* 0x0D */ u8 unkD;
    /* 0x0E */ s8 unkE;
    /* 0x0F */ u8 unkF[0xD];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ u8 unk22[6];
    /* 0x28 */ u16 flags;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ u8 unk2C[4];
} Entry; /* 0x30 */

typedef struct {
    /* 0x00 */ s32 count;
} EntryHeader;

extern EntryHeader *D_003E0B68;
extern Entry *D_003E0B6C;

static inline Entry *FindEntry(s32 id) {
    s32 i;
    s32 count;
    Entry *entry;

    if (D_003E0B68 == NULL) {
        return NULL;
    }
    count = D_003E0B68->count;
    entry = D_003E0B6C;
    for (i = 0; i < count; i++, entry++) {
        if (entry->id == id) {
            return entry;
        }
    }
    return NULL;
}

/* field 0x0D of the entry with this id, 0 if there is none */
s32 func_0024C910(s32 id) {
    Entry *entry = FindEntry(id);

    return entry != NULL ? entry->unkD : 0;
}
