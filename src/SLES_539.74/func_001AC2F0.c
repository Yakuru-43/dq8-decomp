// range: 0x1AC2F0 0x1AC390
#include "common.h"

typedef struct {
    /* 0x0 */ s32 state;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ char *object;
} Slot;

/* Set the on/off field of the slot's object; its place depends on the slot's kind. */
s32 func_001AC2F0(Slot *slots, s32 index, s32 value) {
    if (index >= 0 && index < 0x20) {
        Slot *slot = &slots[index];

        switch (slot->state) {
        case 1:
            if (slot->object != NULL) {
                *(s16 *)(slot->object + 0x32) = value != 0;
                return 1;
            }
            return 0;
        case 0:
            if (slot->object != NULL) {
                *(s32 *)(slot->object + 0x1C0) = value != 0;
                return 1;
            }
            return 0;
        case 4:
            if (slot->object != NULL) {
                *(s32 *)(slot->object + 0x44) = value;
                return 1;
            }
            return 0;
        default:
            return 0;
        }
    }
    return 0;
}
