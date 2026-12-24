// range: 0x1D22D0 0x1D2320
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

s32 func_001D22D0(EntryTable *table, s32 index, s32 a, s32 b, s32 c, s32 d) {
    if (index >= 0 && index < 8) {
        table->entries[index].unk68[0] = a;
        table->entries[index].unk68[1] = b;
        table->entries[index].unk68[2] = c;
        table->entries[index].unk68[3] = d;
        return 1;
    }
    return 0;
}
