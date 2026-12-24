// range: 0x205390 0x2053D0
#include "common.h"

extern void func_002053D0(void *, s32, s32 *);

s32 func_00205390(void *arg0, s32 arg1, s32 index) {
    s32 values[8];

    func_002053D0(arg0, arg1, values);
    return values[index];
}
