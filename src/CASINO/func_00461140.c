// range: 0x00461140 0x00461190
#include "common.h"

extern s32 func_1814D0(void);
extern void func_308040(s32, s32);

void func_00461140(s32 coins) {
    if (coins > 99999999) {
        coins = 99999999;
    }
    func_308040(func_1814D0(), coins);
}
