// range: 0x481030 0x481060
#include "common.h"

extern void *D_003E1BD0 __attribute__((section(".sdata")));

s32 func_0046DE70(void *);

s32 func_00481030(void) {
    return func_0046DE70(D_003E1BD0) != 0 ? 2 : 0;
}
