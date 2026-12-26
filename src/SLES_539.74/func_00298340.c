// range: 0x298340 0x298380
#include "common.h"

typedef struct {
    u8 pad0[0x1C];
    s32 key;
} Slot;

typedef struct {
    u8 pad0[0x48];
    Slot slots[32];
} Table;

Slot *func_00298340(Table *table, s32 key) {
    Slot *found = NULL;
    s32 i;

    for (i = 0; i < 32; i++) {
        Slot *slot = &table->slots[i];
        found = key != slot->key ? found : slot;
    }
    return found;
}
