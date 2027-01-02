// range: 0x27BDC0 0x27BE80
#include "common.h"

typedef struct {
    s16 timer;
    u8 unk2[0xE];
    u128 matrix[4];
} Slot; /* 0x50 */

typedef struct {
    void *entries;
    Slot *slots;
    s32 count;
    s32 next;
} Pool;

void *func_0014EA80(s32 size, s32 heap); /* operator new[] */
Slot *func_00100630(void *block, Slot *(*ctor)(Slot *), void *dtor, u32 size, u32 count);
Slot *func_0027BE80(Slot *slot);

/* allocate the slots and mark them all free */
void func_0027BDC0(Pool *pool, s32 heap, s32 count) {
    Slot *slot;
    s32 i;
    s32 j;

    pool->slots = func_00100630(func_0014EA80(count * sizeof(Slot) + 0x10, heap), func_0027BE80, NULL, sizeof(Slot), count);
    if (pool->slots == NULL) {
        return;
    }
    pool->count = count;
    slot = pool->slots;
    for (i = 0; i < pool->count; slot++, i++) {
        slot->timer = -1;
        for (j = 0; j < 4; j++) {
            slot->matrix[j] = 0;
        }
    }
}
