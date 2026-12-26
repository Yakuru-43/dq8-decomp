// range: 0x321160 0x321170
#include "common.h"

s32 func_00321170(s32 *, char *, s32, s32, s32, s32);

s32 func_00321160(s32 *arg0, char *arg1, s32 arg2, s32 arg3) {
    return func_00321170(arg0, arg1, arg2, arg3, *arg0, 1);
}
