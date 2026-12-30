// range: 0x1FC820 0x1FC8B0
#include "common.h"

typedef struct SlotTable {
    s32 count;
    u8 pad4[0x240];
    u32 names[0x30];
} SlotTable;

extern s32 func_00133F78(u32, char *); /* strcmp */

/* Index of the slot called `name`, or -1. */
s32 func_001FC820(SlotTable *table, char *name) {
    s32 i;

    if (name == NULL) {
        return -1;
    }
    for (i = 0; i < table->count; i++) {
        if (table->names[i] != 0 && func_00133F78(table->names[i], name) == 0) {
            return i;
        }
    }
    return -1;
}
