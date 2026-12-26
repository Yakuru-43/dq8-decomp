// range: 0x27BEB0 0x27BF10
#include "common.h"

typedef struct {
    s16 timer;
    u128 vecs[4];
} Slot; /* 0x50 */

typedef struct {
    void *entries;
    Slot *slots;
    s32 count;
} Pool;

void func_0027BEB0(Pool *pool) {
    Slot *slot;
    s32 i;
    s32 j;

    slot = pool->slots;
    if (slot != NULL) {
        for (i = 0; i < pool->count; slot++, i++) {
            slot->timer = -1;
            for (j = 0; j < 4; j++) {
                slot->vecs[j] = 0;
            }
        }
    }
}
