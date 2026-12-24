// range: 0x47DA90 0x47DAC0
#include "common.h"

extern void *D_003E1BD0 __attribute__((section(".sdata")));

s32 func_0046DCB0(void *, s32);

s32 func_0047DA90(void) {
    return func_0046DCB0(D_003E1BD0, 0x51) != 0 ? 2 : 0;
}
