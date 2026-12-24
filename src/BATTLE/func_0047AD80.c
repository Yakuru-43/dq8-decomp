// range: 0x47AD80 0x47ADB0
#include "common.h"

extern void *D_003E1B8C __attribute__((section(".sdata")));
extern s32 D_0042186C __attribute__((section(".data")));

void func_0047ADB0(void *, s32);

s32 func_0047AD80(void) {
    func_0047ADB0(D_003E1B8C, D_0042186C);
    return 0;
}
