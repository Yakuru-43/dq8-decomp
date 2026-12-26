// range: 0x47CCA0 0x47CCD0
#include "common.h"

extern void *D_003E1BD0 __attribute__((section(".sdata")));
extern u8 D_4217B8[];

void func_0046E1B0(void *, void *);
void func_004723B0(void *);

s32 func_0047CCA0(void *arg0) {
    func_0046E1B0(D_003E1BD0, arg0);
    func_004723B0(D_4217B8);
    return 0;
}
