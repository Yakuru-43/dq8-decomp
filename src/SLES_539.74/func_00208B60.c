// range: 0x208B60 0x208BB0
#include "common.h"

typedef struct {
    /* 0x0 */ f32 value[3];
} Slot; /* 0xC */

typedef struct {
    /* 0x0000 */ char pad0000[0x67F4];
    /* 0x67F4 */ Slot slots[16];
} SlotOwner;

void func_003061B0(Slot *slot, f32 arg1, f32 arg2, f32 arg3);

void func_00208B60(SlotOwner *owner, s32 index, f32 arg2, f32 arg3) {
    if (index >= 0 && index < 16) {
        func_003061B0(&owner->slots[index], arg2, arg3, 30.0f);
    }
}
