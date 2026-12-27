// range: 0x465FF0 0x466060
#include "common.h"

typedef struct {
    u8 data[0x260];
} Slot;

typedef struct {
    Slot slots[24];
    s32 ids[24];
    s32 count;
} SlotTable;

extern void func_00467190(Slot *slot);

/* Reset every slot and mark its id as free. */
void func_00465FF0(SlotTable *table) {
    s32 i;

    for (i = 0; i < 24; i++) {
        func_00467190(&table->slots[i]);
        table->ids[i] = -1;
    }
    table->count = 0;
}
