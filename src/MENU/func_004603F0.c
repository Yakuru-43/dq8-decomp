// range: 0x004603F0 0x00460450
#include "common.h"

extern s32 func_00460D70(char *menu);
extern s32 func_37DFC0(char *menu, s32 arg1, s32 arg2, f32 arg3, s32 arg4, s32 arg5);

s32 func_004603F0(char *menu, s32 arg1, f32 arg2) {
    return func_37DFC0(menu, func_00460D70(menu), arg1, arg2, 0x18703, 0x486);
}
