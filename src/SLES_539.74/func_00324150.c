// range: 0x324150 0x3241B0
#include "common.h"

typedef struct Slot {
    /* 0x00 */ u8 data[0x30];
    /* 0x30 */ s32 value;
} Slot; /* 0x34 */

f32 func_00320DC0(Slot *slot);
extern s32 D_003E1200 __attribute__((section(".sdata")));
extern Slot D_00453340[4] __attribute__((section(".data")));

static inline f32 GetSlotTime(s32 index) {
    if (index < 0 || index >= 4) {
        return 0.0f;
    }
    return func_00320DC0(&D_00453340[index]);
}

f32 func_00324150(void) {
    return GetSlotTime(D_003E1200);
}
