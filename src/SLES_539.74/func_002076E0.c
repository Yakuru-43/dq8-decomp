// range: 0x2076E0 0x207720
#include "common.h"

typedef struct FlagObj {
    u8 pad0[0x20];
    u32 flags;
} FlagObj;

u64 func_002076E0(FlagObj *obj, u64 mask, s32 on) {
    s32 bits = mask & 0x7FFFFFFF;

    if (on != 0) {
        obj->flags |= bits;
    } else {
        obj->flags &= ~bits;
    }
    return obj->flags;
}
