// range: 0x361200 0x361260
#include "common.h"

extern s32 D_00421480 __attribute__((section(".data")));
extern s32 D_00456E70 __attribute__((section(".data")));
extern s32 D_00456E74 __attribute__((section(".data")));
extern s32 D_00456FC0 __attribute__((section(".data")));

s32 func_00361200(void) {
    if (D_00421480 == 1) {
        return 1;
    }
    if (D_00456FC0 >= 0) {
        if (D_00456E70 >= 0) {
            if (D_00456E74 != 0) {
                return 1;
            }
            return 0;
        }
    } else {
        return 0;
    }
    return 0;
}
