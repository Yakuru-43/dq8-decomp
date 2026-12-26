// range: 0x1AE140 0x1AE1B0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s128 unk10;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38[2];
} Entry;

Entry *func_001AE140(Entry *entries) {
    Entry *entry;
    s32 i;

    entry = NULL;
    for (i = 0; i < 0xC; i++) {
        if (entries[i].unk8 == 0) {
            entry = &entries[i];
        }
    }
    if (entry != NULL) {
        entry->unk0 = 0;
        entry->unk4 = 0;
        entry->unk8 = 0;
        entry->unk10 = 0;
        entry->unk20 = -1.0f;
        entry->unk28 = 0;
        entry->unk34 = 0;
        entry->unk2C = 1;
        entry->unk30 = 3;
    }
    return entry;
}
