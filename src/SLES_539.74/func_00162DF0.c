// range: 0x162DF0 0x162E30
#include "common.h"

typedef struct {
    u8 data[0x120];
    s32 used;                       /* 0x120 */
    s32 unk124;
} Slot;

extern Slot D_003F27D0[0x20];

void func_00162DF0(s32 index) {
    Slot *slot;

    if (index < 0 || index >= 0x20) {
        return;
    }
    slot = &D_003F27D0[index];
    slot->used = 0;
}
