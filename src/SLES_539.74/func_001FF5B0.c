// range: 0x1FF5B0 0x1FF5E0
#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    s32 flags;
} FlagOwner;

/* Sets or clears the flag bits in mask and returns the new flags. */
s32 func_001FF5B0(FlagOwner *obj, s32 mask, s32 on) {
    if (on != 0) {
        obj->flags |= mask;
    } else {
        obj->flags &= ~mask;
    }
    return obj->flags;
}
