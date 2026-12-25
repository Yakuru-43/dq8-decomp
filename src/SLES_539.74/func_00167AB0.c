// range: 0x167AB0 0x167B10
#include "common.h"

extern s32 D_00405280[2][8];

s32 func_00167AB0(s32 slot, s32 group) {
    if (slot < 0 || slot >= 8) {
        return 0;
    }
    if (group < 0 || group >= 2) {
        return 0;
    }
    return D_00405280[group][slot];
}
