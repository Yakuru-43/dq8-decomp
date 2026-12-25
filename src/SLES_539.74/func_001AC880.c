// range: 0x1AC880 0x1AC8E0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ char *object;
} Slot;

extern void func_001EA0A0(char *object, s32 arg1, s32 arg2);

s32 func_001AC880(Slot *slots, s32 index, s32 arg2, s32 arg3) {
    Slot *slot;

    if (index < 0 || index >= 0x20) {
        return 0;
    }
    slot = &slots[index];
    switch (slot->state) {
        case 0:
            if (slot->object != NULL) {
                func_001EA0A0(slot->object, arg2, arg3);
                return 1;
            }
            return 0;
        default:
            return 0;
    }
}
