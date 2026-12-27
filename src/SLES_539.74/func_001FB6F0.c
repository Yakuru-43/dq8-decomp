// range: 0x1FB6F0 0x1FB750
#include "common.h"

typedef struct SlotTable {
    s32 count;
    u8 pad4[0xC0];
    s32 slots[1];
} SlotTable;

extern SlotTable *D_003E07EC;
extern s32 D_003E07F4;

static inline s32 FindFreeSlot(SlotTable *table) {
    s32 i;

    for (i = 0; i < table->count; i++) {
        if (table->slots[i] == 0) {
            return i;
        }
    }
    return -1;
}

s32 func_001FB6F0(void) {
    D_003E07F4 = -1;
    if (D_003E07EC != NULL) {
        D_003E07F4 = FindFreeSlot(D_003E07EC);
    }
    return 1;
}
