// range: 0x46C390 0x46C440
#include "common.h"

struct Slot {
    u8 pad0[0x14];
    /* 0x14 */ s32 count;
    /* 0x18 */ s8 owners[15];
    u8 pad27[9];
};

extern "C" {

extern Slot *D_003E1848 __attribute__((section(".sdata")));
extern s32 D_003E014C __attribute__((section(".sdata")));

void func_0046D270(s32 index, Slot *slot, s32 count);
void func_0046CDE0(s32 index, s32 count);

inline bool HasOwner(Slot *slot, s32 owner) {
    bool found = false;
    for (s32 i = 0; i < 15; i++) {
        if (slot->owners[i] == owner) {
            found = true;
        }
    }
    return found;
}

/* Refresh every used slot, depending on whether the current player is in it. */
s32 func_0046C390(void) {
    for (s32 i = 0; i < 119; i++) {
        Slot *slot = &D_003E1848[i];
        s32 count = slot->count;
        if (count > 0) {
            if (HasOwner(slot, D_003E014C)) {
                func_0046D270(i, slot, count);
            } else {
                func_0046CDE0(i, count);
            }
        }
    }
    return 1;
}

}
