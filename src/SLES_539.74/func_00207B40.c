// range: 0x207B40 0x207B70
#include "common.h"

typedef struct {
    /* 0x00 */ char pad00[0x28];
    /* 0x28 */ u64 flags;
} FlagOwner;

s32 func_00207B40(FlagOwner *owner, u32 flags, s32 keep) {
    if (keep != 0) {
        owner->flags |= flags;
    } else {
        owner->flags = flags;
    }
    return owner->flags;
}
