// range: 0x3757E0 0x375850
#include "common.h"

struct Block {
    Block *next;
};

struct Pool {
    Block *free;
    s32 owned;
};

struct Owner {
    char unk0[0x34];
    Pool *pool; /* 0x34 */

    Block *getFree() const { return pool->free; }
    s32 isOwned() const { return pool->owned; }
    Block **freeSlot() { return &pool->free; }
};

extern "C" {
s32 func_0015F450(void);
void func_00159610(s32, s32);

static inline void Release(Owner *owner, s32 block, Block **link) {
    Block *head = owner->getFree();

    if (head != NULL) {
        Block **slot = owner->freeSlot();

        *slot = *link;
        *link = head;
        return;
    }
    if (owner->isOwned() != 0) {
        func_00159610(func_0015F450(), block);
    }
}

void func_003757E0(Owner *owner, s32 block, Block **link) {
    Release(owner, block, link);
}
}
