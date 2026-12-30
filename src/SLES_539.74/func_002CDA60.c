// range: 0x2CDA60 0x2CDAF0
#include "common.h"

extern char D_00421AD0[];
u32 func_00359CF0(char *, s32);
s32 func_002CDDD0(s32, s32);
s32 func_002C9F60(s32, s32, s32, s32, s32, f32);

static inline s32 GetEntryValue(s32 key, s32 kind) {
    u32 entry = func_00359CF0(D_00421AD0, key);

    if (entry == 0) {
        return 0;
    }
    return func_002CDDD0(*(s32 *)entry, kind);
}

void func_002CDA60(s32 arg0, s32 key, s32 kind, s32 arg3) {
    func_002C9F60(arg0, key, GetEntryValue(key, kind), arg3, 0, -1.0f);
}
