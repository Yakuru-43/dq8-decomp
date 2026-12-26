// range: 0x480200 0x480230
#include "common.h"

extern void *D_003E1BD0 __attribute__((section(".sdata")));

s32 func_0046DCB0(void *, s32);

s32 func_00480200(void) {
    return func_0046DCB0(D_003E1BD0, 0x26) > 0 ? 2 : 0;
}
