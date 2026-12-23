// range: 0x201BE0 0x201C00
#include "common.h"

typedef struct FlagObj {
    u8 pad0[0x20];
    s32 flags;
} FlagObj;

s32 func_00201BE0(FlagObj *obj, u64 mask) {
    return (obj->flags & (s32)(mask & 0x7FFFFFFF)) != 0;
}
