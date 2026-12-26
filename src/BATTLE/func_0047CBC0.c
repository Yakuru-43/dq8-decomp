// range: 0x47CBC0 0x47CBF0
#include "common.h"

extern void *D_003E1BD0 __attribute__((section(".sdata")));

s32 func_0046DCB0(void *, s32);

s32 func_0047CBC0(void) {
    return func_0046DCB0(D_003E1BD0, 0x66) > 0 ? 2 : 0;
}
