// range: 0x00467C90 0x00467CE0
#include "common.h"

extern s8 D_003E1AE0;
extern s8 D_003E1B00;

extern void func_00468F10(s32);

void func_00467C90(void) {
    if (D_003E1B00 == 0) {
        s32 index = D_003E1AE0;

        if (0 <= index && index < 5) {
            func_00468F10(index);
        }
        D_003E1B00 = 1;
    }
}
