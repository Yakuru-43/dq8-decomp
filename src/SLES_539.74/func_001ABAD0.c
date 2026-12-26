// range: 0x1ABAD0 0x1ABB10
#include "common.h"

typedef struct Slot {
    s32 state;                      /* 0 = free */
    u8 pad4[0xC];
} Slot;

/* Stubbed slot query: every state returns 0. */
s32 func_001ABAD0(Slot *slots, s32 index) {
    if (index >= 0 && index < 32) {
        switch (slots[index].state) {
        case 0:
            return 0;
        default:
            return 0;
        }
    }
    return 0;
}
