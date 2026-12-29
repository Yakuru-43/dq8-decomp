// range: 0x2BF9E0 0x2BFA60
#include "common.h"

extern s32 func_002BF850(s32, s32, s32, s32);
extern s32 func_002C16E0(s32);
extern void func_001340C0(s32, s32);

s32 func_002BF9E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 found = func_002BF850(arg0, arg1, arg2, 0);

    if (arg2 <= 0 || found == 0) {
        func_001340C0(arg0, func_002C16E0(arg1));
    }
    return 1;
}
