// range: 0x14E8A0 0x14E920
#include "common.h"

typedef struct Pool {
    char name[0x10];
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
    char pad_50[4];
    s32 v54;     /* 0x54 */
} Pool;

extern char D_003C2058[];
extern s32 D_003E0290; /* number of pools constructed */
extern void func_001340C0(Pool *pool, char *name);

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

/* Pool constructor: default name, count it, start empty. */
Pool *func_0014E8A0(Pool *pool) {
    func_001340C0(pool, D_003C2058);
    D_003E0290++;
    pool->v54 = 0;
    pool_clear(pool);
    return pool;
}
