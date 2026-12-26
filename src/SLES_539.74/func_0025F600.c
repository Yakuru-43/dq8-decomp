// range: 0x25F600 0x25F650
#include "common.h"

typedef struct Slot {
    s8 count; /* 0x0 */
    u8 pad1[0xEF];
} Slot; /* 0xF0 */

typedef struct SlotTable {
    u8 pad0[0x10];
    Slot slots[4]; /* 0x10 */
} SlotTable;

s32 func_0025F600(SlotTable *table) {
    s32 used = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (0 < table->slots[i].count) {
            used++;
        }
    }
    return used;
}
