// range: 0x171590 0x1715F0
#include "common.h"

typedef struct {
    u8 pad0[6];
    u8 slot;
    u8 pad7[5];
} Item;

typedef struct {
    u8 pad0[0x2C];
    s32 count;
    Item items[1];
} ItemList;

s32 func_00172B30(void);

void func_00171590(ItemList *list) {
    s32 i;

    for (i = 0; i < list->count; i++) {
        list->items[i].slot = func_00172B30();
    }
}
