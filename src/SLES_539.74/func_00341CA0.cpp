// range: 0x341CA0 0x341CD0
#include "common.h"

struct Object {
    u8 pad0[0x358];
    u32 flags;
};

extern "C" void func_00341CA0(Object **slot, u32 flags) {
    Object *obj = *slot;

    if ((obj != 0) == false) {
        return;
    }
    obj->flags |= flags;
}
