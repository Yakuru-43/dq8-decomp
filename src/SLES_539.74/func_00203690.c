// range: 0x203690 0x2036F0
#include "common.h"

s32 func_00201DB0(s32);
s32 func_002064F0(s32, s32);

s32 func_00203690(s32 arg0, s32 slot) {
    s32 result;

    if (slot >= 0 && slot < 4) {
        result = func_00201DB0(arg0);
        if (!result) {
            result = 0;
        } else {
            result = func_002064F0(result, slot);
        }
        return result;
    }
    return 0;
}
