// range: 0x1AC810 0x1AC880
#include "common.h"

typedef struct {
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ char *object;
} Slot;

extern s32 func_001E7360(char *arg0, s32 arg1);

s32 func_001AC810(Slot *slots, s32 index) {
    Slot *slot;

    if (index < 0 || index >= 0x20) {
        return 0;
    }
    slot = &slots[index];
    switch (slot->state) {
        case 0:
            if (slot->object != NULL) {
                return func_001E7360(slot->object + 0x1F0, -1);
            }
            return 0;
        default:
            return 0;
    }
}
