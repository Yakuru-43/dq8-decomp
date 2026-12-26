// range: 0x2236B0 0x223710
#include "common.h"

extern M2C_UNK D_0044F0F0 __attribute__((section(".data")));

void *func_00168160(void);
void *func_00201C90(void);
s32 func_00223710(void *arg0);
void func_002C1040(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void func_002236B0(s32 arg0) {
    void *owner = func_00168160();
    s32 value = func_00223710(func_00201C90());

    func_002C1040(&D_0044F0F0, owner, arg0, value, 1, 0);
}
