// range: 0x1AC0F0 0x1AC120
#include "common.h"

typedef struct Slot {
    s32 state;                      /* 0 = free */
    u8 pad4[0xC];
} Slot;

/* Stubbed slot query: both outcomes of the state test return 0. */
s32 func_001AC0F0(Slot *slots, s32 index) {
    if (index >= 0 && index < 32) {
        if (slots[index].state != 0) {
            return 0;
        }
        return 0;
    }
    return 0;
}
