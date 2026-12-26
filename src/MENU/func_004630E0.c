// range: 0x4630E0 0x4630F0
#include "common.h"

extern s16 D_003E1A44;
extern s16 D_003E1A48;
extern s8 D_003E1A4C;

void func_004630E0(s16 arg0, s16 arg1, s8 arg2) {
    D_003E1A44 = arg0;
    D_003E1A48 = arg1;
    D_003E1A4C = arg2;
}
