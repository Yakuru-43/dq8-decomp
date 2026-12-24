// range: 0x358A40 0x358A90
#include "common.h"

struct Slot {
    s32 id;
    u8 pad4[0x12];
    s8 flag0 : 1;
    s8 flag1 : 1;
    s8 flag2 : 1;
    s8 active : 1;
    s8 rest : 4;
    u8 pad17[0xD];
};

struct Owner {
    u8 pad0[0x54C];
    s32 id;
};

extern "C" {

void func_00358A40(Slot *slot, Owner *owner) {
    for (s32 i = 0; i < 99; i++, slot++) {
        if (slot->id == owner->id) {
            slot->active = true;
            break;
        }
    }
}

}
