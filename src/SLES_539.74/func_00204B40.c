// range: 0x204B40 0x204BB0
#include "common.h"

s32 func_002061F0(s32, s32);
s32 func_002076E0(s32, s32, s32);

s32 func_00204B40(s32 arg0, s32 index, s32 mask, s32 on) {
    s32 obj;

    obj = func_002061F0(arg0, index);
    if (obj == 0) {
        return 0;
    }
    if (index == 0) {
        mask &= ~0x02000000;
    }
    return func_002076E0(obj, mask, on);
}
