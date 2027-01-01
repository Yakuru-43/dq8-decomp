// range: 0x375850 0x375900
#include "common.h"

struct Block {
    Block *next;
};

struct Pool {
    u32 free; /* address of the first free Block */
    s32 owned;
};

struct Owner {
    char unk0[0x34];
    Pool *pool; /* 0x34 */

    Block *getFree() const { return (Block *)pool->free; }
    s32 isOwned() const { return pool->owned; }
    u32 *freeSlot() { return &pool->free; }
    Pool *getPool() const { return pool; }
    s32 source() const {
        Pool *p = pool;

        if (p->free != 0) {
            return 1;
        }
        if (p->owned != 0) {
            return 2;
        }
        return 0;
    }
};

extern "C" {
s32 func_0015F450(void);
s32 func_00159610(s32, s32);

static inline void Take(Owner *owner, s32 *out, u32 *link) {
    Block *head = owner->getFree();

    if (head != NULL) {
        u32 *slot = owner->freeSlot();

        *slot = *link;
        *link = (u32)head;
        return;
    }
    if (owner->isOwned() != 0) {
        s32 heap = func_0015F450();

        *out = func_00159610(heap, owner->isOwned());
    }
}

/* Takes a block from the owner's free list, or from its heap; returns 0 if it has neither. */
s32 func_00375850(Owner *owner, s32 *out, u32 *link) {
    if (owner->getPool() == NULL) {
        return 0;
    }
    if (owner->source() == 0) {
        return 0;
    }
    Take(owner, out, link);
    return 1;
}
}
