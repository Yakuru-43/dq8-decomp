// range: 0x3277D0 0x327810
#include "common.h"

extern f32 D_003D20D0[6];

f32 func_003277D0(s32 index) {
    if (index < 0) {
        index = 0;
    }
    if (index > 5) {
        index = 5;
    }
    return D_003D20D0[index];
}
