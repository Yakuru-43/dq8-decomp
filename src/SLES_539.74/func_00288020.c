// range: 0x288020 0x288090
#include "common.h"

typedef struct {
    s32 unk0;
    u8 unk4[0x16C];
} Item;

typedef struct {
    u8 unk0[0x204];
    s32 count;
    Item *items;
} Owner;

static inline Item *GetItem(Owner *owner, s32 index) {
    if (owner->items == NULL || owner->count == 0) {
        return NULL;
    }
    if (index >= 0 && index < owner->count) {
        return &owner->items[index];
    }
    return NULL;
}

void func_00288020(Owner *owner, s32 index, s32 value) {
    Item *item;

    item = GetItem(owner, index);
    if (item != NULL) {
        item->unk0 = value;
    }
}
