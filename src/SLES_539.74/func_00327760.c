// range: 0x327760 0x3277B0
#include "common.h"

extern f32 D_003AE0C0[4];

f32 func_00327760(s32 arg0, s32 index) {
    if (arg0 > 0) {
        return 1.0f;
    }
    if (index < 0) {
        index = 0;
    }
    if (index > 3) {
        index = 3;
    }
    return D_003AE0C0[index];
}
