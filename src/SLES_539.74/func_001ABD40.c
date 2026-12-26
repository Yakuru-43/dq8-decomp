// range: 0x1ABD40 0x1ABD90
#include "common.h"

typedef struct Item {
    u8 pad0[0x4F4];
    s32 unk4F4;
} Item;

typedef struct Slot {
    s32 state;                      /* 0 = free */
    u8 pad4[8];
    Item *item;                     /* 0x0C */
} Slot;

s32 func_001ABD40(Slot *slots, s32 index, s32 value) {
    Item *item;

    if (index < 0 || index >= 32) {
        return 0;
    }
    switch (slots[index].state) {
    case 0:
        item = slots[index].item;
        if (item == NULL) {
            return 0;
        }
        item->unk4F4 = value;
        return 1;
    default:
        return 0;
    }
}
