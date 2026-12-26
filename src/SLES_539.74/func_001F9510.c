// range: 0x1F9510 0x1F9530
#include "common.h"

extern s32 func_001F9530(void *obj, s32 mode, s32 arg1, s32 arg2, s32 arg3);

s32 func_001F9510(void *obj, s32 arg1, s32 arg2, s32 arg3) {
    return func_001F9530(obj, 1, arg1, arg2, arg3);
}
