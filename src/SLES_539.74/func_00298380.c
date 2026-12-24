// range: 0x298380 0x2983C0
#include "common.h"

typedef struct {
    u8 pad0[0x1C];
    s32 key;
} Slot;

typedef struct {
    u8 pad0[0x48];
    Slot slots[32];
} Table;

s32 func_00298380(Table *table, s32 key) {
    s32 found = -1;
    s32 i;

    for (i = 0; i < 32; i++) {
        found = key != table->slots[i].key ? found : i;
    }
    return found;
}
