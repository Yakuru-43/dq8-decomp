// range: 0x46D920 0x46D9A0
#include "common.h"

typedef struct {
    char data[0x58];
} BattleHeap;

typedef struct {
    /* 0x000 */ BattleHeap slots[30];
    /* 0xA50 */ s32 slotIds[30];
    /* 0xAC8 */ s32 slotBuffers[30];
    /* 0xB40 */ BattleHeap shared;
    /* 0xB98 */ s32 sharedBuffer;
} BattleHeaps;

extern void func_14DF80(BattleHeap *);

/* Release every slot's heap, then the shared one. */
void func_0046D920(BattleHeaps *heaps) {
    s32 i;

    for (i = 0; i < 30; i++) {
        func_14DF80(&heaps->slots[i]);
        heaps->slotIds[i] = -1;
    }
    func_14DF80(&heaps->shared);
    heaps->sharedBuffer = 0;
}
