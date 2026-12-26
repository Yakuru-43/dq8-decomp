// range: 0x1ABB10 0x1ABB60
#include "common.h"

typedef struct Item {
    u8 pad0[0x4FC];
    s32 unk4FC;
} Item;

typedef struct Slot {
    s32 state;                      /* 0 = free */
    u8 pad4[8];
    Item *item;                     /* 0x0C */
} Slot;

s32 func_001ABB10(Slot *slots, s32 index, s32 value) {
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
        item->unk4FC = value;
        return 1;
    default:
        return 0;
    }
}
