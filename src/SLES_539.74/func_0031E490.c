// range: 0x0031E490 0x0031E530
#include "common.h"

typedef struct {
    s32 id;
    s32 unk4;
    s32 unk8;
} Slot;

typedef struct {
    s32 key;
    s32 value;
} Pair;

typedef struct {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s32 unk14;
    /* 0x018 */ u8 unk18;
    /* 0x019 */ u8 unk19;
    /* 0x01A */ u8 unk1A;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ Slot slots[32];
    /* 0x1A0 */ s32 slotCount;
    /* 0x1A4 */ Pair pairs[16];
    /* 0x224 */ s32 pairCount;
    /* 0x228 */ s32 unk228;
    /* 0x22C */ u8 unk22C;
    /* 0x230 */ s32 unk230;
    /* 0x234 */ s32 unk234;
} Runtime;

/* Constructor: empties both tables and clears the state. */
Runtime *func_0031E490(Runtime *rt) {
    Slot *slot;
    Pair *pair;

    slot = rt->slots;
    do {
        slot->id = -1;
        slot->unk4 = 0;
        slot->unk8 = 0;
        slot++;
    } while (slot < &rt->slots[32]);
    pair = rt->pairs;
    do {
        pair->key = -1;
        pair->value = -1;
        pair++;
    } while (pair < &rt->pairs[16]);
    rt->unk0 = 0;
    rt->unk4 = 0;
    rt->unk8 = 0;
    rt->unkC = 0;
    rt->unk10 = 0;
    rt->unk1C = 0;
    rt->unk14 = 0;
    rt->unk1A = 0;
    rt->unk228 = 0;
    rt->slotCount = 0;
    rt->pairCount = 0;
    rt->unk22C = 0;
    rt->unk230 = 0;
    rt->unk234 = 0;
    rt->unk18 = 0;
    rt->unk19 = 0;
    return rt;
}
