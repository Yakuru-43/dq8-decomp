// range: 0x29CCC0 0x29CD30
#include "common.h"

typedef struct {
    /* 0x00 */ u8 unk0[0x10];
    /* 0x10 */ s16 kind;
} Item;

typedef struct {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3[0x19];
    /* 0x1C */ Item *item;
} Slot;

extern s32 func_00297090(Item *item);

/* Usable slot holding an item of kind 0 or 1. */
s32 func_0029CCC0(s32 arg0, Slot *slot) {
    s32 kind;

    if (slot->active == 0) {
        return 0;
    }
    if (slot->unk1 != 0) {
        return 0;
    }
    if (slot->unk2 != 0) {
        return 0;
    }
    kind = slot->item->kind;
    if (kind >= 0) {
        if (kind > 1) {
            return 0;
        }
        return 0 < func_00297090(slot->item);
    }
    return 0;
}
