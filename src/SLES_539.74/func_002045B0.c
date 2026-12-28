// range: 0x2045B0 0x204630
#include "common.h"

extern s16 D_003A52E0[];
s32 func_002056A0(s32, s32, s32, s32, s32 *);

s32 func_002045B0(s32 arg0, s32 id) {
    s32 flags;
    s32 i;

    func_002056A0(arg0, 2, 0xB, 0, &flags);
    if (!(flags & 0x80)) {
        return 0;
    }
    for (i = 0; D_003A52E0[i] > 0; i++) {
        if (id == D_003A52E0[i]) {
            return 1;
        }
    }
    return 0;
}
