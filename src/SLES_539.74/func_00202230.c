// range: 0x202230 0x2022C0
#include "common.h"

s32 func_00181420();
s32 func_00203940(s32, s32, s32);
s32 func_0024C7C0(s32, s32);

s32 func_00202230(s32 arg0, s32 arg1, s32 arg2) {
    s32 work;

    work = func_00181420();
    if (work == 0) {
        return 0;
    }
    if (arg2 == 0 && arg0 == 0) {
        return 0;
    }
    if (func_0024C7C0(func_00203940(work, arg0, arg1), 1) != 0) {
        return 1;
    }
    return 0;
}
