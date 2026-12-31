// range: 0x1D2240 0x1D22D0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    char name[0x40];
    s32 unk48[4];
    s32 unk58[4];
    s32 unk68[4];
    s32 unk78[4];
} Entry; /* 0x88 */

typedef struct {
    Entry entries[8];
} EntryTable;

/* Reset an entry's last four values, then set the first three. */
s32 func_001D2240(EntryTable *table, s32 index, s32 flag, s32 value) {
    s32 i;

    if (index >= 0 && index < 8) {
        for (i = 0; i < 4; i++) {
            table->entries[index].unk78[i] = -1;
        }
        table->entries[index].unk78[0] = 1;
        if (flag != 0) {
            table->entries[index].unk78[1] = 0x80;
        } else {
            table->entries[index].unk78[1] = 0;
        }
        table->entries[index].unk78[2] = value;
        return 1;
    }
    return 0;
}
