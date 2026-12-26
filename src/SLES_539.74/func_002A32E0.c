// range: 0x2A32E0 0x2A3340
#include "common.h"

extern s8 D_003DFF24;
extern s16 D_003DFF28;
extern s32 D_003E0ED0;

void func_002BDDB0(char *, s32, s32);
void func_0018CBB0(char *, s32);

s32 func_002A32E0(char *arg0) {
    s32 done = 0;

    if (D_003DFF28 == 2 && D_003E0ED0 != 0) {
        func_002BDDB0(arg0, D_003E0ED0, D_003DFF24);
        func_0018CBB0(arg0, D_003DFF24);
        done = 1;
    }
    D_003E0ED0 = 0;
    D_003DFF24 = -1;
    return done;
}
