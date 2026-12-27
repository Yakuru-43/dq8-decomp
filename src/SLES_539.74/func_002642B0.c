// range: 0x2642B0 0x264310
#include "common.h"

extern s32 func_0015F490(void);
extern s32 func_00145440(s32);
extern s16 D_003E0CE8;
extern s16 D_003E0CEC;
extern s8 D_003E0CF0;
extern s8 D_003E0CF4;

void func_002642B0(s32 step) {
    D_003E0CE8 = func_00145440(func_0015F490()) - 1;
    D_003E0CEC = step;
    if (0 < D_003E0CEC) {
        D_003E0CEC = -2;
    }
    D_003E0CF0 = 1;
    D_003E0CF4 = 0;
}
