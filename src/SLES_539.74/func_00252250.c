// range: 0x00252250 0x002522C0
// flags: -flag divbyzerocheck
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Slot;

typedef struct {
    s32 count;
    Slot *slots;
} SlotPool;

/* carves the buffer into slots and clears them */
void func_00252250(SlotPool *pool, Slot *buffer, u32 size) {
    s32 i;

    pool->slots = buffer;
    pool->count = size / sizeof(Slot);
    for (i = 0; i < pool->count; i++) {
        Slot *slot = &pool->slots[i];

        slot->unk10 = 0;
        slot->unkC = 0;
        slot->unk0 = 0;
        slot->unk8 = 0;
        slot->unk4 = 0;
    }
}
