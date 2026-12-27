// range: 0x3241B0 0x324210
#include "common.h"

typedef struct Slot {
    /* 0x00 */ u8 data[0x30];
    /* 0x30 */ s32 value;
} Slot; /* 0x34 */

extern s32 D_003E1200 __attribute__((section(".sdata")));
extern Slot D_00453340[4] __attribute__((section(".data")));

static inline s32 GetSlotValue(s32 index) {
    Slot *slot;

    if (index < 0 || index >= 4) {
        return 0;
    }
    slot = &D_00453340[index];
    return slot->value;
}

s32 func_003241B0(void) {
    return GetSlotValue(D_003E1200);
}
