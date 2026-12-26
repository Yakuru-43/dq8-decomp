// range: 0x00106950 0x00106960
#include "common.h"

extern void func_00103150(char *self);

void func_00106950(char *self) {
    func_00103150(self - 0x18 + *(s32 *)(self + 0x48));
}
