// range: 0x3760D0 0x376130
#include "common.h"

s32 func_00167A50(void);
extern f32 D_003E0098;
extern f32 D_003E009C;
extern s16 D_003E00A0;

void func_003760D0(void) {
    s32 mode = func_00167A50();

    if (mode == 2) {
        D_003E0098 = 1.0f;
        D_003E009C = 1.0f;
        D_003E00A0 = 1;
    }
    if (mode == 1) {
        D_003E0098 = 0.5f;
        D_003E009C = 0.5f;
        D_003E00A0 = 2;
    }
}
