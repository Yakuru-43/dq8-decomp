// range: 0x35BCA0 0x35BD10
#include "common.h"

typedef struct {
    u8 pad0[0x590];
} Slot;

typedef struct {
    u8 pad0[0xB2C8];
    s32 unkB2C8;
} Owner;

Slot *func_002975E0(Owner *owner);
void func_0035E5E0(Slot *slot);

void func_0035BCA0(Owner *owner) {
    Slot *slot = func_002975E0(owner);
    s32 i;

    for (i = 0; i < 32; i++, slot++) {
        func_0035E5E0(slot);
    }
    owner->unkB2C8 = 0;
}
