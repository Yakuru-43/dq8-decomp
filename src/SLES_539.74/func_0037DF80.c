// range: 0x37DF80 0x37DFC0
#include "common.h"

extern void func_00371050(void *, s32, s32, s32);
extern void func_003710B0(void *, s32, s32);

void func_0037DF80(void *arg0) {
    func_00371050(arg0, 0, 3, 0);
    func_003710B0(arg0, 1, 2);
}
