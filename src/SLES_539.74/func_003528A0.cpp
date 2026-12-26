// range: 0x3528A0 0x352900
#include "common.h"

extern "C" {

extern void func_0017A7A0(char *arg0, s32 arg1);
extern void func_0018AB90(char *arg0, s32 arg1);
extern s32 D_003E1398;
extern s8 D_003E139C;
extern s16 D_003E13A0;
extern s8 D_00453CA0 __attribute__((section(".data")));

inline bool IsActive(void) { return D_00453CA0 == 1; }

void func_003528A0(char *arg0, s32 arg1) {
    D_003E1398 = 1;
    D_003E139C = arg1;
    D_003E13A0 = 0;
    if (IsActive() != false) {
        func_0018AB90(arg0, 0x14);
        D_003E1398 = 0x14;
        D_003E13A0 = 0x14;
    } else {
        D_003E1398 = 0;
        func_0017A7A0(arg0, 3);
    }
}

}
