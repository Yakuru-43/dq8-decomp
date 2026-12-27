// range: 0x1E7CD0 0x1E7D30
#include "common.h"

extern s32 func_001E7D30(void *arg0, s32 arg1, s32 arg3, s32 arg4);
extern s32 func_001E8030(s32 item, s32 arg2, s32 arg3, s32 arg4);

s32 func_001E7CD0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 result;

    result = func_001E7D30(arg0, arg1, arg3, arg4);
    if (!result) {
        result = 0;
    } else {
        result = func_001E8030(result, arg2, arg3, arg4);
    }
    return result;
}
