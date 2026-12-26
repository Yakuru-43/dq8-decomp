// range: 0x281710 0x281760
#include "common.h"

extern "C" {
struct Handle {
    u32 id;
    bool IsNull() const { return !(0 < id); }
};

struct Big {
    u8 pad0[0x53C];
    s32 *unk53C;
};

struct Owner {
    u8 pad0[0x4];
    Big *unk4;
};

struct Slot {
    u8 pad0[0x30];
    Handle handle;
};

M2C_UNK func_00270DC0(void *, Handle); /* extern */

s32 func_00281710(Owner *arg0, Slot *arg1) {
    if (!arg1->handle.IsNull()) {
        s32 *p = arg0->unk4->unk53C;
        if (p != 0) {
            func_00270DC0(p, arg1->handle);
            arg1->handle.id = 0;
        }
    }
    return 1;
}
}
