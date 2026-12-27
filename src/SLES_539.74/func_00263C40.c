// range: 0x263C40 0x263CB0
#include "common.h"

extern s8 D_003E0D0C;
extern s16 D_003E0D10;

extern void func_002C68B0(f32 *x, f32 *y, s32 arg2);
extern void func_0037BFF0(void);

void func_00263C40(void) {
    f32 x;
    f32 y;

    D_003E0D0C = 1;
    D_003E0D10 = 0;
    func_002C68B0(&x, &y, 1);
    if (x || y) {
        D_003E0D10 = 60;
    }
    func_0037BFF0();
}
