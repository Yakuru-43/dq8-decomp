// range: 0x1D2320 0x1D2370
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

s32 func_001D2320(EntryTable *table, s32 index, s32 a, s32 b, s32 c, s32 d) {
    if (index >= 0 && index < 8) {
        table->entries[index].unk58[0] = a;
        table->entries[index].unk58[1] = b;
        table->entries[index].unk58[2] = c;
        table->entries[index].unk58[3] = d;
        return 1;
    }
    return 0;
}
