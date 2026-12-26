// range: 0x46D750 0x46D790
#include "common.h"

extern s16 func_18ECD0(s32, s32, s32);
extern s32 D_003E1538;
extern s16 D_003E1AB4;
extern s32 D_003E1AB8;
extern s32 D_003E1ABC;
extern s16 D_003E1AC0;
extern s16 D_003E1AC4;

s16 func_0046D750(s16 arg0, s16 arg1) {
    D_003E1AC0 = arg0;
    D_003E1AC4 = arg1;
    D_003E1ABC = -1;
    D_003E1AB8 = 0;
    D_003E1AB4 = func_18ECD0(0, D_003E1538, 0xA0);
    return D_003E1AB4;
}
