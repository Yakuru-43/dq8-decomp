// range: 0x196950 0x196A00
#include "common.h"

s32 func_00199400(u128 *position, s32 *ids);
s32 func_002590C0(s32 id);
s32 func_00253180(s32 id);

s32 func_00196950(s32 *outId, u128 *position) {
    u128 pos;
    s32 ids[0x1A];
    s32 i;
    s32 id;

    pos = *position;
    if (func_00199400(&pos, ids) == 0) {
        return 0;
    }
    for (i = 0; i < 0x1A; i++) {
        id = ids[i];
        if (id > 0 && func_002590C0(id) != 1 && func_00253180(id) == 0) {
            if (outId != NULL) {
                *outId = id;
            }
            return 1;
        }
    }
    return 0;
}
