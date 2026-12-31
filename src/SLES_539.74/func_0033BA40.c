// range: 0x33BA40 0x33BAC0
#include "common.h"

extern s8 D_004536A0 __attribute__((section(".data")));
extern s16 D_004536D6 __attribute__((section(".data")));
extern s16 D_004536E0 __attribute__((section(".data")));

extern s32 func_00263FA0(void);

s32 func_0033BA40(void) {
    if (D_004536A0 != 0) {
        if (D_004536D6 == 2) {
            return 1;
        }
        if (func_00263FA0() != 0) {
            return 1;
        }
        if (0 < D_004536E0) {
            D_004536E0--;
            return 1;
        }
    }
    return 0;
}
