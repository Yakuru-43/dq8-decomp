// range: 0x3705C0 0x3705E0
#include "common.h"

typedef struct {
    u8 pad0[0x1E];
    u8 flags;
} Object;

u8 func_003705C0(Object *obj, s32 flags, s32 add) {
    if (add != 0) {
        obj->flags |= (u8)flags;
    } else {
        obj->flags = flags;
    }
    return obj->flags;
}
