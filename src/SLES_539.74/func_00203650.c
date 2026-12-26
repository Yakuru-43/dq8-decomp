// range: 0x203650 0x203690
#include "common.h"

extern s32 func_00201DB0(s32);
extern s32 func_00206390(s32, s32);

s32 func_00203650(s32 arg0, s32 arg1) {
    s32 result = func_00201DB0(arg0);

    if (!result) {
        result = 0;
    } else {
        result = func_00206390(result, arg1);
    }
    return result;
}
