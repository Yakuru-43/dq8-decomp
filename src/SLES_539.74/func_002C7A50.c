// range: 0x2C7A50 0x2C7AD0
#include "common.h"

extern s32 func_0016DE50(s32, s32 *, s32);
extern s32 func_001F6FF0(s32, s32);

/* First non-zero lookup of `key` among the (up to 32) items listed by `owner`. */
s32 func_002C7A50(s32 owner, s32 key) {
    s32 list[32];
    s32 count = func_0016DE50(owner, list, 32);
    s32 i;

    if (count <= 0) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        s32 r = func_001F6FF0(list[i], key);
        if (r != 0) {
            return r;
        }
    }
    return 0;
}
