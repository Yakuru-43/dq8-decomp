// range: 0x264250 0x2642B0
#include "common.h"

extern s16 D_003E0CE8;
extern s16 D_003E0CEC;
extern s8 D_003E0CF0;
extern s8 D_003E0CF4;

void func_00264250(void) {
    if (D_003E0CF0 != 0) {
        if (D_003E0CF4 == 0) {
            D_003E0CE8 += D_003E0CEC;
            if (D_003E0CE8 < 0) {
                D_003E0CE8 = 0;
                D_003E0CF4 = 1;
            }
        } else {
            D_003E0CE8 = 0;
            D_003E0CF0 = 0;
            D_003E0CF4 = 0;
            return;
        }
    }
}
