// range: 0x45F340 0x45F380
#include "common.h"

extern s32 D_003E1C00 __attribute__((section(".sdata")));

extern void func_175B20(s32);
extern void func_15DC70(s32);
extern void func_15FF10(s32);
extern void func_168180(void *);
extern void func_1680D0(s32, void *);

void func_0045F340(void) {
    u8 state[0x60];

    func_175B20(-1);
    func_15DC70(D_003E1C00);
    func_15FF10(1);
    func_168180(state);
    func_1680D0(1, state);
}
