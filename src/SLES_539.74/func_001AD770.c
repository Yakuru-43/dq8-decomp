// range: 0x1AD770 0x1AD7D0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ char *object;
} Slot;

static inline s32 SetSlot(Slot *slot, s32 state, char *object) {
    if (object == NULL) {
        return 0;
    }
    slot->state = state;
    switch (slot->state) {
        case 2:
            slot->object = object;
            return 1;
        default:
            return 0;
    }
}

s32 func_001AD770(Slot *slots, s32 index, s32 state, char *object) {
    if (index < 0 || index >= 0x20) {
        return 0;
    }
    return SetSlot(&slots[index], state, object);
}
