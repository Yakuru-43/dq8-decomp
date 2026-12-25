// range: 0x00467140 0x00467190
#include "common.h"

typedef struct {
    /* 0x00 */ u128 unk0;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s16 unk2C;
} Entry467140; /* size = 0x30 */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x20 */ Entry467140 entries[12];
} Unk467140;

void func_00467140(Unk467140 *obj) {
    Entry467140 *entry;
    s32 i;

    obj->unk10 = 0;
    entry = obj->entries;
    for (i = 0; i < 12; i++) {
        entry->unk0 = 0;
        entry->unk10 = 1.0f;
        entry->unk14 = 0x80;
        entry->unk18 = 0;
        entry->unk1C = 0;
        entry->unk20 = 0;
        entry->unk24 = 1.0f;
        entry->unk28 = 0;
        entry->unk2C = 0;
        entry++;
    }
}
