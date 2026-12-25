// range: 0x1AC720 0x1AC780
#include "common.h"

typedef struct {
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ char *object;
} Slot;

extern void func_00288A80(char *object);

s32 func_001AC720(Slot *slots, s32 index) {
    Slot *slot;

    if (index < 0 || index >= 0x20) {
        return 0;
    }
    slot = &slots[index];
    switch (slot->state) {
        case 0:
            if (slot->object != NULL) {
                func_00288A80(slot->object);
                return 1;
            }
            return 0;
        default:
            return 0;
    }
}
