// range: 0x288090 0x2880F0
#include "common.h"

typedef struct {
    u8 unk0[0x170];
} Item;

typedef struct {
    u8 unk0[0x204];
    s32 count;
    Item *items;
} Owner;

Item *func_00288090(Owner *owner, s32 index) {
    if (owner->items == NULL || owner->count == 0) {
        return NULL;
    }
    if (index >= 0 && index < owner->count) {
        return &owner->items[index];
    }
    return NULL;
}
