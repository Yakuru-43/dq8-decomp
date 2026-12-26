// range: 0x342080 0x3420B0
#include "common.h"

struct Object {
    u8 pad0[0x10];
    s16 unk10;
};

extern "C" s32 func_00342080(Object **slot) {
    Object *obj = *slot;

    if ((obj != 0) != false) {
        return obj->unk10 == 0;
    }
    return 0;
}
