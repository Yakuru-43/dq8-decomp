// range: 0x27BCB0 0x27BD00
#include "common.h"

typedef struct {
    s16 timer;
    u8 unk2[0x4E];
} Slot; /* 0x50 */

typedef struct {
    void *entries;
    Slot *slots;
    s32 count;
} Pool;

void func_0027BCB0(Pool *pool) {
    Slot *slot;
    s32 i;

    slot = pool->slots;
    if (slot == 0) {
        return;
    }
    if (pool->count < 0) {
        return;
    }
    for (i = 0; i < pool->count; slot++, i++) {
        if (slot->timer >= 0) {
            slot->timer--;
        }
    }
}
