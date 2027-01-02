// range: 0x27BD00 0x27BDC0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec;

typedef struct {
    s16 timer;
    u8 unk2[0xE];
    Vec matrix[4];
} Slot; /* 0x50 */

typedef struct {
    void *entries;
    Slot *slots;
    s32 count;
    s32 next;
} Pool;

void func_0027C140(Vec *matrix, Vec *pos, f32 width, f32 height, f32 angle);

/* place the next slot of the ring at pos and start its timer */
void func_0027BD00(Pool *pool, Vec *pos, f32 angle) {
    Slot *slot;

    if (pool->slots == NULL) {
        return;
    }
    if (pool->count < 0) {
        return;
    }
    pos->y += 0.25f;
    slot = &pool->slots[pool->next];
    func_0027C140(slot->matrix, pos, 5.5f, 5.5f, angle);
    slot->timer = 90;
    pool->next++;
    if (pool->next >= pool->count) {
        pool->next = 0;
    }
}
