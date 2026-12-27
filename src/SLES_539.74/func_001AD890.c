// range: 0x1AD890 0x1AD900
#include "common.h"

typedef struct {
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ char *object;
} Slot;

Slot *func_001AD890(Slot *slots) {
    Slot *slot;
    s32 i;

    slot = slots;
    do {
        slot->state = -1;
        slot->unk4 = -1;
        slot->unk8 = 1;
        slot->object = NULL;
        slot++;
    } while (slot < &slots[0x20]);
    for (i = 0; i < 0x20; i++) {
        slots[i].state = -1;
        slots[i].unk4 = -1;
        slots[i].unk8 = 1;
        slots[i].object = NULL;
    }
    return slots;
}
