// range: 0x2533F0 0x253470
#include "common.h"

struct Entry {
    /* 0x00 */ u8 unk0[0x58];
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ u8 unk60[0x4C];
    /* 0xAC */ s32 unkAC;
    /* 0xB0 */ s32 unkB0;
    /* 0xB4 */ u8 unkB4[0xC];
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ u8 unkC4[0xC];
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s16 unkD4;
    /* 0xD6 */ u8 unkD6[0xA];
}; /* 0xE0 */

extern struct Entry *D_003E0C14;
extern s8 D_003E0C18;
extern void *func_00131188(void *dst, s32 value, u32 size);

static inline s32 GetEntryCount(void) {
    if (D_003E0C14 == 0) {
        return 0;
    }
    return D_003E0C18;
}

/* clear every entry of the table */
void func_002533F0(void) {
    struct Entry *entry = D_003E0C14;
    s32 i;

    for (i = 0; i < GetEntryCount(); i++, entry++) {
        func_00131188(entry, 0, sizeof(struct Entry));
        entry->unk58 = -1;
        entry->unkD4 = -1;
        entry->unk5C = -1;
        entry->unkAC = 0;
        entry->unkB0 = 0;
        entry->unkC0 = 0;
        entry->unkD0 = 0;
    }
}
