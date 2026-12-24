// range: 0x0014E700 0x0014E750
// Resets the pool: clears it and sets it up again on the same memory.
#include "common.h"

typedef struct Pool {
    char pad_00[0x10];
    s32 units10; /* 0x10 */
    char *base14; /* 0x14 */
    void *blk18; /* 0x18 */
    void *list1C; /* 0x1C */
    s32 v20;     /* 0x20 */
    s32 v24;     /* 0x24 */
    s32 v28;     /* 0x28 */
    s32 v2C;     /* 0x2C */
    s32 idx30;   /* 0x30 */
    s32 v34;     /* 0x34 */
    char pad_38[4];
    s32 v3C;     /* 0x3C */
    s32 v40;     /* 0x40 */
    s32 v44;     /* 0x44 */
    s32 v48;     /* 0x48 */
    s32 v4C;     /* 0x4C */
} Pool;

extern void func_0014E750(Pool *pool, char *mem, s32 units);

static inline void pool_clear(Pool *pool) {
    pool->units10 = 0;
    pool->base14 = 0;
    pool->blk18 = 0;
    pool->v28 = 0;
    pool->v2C = 0;
    pool->v34 = 0;
    pool->v20 = 0;
    pool->v4C = 0;
    pool->v48 = 0;
    pool->v44 = 0;
    pool->v40 = 0;
    pool->v24 = 0;
    pool->idx30 = -1;
    pool->v3C = 0;
}

void func_0014E700(Pool *pool) {
    char *mem = pool->base14;
    s32 units = pool->units10;

    pool_clear(pool);
    func_0014E750(pool, mem, units);
}
