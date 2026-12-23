// range: 0x36F9E0 0x36F9F0
#include "common.h"

extern s16 D_00458810 __attribute__((section(".data")));
extern s32 func_0036FBC0(void *, s32, s32, s32, s32);

s32 func_0036F9E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    return func_0036FBC0(arg0, D_00458810 + arg1, arg2, arg3, arg4);
}
