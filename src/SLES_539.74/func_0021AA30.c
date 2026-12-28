// range: 0x0021AA30 0x0021AAB0
// flags: -flag divbyzerocheck
// (the original guards the divide with bnez + break 0, 7: #pragma divbyzerocheck)
#include "common.h"

extern s16 D_003E0984;
extern s32 D_00415D40[4];
extern void func_00220F00(s32 arg0, s32 arg1);

void func_0021AA30(void) {
    s32 row = D_003E0984 / 5;

    if (D_003E0984 < 0) {
        D_003E0984 = 0;
    }
    if (D_003E0984 >= 30) {
        D_003E0984 = 29;
    }
    func_00220F00(D_00415D40[1], D_003E0984 - row * 5 + 1);
}
