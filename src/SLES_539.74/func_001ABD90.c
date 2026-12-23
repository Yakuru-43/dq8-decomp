// range: 0x1ABD90 0x1ABDD0
#include "common.h"

typedef struct Slot {
    s32 state;                      /* 0 = free */
    u8 pad4[0xC];
} Slot;

s32 func_001ABD90(Slot *slots, s32 index) {
    if (index >= 0 && index < 32) {
        switch (slots[index].state) {
        case 0:
            return 1;
        default:
            return 0;
        }
    }
    return 0;
}
