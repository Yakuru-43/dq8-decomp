// range: 0x481D80 0x481DB0
#include "common.h"

extern void *D_003E1B8C __attribute__((section(".sdata")));

void func_0046C620(void *, void *);

s32 func_00481D80(void *arg0) {
    func_0046C620(D_003E1B8C, arg0);
    return 0;
}
