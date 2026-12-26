// range: 0x15A490 0x15A4A0
#include "common.h"

s32 func_0015A4A0(s32 mgr, s32 name, s32 arg2, s32 arg3, s32 *out);

/* func_0015A4A0 with its fourth argument left at 0. */
s32 func_0015A490(s32 mgr, s32 name, s32 arg2, s32 *out) {
    return func_0015A4A0(mgr, name, arg2, 0, out);
}
