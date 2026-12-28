// range: 0x0022B410 0x0022B490
#include "common.h"

extern s32 D_003A5EC0[];
extern u8 D_003FAFB0[];
extern s32 D_003E0AE0;
extern s32 func_001640D0(void *pad, s32 mask);

/* Clears from the global mask every listed button that is down. */
void func_0022B410(void) {
    s32 i;

    for (i = 0; D_003A5EC0[i] != 0; i++) {
        if (func_001640D0(D_003FAFB0, D_003A5EC0[i]) != 0) {
            D_003E0AE0 &= ~D_003A5EC0[i];
        }
    }
}
