// range: 0x47C3E0 0x47C430
#include "common.h"

extern void *D_003E1BD0 __attribute__((section(".sdata")));
extern u8 D_00421AD0[];

s32 func_0046DCB0(void *work, s32 id);
void func_00357870(void *queue, void *task);

s32 func_0047C3E0(void *self) {
    if (func_0046DCB0(D_003E1BD0, 0x72) > 0) {
        return 2;
    }
    func_00357870(D_00421AD0, self);
    return 0;
}
