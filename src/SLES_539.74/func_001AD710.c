// range: 0x1AD710 0x1AD770
#include "common.h"

typedef struct {
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ char *object;
} Slot;

static inline s32 SetSlot(Slot *slot, s32 state, char *object, s32 arg4) {
    if (object == NULL) {
        return 0;
    }
    slot->state = state;
    switch (slot->state) {
        case 3:
            slot->object = object;
            slot->unk4 = arg4;
            return 1;
        default:
            return 0;
    }
}

s32 func_001AD710(Slot *slots, s32 index, s32 state, char *object, s32 arg4) {
    if (index < 0 || index >= 0x20) {
        return 0;
    }
    return SetSlot(&slots[index], state, object, arg4);
}
